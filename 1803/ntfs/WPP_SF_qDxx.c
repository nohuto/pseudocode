/*
 * XREFs of WPP_SF_qDxx @ 0x1C00553D4
 * Callers:
 *     NtfsPostVcbIsCorrupt @ 0x1C00550D0 (NtfsPostVcbIsCorrupt.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDxx(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_9bffdd99e0ae3c33798d8706ddce9152_Traceguids);
}
