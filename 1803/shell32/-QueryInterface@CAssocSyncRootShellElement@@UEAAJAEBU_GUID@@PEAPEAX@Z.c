/*
 * XREFs of ?QueryInterface@CAssocSyncRootShellElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B8E80
 * Callers:
 *     ?QueryInterface@CAssocSyncRootShellElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE360 (-QueryInterface@CAssocSyncRootShellElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocSyncRootShellElement@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE370 (-QueryInterface@CAssocSyncRootShellElement@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocSyncRootShellElement@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE380 (-QueryInterface@CAssocSyncRootShellElement@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocSyncRootShellElement@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE390 (-QueryInterface@CAssocSyncRootShellElement@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
