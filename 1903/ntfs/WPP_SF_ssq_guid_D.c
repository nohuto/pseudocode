/*
 * XREFs of WPP_SF_ssq_guid_D @ 0x1C0053090
 * Callers:
 *     TxfInitializeVolume @ 0x1C016AAAC (TxfInitializeVolume.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_ssq_guid_D(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdx

  if ( a5 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_BYTE *)(a5 + v5) );
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_98d01e9e3c9d35f7747b8b08cb23ed2f_Traceguids);
}
