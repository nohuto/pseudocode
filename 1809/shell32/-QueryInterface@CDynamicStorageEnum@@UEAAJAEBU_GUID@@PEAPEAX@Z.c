/*
 * XREFs of ?QueryInterface@CDynamicStorageEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180371C60
 * Callers:
 *     ?QueryInterface@CDynamicStorageEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801291D0 (-QueryInterface@CDynamicStorageEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDynamicStorageEnum::QueryInterface(CDynamicStorageEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180580C40, a2, a3);
}
