/*
 * XREFs of ?QueryInterface@CSendToMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F7810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CSendToMenu::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSendToMenu::QueryInterface((CSendToMenu *)(a1 - 40), a2, a3);
}
