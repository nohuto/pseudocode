/*
 * XREFs of ?QueryInterface@CAppointmentHostedWindowActivationInfo@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180068110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CAppointmentHostedWindowActivationInfo::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAppointmentHostedWindowActivationInfo::QueryInterface(
           (CAppointmentHostedWindowActivationInfo *)(a1 - 56),
           a2,
           a3);
}
