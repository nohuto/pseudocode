/*
 * XREFs of WPP_SF_qhDD @ 0x1C01514E8
 * Callers:
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C008EAC0 (RawCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qhDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_6da814be6b0a348c6b551c4d7caca685_Traceguids);
}
