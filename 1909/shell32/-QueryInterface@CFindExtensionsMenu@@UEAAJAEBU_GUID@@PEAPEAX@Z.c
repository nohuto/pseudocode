/*
 * XREFs of ?QueryInterface@CFindExtensionsMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18027C5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFindExtensionsMenu::QueryInterface(CFindExtensionsMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805AAFC8, a2, a3);
}
