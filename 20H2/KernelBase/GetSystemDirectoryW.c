/*
 * XREFs of GetSystemDirectoryW @ 0x1800501B0
 * Callers:
 *     GetLocaleInfoHelper @ 0x1800204D0 (GetLocaleInfoHelper.c)
 *     IsValidCodePage @ 0x18004E6E0 (IsValidCodePage.c)
 *     VerFindFileW @ 0x1800E0C30 (VerFindFileW.c)
 *     GetCodePageDLLPathName @ 0x1800F7E34 (GetCodePageDLLPathName.c)
 * Callees:
 *     memcpy_0 @ 0x1800B5F87 (memcpy_0.c)
 */

UINT __stdcall GetSystemDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_1802B7D18 + 2 )
    return ((unsigned __int16)xmmword_1802B7D18 >> 1) + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_1802B7D18 + 1), (unsigned __int16)xmmword_1802B7D18);
  lpBuffer[(unsigned __int64)(unsigned __int16)xmmword_1802B7D18 >> 1] = 0;
  return (unsigned __int16)xmmword_1802B7D18 >> 1;
}
