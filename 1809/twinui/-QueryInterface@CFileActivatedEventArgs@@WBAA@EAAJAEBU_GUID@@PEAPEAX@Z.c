/*
 * XREFs of ?QueryInterface@CFileActivatedEventArgs@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B5520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CFileActivatedEventArgs::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFileActivatedEventArgs::QueryInterface((CFileActivatedEventArgs *)(a1 - 256), a2, a3);
}
