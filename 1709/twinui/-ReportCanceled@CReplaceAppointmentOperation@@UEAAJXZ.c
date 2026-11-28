/*
 * XREFs of ?ReportCanceled@CReplaceAppointmentOperation@@UEAAJXZ @ 0x18018C710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReplaceAppointmentOperation::ReportCanceled(CReplaceAppointmentOperation *this)
{
  PCWSTR StringRawBuffer; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(this->_strSourcePackageFamilyName._hstring, 0LL);
  WinSqmSetString(0LL, 11613LL, StringRawBuffer);
  WinSqmSetDWORD(0LL, 11706LL, 1LL);
  return CReplaceAppointmentOperation::_CompleteAction(this);
}
