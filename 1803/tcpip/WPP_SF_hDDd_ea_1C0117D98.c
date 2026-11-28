/*
 * XREFs of WPP_SF_hDDd @ 0x1C0117D98
 * Callers:
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C0086890 (RawCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_hDDd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_6da814be6b0a348c6b551c4d7caca685_Traceguids);
}
