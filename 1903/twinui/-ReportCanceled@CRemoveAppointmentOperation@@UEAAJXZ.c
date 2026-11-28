/*
 * XREFs of ?ReportCanceled@CRemoveAppointmentOperation@@UEAAJXZ @ 0x1801447E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRemoveAppointmentOperation::ReportCanceled(CRemoveAppointmentOperation *this)
{
  PCWSTR StringRawBuffer; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(this->_strSourcePackageFamilyName._hstring, 0LL);
  WinSqmSetString(0LL, 11613LL, StringRawBuffer);
  WinSqmSetDWORD(0LL, 11616LL, 1LL);
  return CRemoveAppointmentOperation::_CompleteAction(this, 0);
}
