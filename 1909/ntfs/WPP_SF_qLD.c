/*
 * XREFs of WPP_SF_qLD @ 0x1C0040698
 * Callers:
 *     NtfsCreateNonresidentWithValue @ 0x1C00C0930 (NtfsCreateNonresidentWithValue.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qLD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_d21a9483d199308907d16618b7eb899c_Traceguids);
}
