/*
 * XREFs of WPP_SF_s @ 0x1C0052950
 * Callers:
 *     TxfConvertRmStartFailureStatusCode @ 0x1C0050AA8 (TxfConvertRmStartFailureStatusCode.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_s(__int64 a1, unsigned __int16 a2)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_49661cd1adf53793461a816bf71983db_Traceguids,
           a2,
           "TxfConvertRmStartFailureStatusCode",
           35LL,
           0LL);
}
