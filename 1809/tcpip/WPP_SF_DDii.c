/*
 * XREFs of WPP_SF_DDii @ 0x1C01B094C
 * Callers:
 *     FlStatus @ 0x1C00AC7F0 (FlStatus.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
}
