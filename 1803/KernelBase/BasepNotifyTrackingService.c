/*
 * XREFs of BasepNotifyTrackingService @ 0x18006D2F0
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x1800671B0 (MoveFileWithProgressTransactedW.c)
 *     ReplaceFileExInternal @ 0x18006BFF0 (ReplaceFileExInternal.c)
 * Callees:
 *     CloseHandle @ 0x180034F30 (CloseHandle.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x18007B730 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

__int64 __fastcall BasepNotifyTrackingService(
        PHANDLE FileHandle,
        POBJECT_ATTRIBUTES ObjectAttributes,
        __int64 a3,
        __int64 a4)
{
  int ComputerNameFromNtPath; // eax
  NTSTATUS v9; // ebx
  __int64 Length; // rbx
  unsigned int v11; // esi
  void *v12; // rcx
  _STRING v14; // [rsp+38h] [rbp-200h] BYREF
  int v15; // [rsp+48h] [rbp-1F0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-1E8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-1D8h] BYREF
  _BYTE v18[32]; // [rsp+70h] [rbp-1C8h] BYREF
  unsigned int v19; // [rsp+90h] [rbp-1A8h]
  __int64 FileInformation; // [rsp+98h] [rbp-1A0h] BYREF
  int v21; // [rsp+A0h] [rbp-198h]
  _BYTE v22[36]; // [rsp+A4h] [rbp-194h] BYREF
  WCHAR SourceString[20]; // [rsp+C8h] [rbp-170h] BYREF
  char v24; // [rsp+F0h] [rbp-148h] BYREF

  v15 = 16;
  if ( (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent() )
    ComputerNameFromNtPath = BasepGetComputerNameFromNtPath(a4, a3, SourceString, &v15);
  else
    ComputerNameFromNtPath = 50;
  if ( ComputerNameFromNtPath )
  {
    v21 = 0;
  }
  else
  {
    *(_DWORD *)&v14.Length = 17039360;
    v14.Buffer = &v24;
    RtlInitUnicodeString(&DestinationString, SourceString);
    v9 = RtlUnicodeStringToOemString(&v14, &DestinationString, 0);
    if ( v9 < 0 )
      return (unsigned int)v9;
    if ( v14.Length > 0x1Eu )
      return (unsigned int)-2147483643;
    Length = v14.Length;
    memcpy_0(v22, v14.Buffer, v14.Length);
    v22[Length] = 0;
    v21 = v14.Length + 1;
  }
  FileInformation = a3;
  v9 = NtSetInformationFile(*FileHandle, &IoStatusBlock, &FileInformation, 0x30u, FileTrackingInformation);
  if ( v9 == -1073741790 )
  {
    CloseHandle(*FileHandle);
    v9 = NtOpenFile(FileHandle, 0x100180u, ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
    if ( v9 >= 0 )
    {
      v9 = NtQueryInformationFile(*FileHandle, &IoStatusBlock, v18, 0x28u, FileBasicInformation);
      if ( v9 >= 0 )
      {
        v11 = v19;
        memset_0(v18, 0, 0x28uLL);
        v19 = v11 & 0xFFFFFFFE;
        v9 = NtSetInformationFile(*FileHandle, &IoStatusBlock, v18, 0x28u, FileBasicInformation);
        if ( v9 >= 0 )
        {
          v9 = NtOpenFile((PHANDLE)&v14, 0x40100000u, ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
          if ( v9 >= 0 )
          {
            NtClose(*FileHandle);
            v12 = *(void **)&v14.Length;
            *FileHandle = *(HANDLE *)&v14.Length;
            v9 = NtSetInformationFile(v12, &IoStatusBlock, &FileInformation, 0x30u, FileTrackingInformation);
          }
          if ( v9 < 0 )
          {
            v19 = v11;
            NtSetInformationFile(*FileHandle, &IoStatusBlock, v18, 0x28u, FileBasicInformation);
          }
        }
      }
    }
    else
    {
      *FileHandle = (HANDLE)-1LL;
    }
  }
  return (unsigned int)v9;
}
