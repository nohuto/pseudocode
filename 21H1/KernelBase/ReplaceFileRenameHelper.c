/*
 * XREFs of ReplaceFileRenameHelper @ 0x18004F6AC
 * Callers:
 *     ReplaceFileExInternal @ 0x18004E320 (ReplaceFileExInternal.c)
 * Callees:
 *     memcpy_0 @ 0x180091CE7 (memcpy_0.c)
 */

NTSTATUS __fastcall ReplaceFileRenameHelper(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        __int64 a3,
        _DWORD *a4,
        int a5,
        _QWORD *FileInformation,
        const void **a7)
{
  NTSTATUS result; // eax

  FileInformation[1] = 0LL;
  *((_DWORD *)FileInformation + 4) = *(unsigned __int16 *)a7;
  memcpy_0((char *)FileInformation + 20, a7[1], *(unsigned __int16 *)a7);
  if ( !*a4 )
    goto LABEL_5;
  *(_DWORD *)FileInformation = 5;
  result = NtSetInformationFile(
             FileHandle,
             IoStatusBlock,
             FileInformation,
             *(unsigned __int16 *)a7 + 24,
             FileRenameInformationEx);
  if ( result == -1073741811 || result == -1073741637 )
  {
    *a4 = 0;
LABEL_5:
    *(_BYTE *)FileInformation = 1;
    return NtSetInformationFile(
             FileHandle,
             IoStatusBlock,
             FileInformation,
             *(unsigned __int16 *)a7 + 24,
             FileRenameInformation);
  }
  return result;
}
