/*
 * XREFs of ?ReportCanceled@CRemoveAppointmentOperation@@UEAAJXZ @ 0x180123C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRemoveAppointmentOperation::ReportCanceled(HSTRING *this)
{
  PCWSTR StringRawBuffer; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(this[10], 0LL);
  WinSqmSetString(0LL, 11613LL, StringRawBuffer);
  WinSqmSetDWORD(0LL, 11616LL, 1LL);
  return CRemoveAppointmentOperation::_CompleteAction((CRemoveAppointmentOperation *)this, 0);
}
