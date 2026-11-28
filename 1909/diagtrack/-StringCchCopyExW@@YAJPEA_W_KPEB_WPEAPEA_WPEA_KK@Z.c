/*
 * XREFs of ?StringCchCopyExW@@YAJPEA_W_KPEB_WPEAPEA_WPEA_KK@Z @ 0x1800AF10C
 * Callers:
 *     ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@K@Z @ 0x1800AE90C (-SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x1800AF1E0 (StringCopyWorkerW_0.c)
 */

__int64 __fastcall StringCchCopyExW(
        STRSAFE_LPWSTR pszDest,
        size_t a2,
        const wchar_t *a3,
        wchar_t **a4,
        unsigned __int64 *a5)
{
  wchar_t *v5; // rdi
  HRESULT v6; // r10d
  unsigned __int64 v8; // rbx
  size_t v10; // [rsp+20h] [rbp-28h]
  size_t pcchNewDestLength[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = pszDest;
  v6 = 0;
  if ( a2 - 1 > 0x7FFFFFFE )
    v6 = -2147024809;
  v8 = a2;
  if ( v6 < 0 )
  {
    if ( a2 )
      *pszDest = 0;
  }
  else
  {
    v6 = 0;
    if ( a2 )
    {
      pcchNewDestLength[0] = 0LL;
      v6 = StringCopyWorkerW_0(pszDest, a2, pcchNewDestLength, a3, v10);
      v8 -= pcchNewDestLength[0];
      v5 += pcchNewDestLength[0];
      if ( (int)(v6 + 0x80000000) >= 0 && v6 != -2147024774 )
        return (unsigned int)v6;
    }
    else if ( *a3 )
    {
      if ( !pszDest )
        return (unsigned int)-2147024809;
      v6 = -2147024774;
    }
    if ( a4 )
      *a4 = v5;
    if ( a5 )
      *a5 = v8;
  }
  return (unsigned int)v6;
}
