/*
 * XREFs of StringCopyWorkerW_0 @ 0x180169CE8
 * Callers:
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180169BE8 (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180338AB4 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCopyWorkerW_0(
        wchar_t *pszDest,
        unsigned __int64 cchDest,
        unsigned __int64 *pcchNewDestLength,
        const wchar_t *pszSrc)
{
  wchar_t *v4; // r10
  unsigned __int64 v5; // r11
  __int64 v6; // rax
  signed __int64 v7; // r9
  wchar_t v8; // cx
  wchar_t *v9; // rcx
  __int64 result; // rax
  unsigned __int64 v11; // rcx

  v4 = pszDest;
  v5 = 0LL;
  if ( cchDest )
  {
    v6 = 2147483646LL;
    v7 = (char *)pszSrc - (char *)pszDest;
    do
    {
      if ( !v6 )
        break;
      v8 = *(wchar_t *)((char *)v4 + v7);
      if ( !v8 )
        break;
      *v4 = v8;
      --v6;
      ++v4;
      ++v5;
      --cchDest;
    }
    while ( cchDest );
  }
  v9 = v4 - 1;
  result = cchDest == 0 ? 0x8007007A : 0;
  if ( cchDest )
    v9 = v4;
  *v9 = 0;
  if ( pcchNewDestLength )
  {
    v11 = v5 - 1;
    if ( cchDest )
      v11 = v5;
    *pcchNewDestLength = v11;
  }
  return result;
}
