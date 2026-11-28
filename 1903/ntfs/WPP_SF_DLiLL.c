/*
 * XREFs of WPP_SF_DLiLL @ 0x1C0040AF8
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsRestartZeroEndOfFileRecord @ 0x1C01CCAE4 (NtfsRestartZeroEndOfFileRecord.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DLiLL(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_52b5e8427a0b3bd5b5f619c14dd43210_Traceguids);
}
