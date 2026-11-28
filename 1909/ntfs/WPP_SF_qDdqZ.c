/*
 * XREFs of WPP_SF_qDdqZ @ 0x1C0047F68
 * Callers:
 *     NtfsOpenFile @ 0x1C00CBFE0 (NtfsOpenFile.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C013F0D8 (NtfsInsertPrefixHashEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDdqZ(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cb114b96273337047ce279d0159d8350_Traceguids);
}
