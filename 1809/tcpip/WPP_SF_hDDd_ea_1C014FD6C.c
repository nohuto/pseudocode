/*
 * XREFs of WPP_SF_hDDd @ 0x1C014FD6C
 * Callers:
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C00B15A0 (RawCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_hDDd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_3eda503150443991da55f0a647396bc8_Traceguids);
}
