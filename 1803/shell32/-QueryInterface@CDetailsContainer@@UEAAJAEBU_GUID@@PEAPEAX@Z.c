/*
 * XREFs of ?QueryInterface@CDetailsContainer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180008270
 * Callers:
 *     ?QueryInterface@CDetailsContainer@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5D60 (-QueryInterface@CDetailsContainer@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDetailsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5D70 (-QueryInterface@CDetailsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDetailsContainer@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5D80 (-QueryInterface@CDetailsContainer@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CDetailsContainer::QueryInterface(CDetailsContainer *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &pqit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
