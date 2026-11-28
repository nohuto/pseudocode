/*
 * XREFs of BasepNotifyTrackingService @ 0x180192B60
 * Callers:
 *     NotifyLinkTrackingServiceOfMove @ 0x180192E6C (NotifyLinkTrackingServiceOfMove.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     BasepGetComputerNameFromNtPath @ 0x180192668 (BasepGetComputerNameFromNtPath.c)
 */

__int64 __fastcall BasepNotifyTrackingService(
        PHANDLE FileHandle,
        POBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE a3,
        STRING *String2)
{
  NTSTATUS v7; // ebx
  __int64 Length; // rbx
  unsigned int v9; // esi
  void *v10; // rcx
  _STRING v12; // [rsp+38h] [rbp-200h] BYREF
  DWORD nSize; // [rsp+48h] [rbp-1F0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-1E8h] BYREF
  _BYTE v15[32]; // [rsp+60h] [rbp-1D8h] BYREF
  unsigned int v16; // [rsp+80h] [rbp-1B8h]
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-1B0h] BYREF
  HANDLE FileInformation; // [rsp+98h] [rbp-1A0h] BYREF
  int v19; // [rsp+A0h] [rbp-198h]
  _BYTE v20[36]; // [rsp+A4h] [rbp-194h] BYREF
  WCHAR SourceString[20]; // [rsp+C8h] [rbp-170h] BYREF
  char v22; // [rsp+F0h] [rbp-148h] BYREF

  nSize = 16;
  if ( (unsigned int)BasepGetComputerNameFromNtPath(String2, a3, SourceString, &nSize) )
  {
    v19 = 0;
  }
  else
  {
    *(_DWORD *)&v12.Length = 17039360;
    v12.Buffer = &v22;
    RtlInitUnicodeString(&DestinationString, SourceString);
    v7 = RtlUnicodeStringToOemString(&v12, &DestinationString, 0);
    if ( v7 < 0 )
      return (unsigned int)v7;
    if ( v12.Length > 0x1Eu )
      return (unsigned int)-2147483643;
    Length = v12.Length;
    memcpy_0(v20, v12.Buffer, v12.Length);
    v20[Length] = 0;
    v19 = v12.Length + 1;
  }
  FileInformation = a3;
  v7 = NtSetInformationFile(*FileHandle, &IoStatusBlock, &FileInformation, 0x30u, FileTrackingInformation);
  if ( v7 == -1073741790 )
  {
    CloseHandle(*FileHandle);
    v7 = NtOpenFile(FileHandle, 0x100180u, ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
    if ( v7 >= 0 )
    {
      v7 = NtQueryInformationFile(*FileHandle, &IoStatusBlock, v15, 0x28u, FileBasicInformation);
      if ( v7 >= 0 )
      {
        v9 = v16;
        memset_0(v15, 0, 0x28uLL);
        v16 = v9 & 0xFFFFFFFE;
        v7 = NtSetInformationFile(*FileHandle, &IoStatusBlock, v15, 0x28u, FileBasicInformation);
        if ( v7 >= 0 )
        {
          v7 = NtOpenFile((PHANDLE)&v12, 0x40100000u, ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
          if ( v7 >= 0 )
          {
            NtClose(*FileHandle);
            v10 = *(void **)&v12.Length;
            *FileHandle = *(HANDLE *)&v12.Length;
            v7 = NtSetInformationFile(v10, &IoStatusBlock, &FileInformation, 0x30u, FileTrackingInformation);
          }
          if ( v7 < 0 )
          {
            v16 = v9;
            NtSetInformationFile(*FileHandle, &IoStatusBlock, v15, 0x28u, FileBasicInformation);
          }
        }
      }
    }
    else
    {
      *FileHandle = (HANDLE)-1LL;
    }
  }
  return (unsigned int)v7;
}
