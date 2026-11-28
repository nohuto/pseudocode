/*
 * XREFs of ?QueryInterface@CEnumFolderItems@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180501190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumFolderItems::QueryInterface(CEnumFolderItems *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180584B80, a2, a3);
}
