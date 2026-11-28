/*
 * XREFs of WPP_SF_s @ 0x1C0052474
 * Callers:
 *     TxfConvertRmStartFailureStatusCode @ 0x1C0050538 (TxfConvertRmStartFailureStatusCode.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_s(__int64 a1, unsigned __int16 a2)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_1184b135143b3f57e30daf2de1a59760_Traceguids,
           a2,
           "TxfConvertRmStartFailureStatusCode",
           35LL,
           0LL);
}
