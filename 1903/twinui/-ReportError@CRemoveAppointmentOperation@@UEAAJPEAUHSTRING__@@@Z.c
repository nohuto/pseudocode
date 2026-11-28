/*
 * XREFs of ?ReportError@CRemoveAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x180144B00
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 */

HRESULT __fastcall CRemoveAppointmentOperation::ReportError(CRemoveAppointmentOperation *this, HSTRING hstrError)
{
  PCWSTR StringRawBuffer; // rax
  const _GUID *v5; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(this->_strSourcePackageFamilyName._hstring, 0LL);
  WinSqmSetString(0LL, 11613LL, StringRawBuffer);
  WinSqmSetDWORD(0LL, 11616LL, 2LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) != 0 )
  {
    v5 = (const _GUID *)WindowsGetStringRawBuffer(hstrError, 0LL);
    McTemplateU0z(&MICROSOFT_TWINUI_PUBLISHER_Context, &AppointmentActions_RemoveAppointmentFailure, v5);
  }
  return CRemoveAppointmentOperation::_CompleteAction(this, 0);
}
