/*
 * XREFs of GetSystemDirectoryW @ 0x1800449E0
 * Callers:
 *     GetLocaleInfoHelper @ 0x18001EA60 (GetLocaleInfoHelper.c)
 *     IsValidCodePage @ 0x1800437C0 (IsValidCodePage.c)
 *     VerFindFileW @ 0x1800BFA10 (VerFindFileW.c)
 *     GetCodePageDLLPathName @ 0x1800D54D4 (GetCodePageDLLPathName.c)
 * Callees:
 *     memcpy_0 @ 0x180091CE7 (memcpy_0.c)
 */

UINT __stdcall GetSystemDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_18028BC98 + 2 )
    return ((unsigned __int16)xmmword_18028BC98 >> 1) + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_18028BC98 + 1), (unsigned __int16)xmmword_18028BC98);
  lpBuffer[(unsigned __int64)(unsigned __int16)xmmword_18028BC98 >> 1] = 0;
  return (unsigned __int16)xmmword_18028BC98 >> 1;
}
