/*
 * XREFs of ?get_AppointmentId@CRemoveAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801470E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRemoveAppointmentOperation::get_AppointmentId(
        Windows::Internal::Feedback::InternalFeedbackItem *this,
        HSTRING__ **value)
{
  return WindowsDuplicateString(this->m_programId.hstr_, value);
}
