/*
 * XREFs of ?QueryInterface@CAssocSyncRootShellElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802001A0
 * Callers:
 *     ?QueryInterface@CAssocSyncRootShellElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801242F0 (-QueryInterface@CAssocSyncRootShellElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocSyncRootShellElement@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124300 (-QueryInterface@CAssocSyncRootShellElement@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocSyncRootShellElement@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124310 (-QueryInterface@CAssocSyncRootShellElement@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocSyncRootShellElement@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124320 (-QueryInterface@CAssocSyncRootShellElement@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocSyncRootShellElement::QueryInterface(CAssocSyncRootShellElement *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`CAssocSyncRootShellElement::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CAssocShellElement::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
