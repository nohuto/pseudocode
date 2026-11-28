/*
 * XREFs of ?ReportError@CRemoveAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x180123F80
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0z @ 0x18000A56C (McTemplateU0z.c)
 */

__int64 __fastcall CRemoveAppointmentOperation::ReportError(HSTRING *this, HSTRING string)
{
  PCWSTR StringRawBuffer; // rax
  const wchar_t *v5; // rax
  __int64 v6; // rcx

  StringRawBuffer = WindowsGetStringRawBuffer(this[10], 0LL);
  WinSqmSetString(0LL, 11613LL, StringRawBuffer);
  WinSqmSetDWORD(0LL, 11616LL, 2LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
  {
    v5 = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
    McTemplateU0z(v6, (__int64)&AppointmentActions_RemoveAppointmentFailure, v5);
  }
  return CRemoveAppointmentOperation::_CompleteAction((CRemoveAppointmentOperation *)this, 0);
}
