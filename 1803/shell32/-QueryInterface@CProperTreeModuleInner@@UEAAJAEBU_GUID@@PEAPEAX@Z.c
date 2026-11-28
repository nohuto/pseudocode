/*
 * XREFs of ?QueryInterface@CProperTreeModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006ED70
 * Callers:
 *     ?QueryInterface@CProperTreeModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5A90 (-QueryInterface@CProperTreeModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5AA0 (-QueryInterface@CProperTreeModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5AB0 (-QueryInterface@CProperTreeModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5AC0 (-QueryInterface@CProperTreeModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CProperTreeModuleInner::QueryInterface(CProperTreeModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1804E98D0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
