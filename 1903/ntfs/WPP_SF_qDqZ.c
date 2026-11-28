/*
 * XREFs of WPP_SF_qDqZ @ 0x1C0048618
 * Callers:
 *     NtfsRemoveHashEntry @ 0x1C00CAE18 (NtfsRemoveHashEntry.c)
 *     NtfsDeleteScb @ 0x1C00EEC90 (NtfsDeleteScb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDqZ(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cb114b96273337047ce279d0159d8350_Traceguids);
}
