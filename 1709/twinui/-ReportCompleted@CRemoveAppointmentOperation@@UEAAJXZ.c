/*
 * XREFs of ?ReportCompleted@CRemoveAppointmentOperation@@UEAAJXZ @ 0x18018C7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRemoveAppointmentOperation::ReportCompleted(CRemoveAppointmentOperation *this)
{
  PCWSTR StringRawBuffer; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(this->_strSourcePackageFamilyName._hstring, 0LL);
  WinSqmSetString(0LL, 11613LL, StringRawBuffer);
  WinSqmSetDWORD(0LL, 11616LL, 0LL);
  return CRemoveAppointmentOperation::_CompleteAction(this, 1);
}
