/*
 * XREFs of ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18009C5F8
 * Callers:
 *     ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@K@Z @ 0x18009BFCC (-SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$vector@V-$basic_stri.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x18009C6C4 (StringCopyWorkerW_0.c)
 */

__int64 __fastcall StringCchCopyExW(
        STRSAFE_LPWSTR pszDest,
        size_t a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5)
{
  unsigned __int16 *v5; // rdi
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
