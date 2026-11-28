/*
 * XREFs of WPP_SF_s_IPV6_ @ 0x1C015737C
 * Callers:
 *     IppGroupTrace @ 0x1C008A5B4 (IppGroupTrace.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_s_IPV6_(__int64 a1, __int64 a2, __int64 a3, const char *a4, __int64 a5)
{
  __int64 v5; // rdx
  __int64 v6; // rdx

  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  if ( !a4 )
    a4 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, const char *, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ec914cab0f3d3f0331a757d1be431ffb_Traceguids,
           11LL,
           a4,
           v6,
           a5,
           16LL,
           0LL);
}
