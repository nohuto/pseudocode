/*
 * XREFs of ?QueryInterface@ViewControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DE820
 * Callers:
 *     ?QueryInterface@ViewControl@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180133160 (-QueryInterface@ViewControl@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@ViewControl@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180133170 (-QueryInterface@ViewControl@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@ViewControl@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180133180 (-QueryInterface@ViewControl@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall ViewControl::QueryInterface(ViewControl *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_18058A230, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
