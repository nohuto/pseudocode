/*
 * XREFs of ?QueryInterface@CAutomationCM@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F25E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutomationCM::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAutomationCM::QueryInterface((CAutomationCM *)(a1 - 32), a2, a3);
}
