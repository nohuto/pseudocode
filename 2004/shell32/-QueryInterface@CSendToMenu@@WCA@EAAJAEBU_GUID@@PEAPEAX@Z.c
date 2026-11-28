/*
 * XREFs of ?QueryInterface@CSendToMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180136D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSendToMenu::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSendToMenu::QueryInterface((CSendToMenu *)(a1 - 32), a2, a3);
}
