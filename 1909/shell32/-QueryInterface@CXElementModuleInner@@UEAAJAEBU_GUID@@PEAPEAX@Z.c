/*
 * XREFs of ?QueryInterface@CXElementModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F2130
 * Callers:
 *     ?QueryInterface@CXElementModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180118880 (-QueryInterface@CXElementModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180118890 (-QueryInterface@CXElementModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801188A0 (-QueryInterface@CXElementModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801188B0 (-QueryInterface@CXElementModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801188C0 (-QueryInterface@CXElementModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModuleInner@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801188D0 (-QueryInterface@CXElementModuleInner@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CXElementModuleInner::QueryInterface(CXElementModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805AF1E0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
