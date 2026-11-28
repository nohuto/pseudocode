/*
 * XREFs of ?Release@CAddAppointmentOperation@@WBA@EAAKXZ @ 0x1800FF2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAddAppointmentOperation::Release(__int64 a1)
{
  return CFileUpdateRequest::Release((CFileUpdateRequest *)(a1 - 16));
}
