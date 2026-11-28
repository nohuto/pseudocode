/*
 * XREFs of WPP_SF_sqdD @ 0x1C005300C
 * Callers:
 *     TxfInitializeVolume @ 0x1C016AAAC (TxfInitializeVolume.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sqdD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_98d01e9e3c9d35f7747b8b08cb23ed2f_Traceguids);
}
