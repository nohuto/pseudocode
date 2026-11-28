/*
 * XREFs of ?StringCchVPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WPEAD@Z @ 0x1800EB8DC
 * Callers:
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@PEAD@Z @ 0x1800EB9A4 (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 * Callees:
 *     StringVPrintfWorkerW_0 @ 0x1800825D4 (StringVPrintfWorkerW_0.c)
 */

__int64 __fastcall StringCchVPrintfExW(
        wchar_t *a1,
        size_t a2,
        wchar_t **a3,
        unsigned __int64 *a4,
        unsigned int a5,
        const wchar_t *pszFormat,
        va_list argList)
{
  unsigned __int64 v7; // rbx
  int v8; // r8d
  HRESULT v10; // eax
  size_t pcchNewDestLength; // [rsp+50h] [rbp+18h] BYREF

  pcchNewDestLength = (size_t)a3;
  v7 = a2;
  v8 = 0;
  if ( a2 - 1 > 0x7FFFFFFE )
    v8 = -2147024809;
  if ( v8 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v8 = 0;
    if ( a2 )
    {
      pcchNewDestLength = 0LL;
      v10 = StringVPrintfWorkerW_0(a1, a2, &pcchNewDestLength, pszFormat, argList);
      v7 -= pcchNewDestLength;
      v8 = v10;
      if ( (int)(v10 + 0x80000000) >= 0 && v10 != -2147024774 )
        return (unsigned int)v8;
    }
    else if ( *pszFormat )
    {
      if ( !a1 )
        return (unsigned int)-2147024809;
      v8 = -2147024774;
    }
    if ( a4 )
      *a4 = v7;
  }
  return (unsigned int)v8;
}
