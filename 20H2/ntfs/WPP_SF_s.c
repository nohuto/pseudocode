/*
 * XREFs of WPP_SF_s @ 0x1C00571E8
 * Callers:
 *     TxfConvertRmStartFailureStatusCode @ 0x1C0055298 (TxfConvertRmStartFailureStatusCode.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_s(__int64 a1, unsigned __int16 a2)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_eede0a2ff31b3d72dc3f74d1c48e8673_Traceguids,
           a2,
           "TxfConvertRmStartFailureStatusCode",
           35LL,
           0LL);
}
