/*
 * XREFs of ?QueryInterface@CFolderItem@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CFolderItem::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFolderItem::QueryInterface((CFolderItem *)(a1 - 32), a2, a3);
}
