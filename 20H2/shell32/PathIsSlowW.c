/*
 * XREFs of PathIsSlowW @ 0x18023AD90
 * Callers:
 *     PathIsSlowA @ 0x18023AD30 (PathIsSlowA.c)
 * Callees:
 *     sub_18023A360 @ 0x18023A360 (sub_18023A360.c)
 *     sub_18023A410 @ 0x18023A410 (sub_18023A410.c)
 */

BOOL __stdcall PathIsSlowW(LPCWSTR pszFile, DWORD dwAttr)
{
  BOOL v4; // ebx

  v4 = 0;
  if ( !PathIsUNCW(pszFile) )
  {
    if ( !(unsigned int)sub_18023A410(pszFile) )
      goto LABEL_3;
    return 1;
  }
  if ( (unsigned int)sub_18023A360((__int64)pszFile) - 1 <= 0x18F )
    return 1;
LABEL_3:
  if ( dwAttr != -1 )
    return (dwAttr & 0x1000) != 0;
  dwAttr = pszFile ? GetFileAttributesW(pszFile) : -1;
  if ( dwAttr != -1 )
    return (dwAttr & 0x1000) != 0;
  return v4;
}
