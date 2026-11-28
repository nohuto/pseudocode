/*
 * XREFs of ?QueryInterface@CPinnedListEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E0E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPinnedListEnum::QueryInterface(CPinnedListEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180534720, a2, a3);
}
