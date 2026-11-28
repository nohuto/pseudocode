/*
 * XREFs of ?ReportError@CRemoveAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x180148020
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0z_EventWriteTransfer @ 0x18014B220 (McTemplateU0z_EventWriteTransfer.c)
 */

__int64 __fastcall CRemoveAppointmentOperation::ReportError(CRemoveAppointmentOperation *this, HSTRING string)
{
  PCWSTR StringRawBuffer; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    McTemplateU0z_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppointmentActions_RemoveAppointmentFailure,
      StringRawBuffer);
  }
  return CRemoveAppointmentOperation::_CompleteAction(this, 0);
}
