/*
 * XREFs of sub_180565540 @ 0x180565540
 * Callers:
 *     sub_180565A00 @ 0x180565A00 (sub_180565A00.c)
 * Callees:
 *     ReadFile @ 0x180112D98 (ReadFile.c)
 */

__int64 __fastcall sub_180565540(HANDLE hFile)
{
  unsigned int v2; // ebx
  unsigned __int16 Buffer; // [rsp+58h] [rbp+28h] BYREF
  DWORD NumberOfBytesRead; // [rsp+60h] [rbp+30h] BYREF

  v2 = -1;
  if ( ReadFile(hFile, &Buffer, 2u, &NumberOfBytesRead, 0LL)
    && NumberOfBytesRead == 2
    && !Buffer
    && ReadFile(hFile, &Buffer, 2u, &NumberOfBytesRead, 0LL)
    && NumberOfBytesRead == 2
    && Buffer == 1
    && ReadFile(hFile, &Buffer, 2u, &NumberOfBytesRead, 0LL)
    && NumberOfBytesRead == 2 )
  {
    return Buffer;
  }
  return v2;
}
