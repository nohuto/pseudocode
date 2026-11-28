/*
 * XREFs of ?QueryInterface@ElementWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004C380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ElementWrapper::QueryInterface(ElementWrapper *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180566358, a2, a3);
}
