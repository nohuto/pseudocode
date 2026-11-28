/*
 * XREFs of ?QueryInterface@BufferOverBlob@details@wil@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A2DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall wil::details::BufferOverBlob::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return wil::details::BufferOverBlob::QueryInterface((wil::details::BufferOverBlob *)(a1 - 8), a2, a3);
}
