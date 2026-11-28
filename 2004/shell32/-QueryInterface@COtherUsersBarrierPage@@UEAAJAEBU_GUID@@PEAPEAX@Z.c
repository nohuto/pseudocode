/*
 * XREFs of ?QueryInterface@COtherUsersBarrierPage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180423B10
 * Callers:
 *     ?QueryInterface@COtherUsersBarrierPage@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135610 (-QueryInterface@COtherUsersBarrierPage@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersBarrierPage@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135620 (-QueryInterface@COtherUsersBarrierPage@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersBarrierPage@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135630 (-QueryInterface@COtherUsersBarrierPage@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersBarrierPage@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135640 (-QueryInterface@COtherUsersBarrierPage@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall COtherUsersBarrierPage::QueryInterface(COtherUsersBarrierPage *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805D8EF0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
