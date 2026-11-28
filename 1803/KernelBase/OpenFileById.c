/*
 * XREFs of OpenFileById @ 0x18006A860
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

HANDLE __stdcall OpenFileById(
        HANDLE hVolumeHint,
        LPFILE_ID_DESCRIPTOR lpFileId,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwFlagsAndAttributes)
{
  FILE_ID_TYPE Type; // eax
  DWORD v7; // edx
  int v8; // ecx
  int v9; // eax
  DWORD v10; // edx
  ULONG CreateOptions; // eax
  int v12; // eax
  int v14; // [rsp+60h] [rbp-9h] BYREF
  FILE_ID_DESCRIPTOR::$18FD8951E253B659319F6C501CCE5BCC *p_FileId; // [rsp+68h] [rbp-1h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp+7h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+17h] BYREF
  HANDLE FileHandle; // [rsp+C8h] [rbp+5Fh] BYREF

  if ( !lpFileId || lpFileId->dwSize < 0x18 )
    goto LABEL_19;
  Type = lpFileId->Type;
  if ( Type )
  {
    if ( Type != ExtendedFileIdType && Type != ObjectIdType )
    {
LABEL_19:
      RtlSetLastWin32Error(0x57u);
      return (HANDLE)-1LL;
    }
    v14 = 1048592;
  }
  else
  {
    v14 = 524296;
  }
  p_FileId = (FILE_ID_DESCRIPTOR::$18FD8951E253B659319F6C501CCE5BCC *)&lpFileId->FileId;
  ObjectAttributes.RootDirectory = hVolumeHint;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v14;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  v7 = ((int)dwFlagsAndAttributes >> 31) & 2 | ~(dwFlagsAndAttributes >> 25) & 0x20 | ((dwFlagsAndAttributes & 0x2000000 | ((dwFlagsAndAttributes & 0x10000000 | ((dwFlagsAndAttributes & 0x8000000 | (dwFlagsAndAttributes >> 1) & 0x10000000) >> 8)) >> 6)) >> 11) | 0x1000;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( (dwFlagsAndAttributes & 0x4000000) == 0 )
    v7 = ((int)dwFlagsAndAttributes >> 31) & 2 | ~(dwFlagsAndAttributes >> 25) & 0x20 | ((dwFlagsAndAttributes & 0x2000000 | ((dwFlagsAndAttributes & 0x10000000 | ((dwFlagsAndAttributes & 0x8000000 | (dwFlagsAndAttributes >> 1) & 0x10000000) >> 8)) >> 6)) >> 11);
  v8 = v7 | 0x200000;
  if ( (dwFlagsAndAttributes & 0x200000) == 0 )
    v8 = v7;
  v9 = v8 | 0x400000;
  if ( (dwFlagsAndAttributes & 0x100000) == 0 )
    v9 = v8;
  v10 = dwDesiredAccess | 0x10000;
  CreateOptions = v9 | 0x2000;
  if ( (dwFlagsAndAttributes & 0x4000000) == 0 )
    v10 = dwDesiredAccess;
  v12 = NtCreateFile(
          &FileHandle,
          v10 | 0x100080,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0,
          dwShareMode,
          1u,
          CreateOptions,
          0LL,
          0);
  if ( v12 < 0 )
  {
    FileHandle = (HANDLE)-1LL;
    BaseSetLastNTError(v12);
  }
  return FileHandle;
}
