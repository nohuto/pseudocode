/*
 * XREFs of ?QueryInterface@CFolderItem@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CFolderItem::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFolderItem::QueryInterface((CFolderItem *)(a1 - 16), a2, a3);
}
