/*
 * XREFs of ?QueryInterface@CControlPanelFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CControlPanelFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAppSuggestedLocationsFolder::QueryInterface((CAppSuggestedLocationsFolder *)(a1 - 88), a2, a3);
}
