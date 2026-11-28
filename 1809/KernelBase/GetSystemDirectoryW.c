/*
 * XREFs of GetSystemDirectoryW @ 0x18006B550
 * Callers:
 *     IsValidCodePage @ 0x18003CBC0 (IsValidCodePage.c)
 *     VerFindFileW @ 0x1800B9740 (VerFindFileW.c)
 *     GetCodePageDLLPathName @ 0x1800CF7F0 (GetCodePageDLLPathName.c)
 * Callees:
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 */

UINT __stdcall GetSystemDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_180266EB8 + 2 )
    return ((unsigned __int16)xmmword_180266EB8 >> 1) + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_180266EB8 + 1), (unsigned __int16)xmmword_180266EB8);
  lpBuffer[(unsigned __int64)(unsigned __int16)xmmword_180266EB8 >> 1] = 0;
  return (unsigned __int16)xmmword_180266EB8 >> 1;
}
