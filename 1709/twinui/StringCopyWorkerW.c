/*
 * XREFs of StringCopyWorkerW @ 0x180064F10
 * Callers:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180064E8C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCopyWorkerW(
        wchar_t *pszDest,
        unsigned __int64 cchDest,
        unsigned __int64 *pszSrc,
        const wchar_t *a4)
{
  __int64 result; // rax
  __int64 v5; // r8
  signed __int64 v6; // r10
  wchar_t v7; // r9

  result = 0LL;
  if ( !cchDest )
    goto LABEL_8;
  v5 = 2147483646LL;
  v6 = (char *)a4 - (char *)pszDest;
  do
  {
    if ( !v5 )
      break;
    v7 = *(wchar_t *)((char *)pszDest + v6);
    if ( !v7 )
      break;
    *pszDest = v7;
    --v5;
    ++pszDest;
    --cchDest;
  }
  while ( cchDest );
  if ( !cchDest )
  {
LABEL_8:
    --pszDest;
    result = 2147942522LL;
  }
  *pszDest = 0;
  return result;
}
