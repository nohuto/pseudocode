/*
 * XREFs of WPP_SF_sS_IPV4_q @ 0x1C012ED78
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C0061EE4 (WfpAlepAuthorizeConnect.c)
 *     WfpAleLogEndpointNrtRecordInfo @ 0x1C012F630 (WfpAleLogEndpointNrtRecordInfo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sS_IPV4_q(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdx

  if ( a5 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(a5 + 2 * v5) );
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a0246e18aadc3f7ccf69a41c522cf7d5_Traceguids);
}
