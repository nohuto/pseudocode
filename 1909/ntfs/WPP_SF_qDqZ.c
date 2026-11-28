/*
 * XREFs of WPP_SF_qDqZ @ 0x1C0048058
 * Callers:
 *     NtfsDeleteScb @ 0x1C00C99C0 (NtfsDeleteScb.c)
 *     NtfsRemoveHashEntry @ 0x1C01087B4 (NtfsRemoveHashEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDqZ(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cb114b96273337047ce279d0159d8350_Traceguids);
}
