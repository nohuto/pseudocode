/*
 * XREFs of WPP_SF_iiiiiii @ 0x1C00484C8
 * Callers:
 *     NtfsQueryDaxExtentsInternal @ 0x1C020BD2C (NtfsQueryDaxExtentsInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_iiiiiii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ddce67efe91634eecbe4fa581adcf4bd_Traceguids);
}
