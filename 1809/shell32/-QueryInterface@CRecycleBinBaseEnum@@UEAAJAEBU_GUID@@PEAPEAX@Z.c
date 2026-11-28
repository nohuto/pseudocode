/*
 * XREFs of ?QueryInterface@CRecycleBinBaseEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18036A630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRecycleBinBaseEnum::QueryInterface(CRecycleBinBaseEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180580BC0, a2, a3);
}
