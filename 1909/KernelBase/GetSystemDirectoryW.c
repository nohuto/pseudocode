/*
 * XREFs of GetSystemDirectoryW @ 0x18006B800
 * Callers:
 *     IsValidCodePage @ 0x1800414B0 (IsValidCodePage.c)
 *     VerFindFileW @ 0x1800B7920 (VerFindFileW.c)
 *     GetCodePageDLLPathName @ 0x1800CDFC0 (GetCodePageDLLPathName.c)
 * Callees:
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 */

UINT __stdcall GetSystemDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_18026BC38 + 2 )
    return ((unsigned __int16)xmmword_18026BC38 >> 1) + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_18026BC38 + 1), (unsigned __int16)xmmword_18026BC38);
  lpBuffer[(unsigned __int64)(unsigned __int16)xmmword_18026BC38 >> 1] = 0;
  return (unsigned __int16)xmmword_18026BC38 >> 1;
}
