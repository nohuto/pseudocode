/*
 * XREFs of ?ReportError@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x180147FD0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0z_EventWriteTransfer @ 0x18014B220 (McTemplateU0z_EventWriteTransfer.c)
 */

__int64 __fastcall CAddAppointmentOperation::ReportError(CAddAppointmentOperation *this, HSTRING string)
{
  PCWSTR StringRawBuffer; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    McTemplateU0z_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppointmentActions_AddAppointmentFailure,
      StringRawBuffer);
  }
  return CReplaceAppointmentOperation::_CompleteAction(this);
}
