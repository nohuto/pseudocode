/*
 * XREFs of StringCopyWorkerW_0 @ 0x1801B5F20
 * Callers:
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1801B5E24 (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18036BEC0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCopyWorkerW_0(
        wchar_t *pszDest,
        unsigned __int64 cchDest,
        unsigned __int64 *pcchNewDestLength,
        const wchar_t *pszSrc)
{
  unsigned int v4; // r11d
  unsigned __int64 v5; // r10
  __int64 v6; // rax
  signed __int64 v7; // rbx
  wchar_t v8; // r9

  v4 = 0;
  v5 = 0LL;
  if ( !cchDest )
    goto LABEL_7;
  v6 = 2147483646LL;
  v7 = (char *)pszSrc - (char *)pszDest;
  do
  {
    if ( !v6 )
      break;
    v8 = *(wchar_t *)((char *)pszDest + v7);
    if ( !v8 )
      break;
    *pszDest = v8;
    --v6;
    ++pszDest;
    ++v5;
    --cchDest;
  }
  while ( cchDest );
  if ( !cchDest )
  {
LABEL_7:
    --pszDest;
    v4 = -2147024774;
    --v5;
  }
  *pszDest = 0;
  if ( pcchNewDestLength )
    *pcchNewDestLength = v5;
  return v4;
}
