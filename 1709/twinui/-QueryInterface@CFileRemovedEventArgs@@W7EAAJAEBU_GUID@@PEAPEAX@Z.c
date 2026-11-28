/*
 * XREFs of ?QueryInterface@CFileRemovedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180109580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileRemovedEventArgs::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return CFileRemovedEventArgs::QueryInterface((CFileRemovedEventArgs *)(a1 - 8), a2, a3);
}
