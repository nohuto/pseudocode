/*
 * XREFs of ?ReportError@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x180145990
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0z @ 0x180008AC4 (McTemplateU0z.c)
 */

__int64 __fastcall CReplaceAppointmentOperation::ReportError(HSTRING *this, HSTRING string)
{
  PCWSTR StringRawBuffer; // rax
  const wchar_t *v5; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(this[12], 0LL);
  WinSqmSetString(0LL, 11613LL, StringRawBuffer);
  WinSqmSetDWORD(0LL, 11706LL, 2LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
  {
    v5 = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
    McTemplateU0z(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&AppointmentActions_ReplaceAppointmentFailure,
      v5);
  }
  return CReplaceAppointmentOperation::_CompleteAction((CReplaceAppointmentOperation *)this);
}
