/*
 * XREFs of GetDiskFreeSpaceExW @ 0x18006FA80
 * Callers:
 *     GetDiskFreeSpaceExA @ 0x180005CC0 (GetDiskFreeSpaceExA.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180017220 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

BOOL __stdcall GetDiskFreeSpaceExW(
        LPCWSTR lpDirectoryName,
        PULARGE_INTEGER lpFreeBytesAvailableToCaller,
        PULARGE_INTEGER lpTotalNumberOfBytes,
        PULARGE_INTEGER lpTotalNumberOfFreeBytes)
{
  const WCHAR *v6; // rcx
  PWCH Buffer; // r14
  int v10; // eax
  int v11; // r14d
  __int64 v12; // rax
  ULONGLONG v13; // rcx
  ULONGLONG v14; // rdx
  __int64 v16; // rax
  int v17; // [rsp+30h] [rbp-69h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-61h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+40h] [rbp-59h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-49h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-39h] BYREF
  __int64 FsInformation; // [rsp+90h] [rbp-9h] BYREF
  __int64 v23; // [rsp+98h] [rbp-1h]
  __int64 v24; // [rsp+A0h] [rbp+7h]
  int v25; // [rsp+A8h] [rbp+Fh]
  int v26; // [rsp+ACh] [rbp+13h]

  v17 = 92;
  v6 = (const WCHAR *)&v17;
  if ( lpDirectoryName )
    v6 = lpDirectoryName;
  if ( RtlDosPathNameToNtPathName_U(v6, &NtPathName, 0LL, 0LL) )
  {
    Buffer = NtPathName.Buffer;
    ObjectAttributes.ObjectName = &NtPathName;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v10 = NtOpenFile(&FileHandle, 0x100000u, &ObjectAttributes, &IoStatusBlock, 0, 0x800021u);
    if ( v10 < 0 )
    {
      BaseSetLastNTError(v10);
      if ( NtCurrentTeb()->LastErrorValue == 2 )
        RtlSetLastWin32Error(3u);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    }
    else
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      if ( lpTotalNumberOfFreeBytes
        && NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 0x20u, FileFsFullSizeInformation) >= 0 )
      {
        NtClose(FileHandle);
        v16 = (unsigned int)(v26 * v25);
        if ( lpFreeBytesAvailableToCaller )
          lpFreeBytesAvailableToCaller->QuadPart = v16 * v23;
        if ( lpTotalNumberOfBytes )
          lpTotalNumberOfBytes->QuadPart = v16 * FsInformation;
        v13 = v16 * v24;
LABEL_19:
        lpTotalNumberOfFreeBytes->QuadPart = v13;
        return 1;
      }
      v11 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 0x18u, FileFsSizeInformation);
      NtClose(FileHandle);
      if ( v11 >= 0 )
      {
        v12 = (unsigned int)(HIDWORD(v24) * v24);
        v13 = v12 * v23;
        v14 = v12 * FsInformation;
        if ( lpFreeBytesAvailableToCaller )
          lpFreeBytesAvailableToCaller->QuadPart = v13;
        if ( lpTotalNumberOfBytes )
          lpTotalNumberOfBytes->QuadPart = v14;
        if ( !lpTotalNumberOfFreeBytes )
          return 1;
        goto LABEL_19;
      }
      BaseSetLastNTError(v11);
    }
  }
  else
  {
    RtlSetLastWin32Error(3u);
  }
  return 0;
}
