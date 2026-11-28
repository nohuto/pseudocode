/*
 * XREFs of GetDiskFreeSpaceW @ 0x180023C00
 * Callers:
 *     GetDiskFreeSpaceA @ 0x180101A70 (GetDiskFreeSpaceA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

BOOL __stdcall GetDiskFreeSpaceW(
        LPCWSTR lpRootPathName,
        LPDWORD lpSectorsPerCluster,
        LPDWORD lpBytesPerSector,
        LPDWORD lpNumberOfFreeClusters,
        LPDWORD lpTotalNumberOfClusters)
{
  const WCHAR *v8; // rcx
  PWCH Buffer; // rdi
  NTSTATUS v11; // eax
  NTSTATUS v12; // edi
  DWORD v13; // r10d
  DWORD v14; // edi
  unsigned __int64 v15; // r9
  __int64 v16; // r11
  unsigned __int64 v17; // r8
  DWORD v19; // eax
  DWORD v20; // eax
  int v21; // [rsp+30h] [rbp-61h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-59h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+40h] [rbp-51h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-41h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-31h] BYREF
  _DWORD FsInformation[4]; // [rsp+90h] [rbp-1h] BYREF
  DWORD v27; // [rsp+A0h] [rbp+Fh]
  DWORD v28; // [rsp+A4h] [rbp+13h]

  v21 = 92;
  v8 = (const WCHAR *)&v21;
  if ( lpRootPathName )
    v8 = lpRootPathName;
  if ( !RtlDosPathNameToNtPathName_U(v8, &NtPathName, 0LL, 0LL) )
  {
    RtlSetLastWin32Error(3u);
    return 0;
  }
  Buffer = NtPathName.Buffer;
  ObjectAttributes.ObjectName = &NtPathName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = NtOpenFile(&FileHandle, 0x100000u, &ObjectAttributes, &IoStatusBlock, 3u, 0x800021u);
  if ( v11 < 0 )
  {
    BaseSetLastNTError((unsigned int)v11);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    if ( lpBytesPerSector )
      *lpBytesPerSector = 0;
    return 0;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  v12 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 0x18u, FileFsSizeInformation);
  NtClose(FileHandle);
  if ( v12 < 0 )
  {
    BaseSetLastNTError((unsigned int)v12);
    return 0;
  }
  v13 = FsInformation[0];
  v14 = FsInformation[2];
  v15 = v27;
  v16 = NtCurrentPeb()->AppCompatFlags.LowPart & 8;
  if ( FsInformation[1] )
    v13 = -1;
  if ( FsInformation[3] )
    v14 = -1;
  if ( lpSectorsPerCluster )
    *lpSectorsPerCluster = v27;
  v17 = v28;
  if ( lpBytesPerSector )
    *lpBytesPerSector = v28;
  if ( lpNumberOfFreeClusters )
  {
    if ( v16 && v15 <= 0xFFFFFFFFFFFFFFFFuLL / v17 && (v19 = 0x7FFFFFFFu / ((int)v15 * (int)v17), v19 < v14) )
      *lpNumberOfFreeClusters = v19;
    else
      *lpNumberOfFreeClusters = v14;
  }
  if ( lpTotalNumberOfClusters )
  {
    if ( v16 && v15 <= 0xFFFFFFFFFFFFFFFFuLL / v17 && (v20 = 0x7FFFFFFFu / ((int)v15 * (int)v17), v20 < v13) )
      *lpTotalNumberOfClusters = v20;
    else
      *lpTotalNumberOfClusters = v13;
  }
  return 1;
}
