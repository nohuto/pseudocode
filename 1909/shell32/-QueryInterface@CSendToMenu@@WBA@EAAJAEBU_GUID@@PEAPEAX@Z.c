/*
 * XREFs of ?QueryInterface@CSendToMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSendToMenu::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSendToMenu::QueryInterface((CSendToMenu *)(a1 - 16), a2, a3);
}
