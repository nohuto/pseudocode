/*
 * XREFs of GetSystemDirectoryW @ 0x18006AE20
 * Callers:
 *     IsValidCodePage @ 0x1800413E0 (IsValidCodePage.c)
 *     VerFindFileW @ 0x1800B7E40 (VerFindFileW.c)
 *     GetCodePageDLLPathName @ 0x1800CE4E0 (GetCodePageDLLPathName.c)
 * Callees:
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 */

UINT __stdcall GetSystemDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_18026BC38 + 2 )
    return ((unsigned __int16)xmmword_18026BC38 >> 1) + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_18026BC38 + 1), (unsigned __int16)xmmword_18026BC38);
  lpBuffer[(unsigned __int64)(unsigned __int16)xmmword_18026BC38 >> 1] = 0;
  return (unsigned __int16)xmmword_18026BC38 >> 1;
}
