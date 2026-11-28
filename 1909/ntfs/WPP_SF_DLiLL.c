/*
 * XREFs of WPP_SF_DLiLL @ 0x1C0040534
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsRestartZeroEndOfFileRecord @ 0x1C01CBC24 (NtfsRestartZeroEndOfFileRecord.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DLiLL(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_d21a9483d199308907d16618b7eb899c_Traceguids);
}
