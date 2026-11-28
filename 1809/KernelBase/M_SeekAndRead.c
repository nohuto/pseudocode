/*
 * XREFs of M_SeekAndRead @ 0x1800B84DC
 * Callers:
 *     LoadVersionResource16 @ 0x1800B83E0 (LoadVersionResource16.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800B89B0 (_ExtractVersionResource16WByHandle.c)
 * Callees:
 *     ReadFile @ 0x18002A6D0 (ReadFile.c)
 *     SetFilePointer @ 0x18005A4D0 (SetFilePointer.c)
 */

__int64 __fastcall M_SeekAndRead(HANDLE hFile, LONG a2, void *a3, DWORD a4)
{
  unsigned int v7; // ebx
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0;
  if ( SetFilePointer(hFile, a2, 0LL, 0) != -1 && ReadFile(hFile, a3, a4, &NumberOfBytesRead, 0LL) )
    return a4 == NumberOfBytesRead;
  return v7;
}
