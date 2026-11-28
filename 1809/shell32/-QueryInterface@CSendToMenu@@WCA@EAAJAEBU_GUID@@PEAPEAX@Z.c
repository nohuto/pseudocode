/*
 * XREFs of ?QueryInterface@CSendToMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012D920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CSendToMenu::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSendToMenu::QueryInterface((CSendToMenu *)(a1 - 32), a2, a3);
}
