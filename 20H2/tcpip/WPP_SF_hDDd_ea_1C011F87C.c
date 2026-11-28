/*
 * XREFs of WPP_SF_hDDd @ 0x1C011F87C
 * Callers:
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C0094E30 (RawCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_hDDd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_0158fc74a5d93098cc346dc798712d76_Traceguids);
}
