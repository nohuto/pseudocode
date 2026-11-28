/*
 * XREFs of WPP_SF_qdd @ 0x1C010E4D0
 * Callers:
 *     TcpOffloadReceiveRequestWithPartialConsumption @ 0x1C010D308 (TcpOffloadReceiveRequestWithPartialConsumption.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qdd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_0e81f56af7f53703c0626094b8d95d36_Traceguids);
}
