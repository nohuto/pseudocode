/*
 * XREFs of ?QueryInterface@CFileRemovedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D31E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CFileRemovedEventArgs::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFileRemovedEventArgs::QueryInterface((CFileRemovedEventArgs *)(a1 - 8), a2, a3);
}
