/*
 * XREFs of WPP_SF_DxD @ 0x1C004338C
 * Callers:
 *     NtfsScrubData @ 0x1C01CC968 (NtfsScrubData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DxD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids);
}
