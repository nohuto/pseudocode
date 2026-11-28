/*
 * XREFs of ?QueryInterface@CDynamicStorage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18030E8C0
 * Callers:
 *     ?QueryInterface@CDynamicStorage@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F2B00 (-QueryInterface@CDynamicStorage@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDynamicStorage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F2B10 (-QueryInterface@CDynamicStorage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDynamicStorage::QueryInterface(CDynamicStorage *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180507340, a2, a3);
}
