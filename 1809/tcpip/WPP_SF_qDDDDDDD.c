/*
 * XREFs of WPP_SF_qDDDDDDD @ 0x1C01431A0
 * Callers:
 *     TcpBwUpdateEre @ 0x1C00300B8 (TcpBwUpdateEre.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDDDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_98c126f250a23f73d8074bf32242b6cd_Traceguids);
}
