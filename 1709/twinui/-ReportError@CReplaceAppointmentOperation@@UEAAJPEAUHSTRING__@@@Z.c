/*
 * XREFs of ?ReportError@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x18018C9D0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 */

HRESULT __fastcall CReplaceAppointmentOperation::ReportError(CReplaceAppointmentOperation *this, HSTRING hstrError)
{
  PCWSTR StringRawBuffer; // rax
  const wchar_t *v5; // rax
  _MCGEN_TRACE_CONTEXT *v6; // rcx

  StringRawBuffer = WindowsGetStringRawBuffer(this->_strSourcePackageFamilyName._hstring, 0LL);
  WinSqmSetString(0LL, 11613LL, StringRawBuffer);
  WinSqmSetDWORD(0LL, 11706LL, 2LL);
  if ( ((unsigned __int16)Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
  {
    v5 = WindowsGetStringRawBuffer(hstrError, 0LL);
    McTemplateU0z(v6, &AppointmentActions_ReplaceAppointmentFailure, v5);
  }
  return CReplaceAppointmentOperation::_CompleteAction(this);
}
