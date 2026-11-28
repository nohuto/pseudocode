/*
 * XREFs of ?ReportCanceled@CAddAppointmentOperation@@UEAAJXZ @ 0x180145570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAddAppointmentOperation::ReportCanceled(HSTRING *this)
{
  PCWSTR StringRawBuffer; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(this[11], 0LL);
  WinSqmSetString(0LL, 11613LL, StringRawBuffer);
  WinSqmSetDWORD(0LL, 11615LL, 1LL);
  return CReplaceAppointmentOperation::_CompleteAction((CReplaceAppointmentOperation *)this);
}
