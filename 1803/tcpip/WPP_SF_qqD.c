/*
 * XREFs of WPP_SF_qqD @ 0x1C010E6A0
 * Callers:
 *     TcpPrepareOffloadReceiveRequest @ 0x1C010DC14 (TcpPrepareOffloadReceiveRequest.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_0e81f56af7f53703c0626094b8d95d36_Traceguids);
}
