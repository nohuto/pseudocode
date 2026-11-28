/*
 * XREFs of ReOpenFile @ 0x1800A34F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

HANDLE __stdcall ReOpenFile(HANDLE hOriginalFile, DWORD dwDesiredAccess, DWORD dwShareMode, DWORD dwFlagsAndAttributes)
{
  NTSTATUS v7; // ecx
  DWORD v9; // edi
  DWORD v10; // r14d
  ULONG CreateOptions; // r14d
  DWORD v12; // eax
  DWORD v13; // ebx
  unsigned int v14; // ebx
  unsigned int v15; // edx
  unsigned int v16; // eax
  NTSTATUS v17; // eax
  HANDLE FileHandle; // [rsp+60h] [rbp-49h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-41h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-11h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-1h] BYREF
  int v22; // [rsp+B8h] [rbp+Fh] BYREF
  int v23; // [rsp+BCh] [rbp+13h]
  __int16 v24; // [rsp+C0h] [rbp+17h]

  if ( (dwFlagsAndAttributes & 0x5AFFB7) != 0 )
  {
    v7 = -1073741811;
LABEL_3:
    BaseSetLastNTError(v7);
    return (HANDLE)-1LL;
  }
  v9 = dwDesiredAccess | 0x10000;
  if ( (dwFlagsAndAttributes & 0x4000000) == 0 )
    v9 = dwDesiredAccess;
  v10 = dwFlagsAndAttributes & 0x200000 | (4 * (dwFlagsAndAttributes & 0x100000)) | ~(dwFlagsAndAttributes >> 25) & 0x20 | ((int)dwFlagsAndAttributes >> 31) & 2 | ((dwFlagsAndAttributes & 0x2000000 | ((dwFlagsAndAttributes & 0x10000000 | ((dwFlagsAndAttributes & 0x8000000 | (dwFlagsAndAttributes >> 1) & 0x10000000) >> 8)) >> 6)) >> 11) | 0x1000;
  if ( (dwFlagsAndAttributes & 0x4000000) == 0 )
    v10 = dwFlagsAndAttributes & 0x200000 | (4 * (dwFlagsAndAttributes & 0x100000)) | ~(dwFlagsAndAttributes >> 25) & 0x20 | ((int)dwFlagsAndAttributes >> 31) & 2 | ((dwFlagsAndAttributes & 0x2000000 | ((dwFlagsAndAttributes & 0x10000000 | ((dwFlagsAndAttributes & 0x8000000 | (dwFlagsAndAttributes >> 1) & 0x10000000) >> 8)) >> 6)) >> 11);
  CreateOptions = v10 | 0x40;
  RtlInitUnicodeString(&DestinationString, &word_1801874D4);
  ObjectAttributes.SecurityDescriptor = 0LL;
  v12 = dwFlagsAndAttributes >> 18;
  v13 = dwFlagsAndAttributes & 0x1F0000;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = hOriginalFile;
  ObjectAttributes.Attributes = ~(_BYTE)v12 & 0x40;
  ObjectAttributes.ObjectName = &DestinationString;
  if ( (v13 & 0x100000) != 0 )
  {
    v14 = v13 & 0xFFEFFFFF;
    LOBYTE(v24) = (v14 & 0x40000) != 0;
    v15 = v14 & 0xFFFBFFFF;
    if ( (v14 & 0x40000) == 0 )
      v15 = v14;
    HIBYTE(v24) = (v15 & 0x80000) != 0;
    v16 = v15 & 0xFFF7FFFF;
    if ( (v15 & 0x80000) == 0 )
      v16 = v15;
    v23 = HIWORD(v16);
  }
  else
  {
    v24 = 257;
    v23 = 2;
  }
  v22 = 12;
  ObjectAttributes.SecurityQualityOfService = &v22;
  v17 = NtCreateFile(
          &FileHandle,
          v9 | 0x100080,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0,
          dwShareMode,
          1u,
          CreateOptions,
          0LL,
          0);
  if ( v17 < 0 )
  {
    v7 = v17;
    goto LABEL_3;
  }
  RtlSetLastWin32Error(0);
  return FileHandle;
}
