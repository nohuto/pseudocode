/*
 * XREFs of WPP_SF_sqdD @ 0x1C0052A4C
 * Callers:
 *     TxfInitializeVolume @ 0x1C0168234 (TxfInitializeVolume.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sqdD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_1184b135143b3f57e30daf2de1a59760_Traceguids);
}
