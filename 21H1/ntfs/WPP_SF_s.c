/*
 * XREFs of WPP_SF_s @ 0x1C00577B8
 * Callers:
 *     TxfConvertRmStartFailureStatusCode @ 0x1C0055868 (TxfConvertRmStartFailureStatusCode.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_s(__int64 a1, unsigned __int16 a2)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_46837448c189323077cb3b7364f886eb_Traceguids,
           a2,
           "TxfConvertRmStartFailureStatusCode",
           35LL,
           0LL);
}
