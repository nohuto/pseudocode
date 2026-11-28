/*
 * XREFs of GetSystemDirectoryW @ 0x18005DBC0
 * Callers:
 *     IsValidCodePage @ 0x18005DA40 (IsValidCodePage.c)
 *     VerFindFileW @ 0x1800A2750 (VerFindFileW.c)
 *     GetCodePageDLLPathName @ 0x1800B835C (GetCodePageDLLPathName.c)
 * Callees:
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 */

UINT __stdcall GetSystemDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_18023DE58 + 2 )
    return ((unsigned __int16)xmmword_18023DE58 >> 1) + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_18023DE58 + 1), (unsigned __int16)xmmword_18023DE58);
  lpBuffer[(unsigned __int64)(unsigned __int16)xmmword_18023DE58 >> 1] = 0;
  return (unsigned __int16)xmmword_18023DE58 >> 1;
}
