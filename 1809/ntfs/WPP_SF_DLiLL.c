/*
 * XREFs of WPP_SF_DLiLL @ 0x1C003ECD0
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsRestartZeroEndOfFileRecord @ 0x1C01B9024 (NtfsRestartZeroEndOfFileRecord.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DLiLL(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_901022662ec139b5b6edd8714ad5e019_Traceguids);
}
