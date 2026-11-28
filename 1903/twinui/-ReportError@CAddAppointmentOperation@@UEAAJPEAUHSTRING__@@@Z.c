/*
 * XREFs of ?ReportError@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x180144A60
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 */

HRESULT __fastcall CAddAppointmentOperation::ReportError(CAddAppointmentOperation *this, HSTRING hstrError)
{
  PCWSTR StringRawBuffer; // rax
  const _GUID *v5; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(this->_strSourcePackageFamilyName._hstring, 0LL);
  WinSqmSetString(0LL, 11613LL, StringRawBuffer);
  WinSqmSetDWORD(0LL, 11615LL, 2LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100) != 0 )
  {
    v5 = (const _GUID *)WindowsGetStringRawBuffer(hstrError, 0LL);
    McTemplateU0z(&MICROSOFT_TWINUI_PUBLISHER_Context, &AppointmentActions_AddAppointmentFailure, v5);
  }
  return CReplaceAppointmentOperation::_CompleteAction((CReplaceAppointmentOperation *)this);
}
