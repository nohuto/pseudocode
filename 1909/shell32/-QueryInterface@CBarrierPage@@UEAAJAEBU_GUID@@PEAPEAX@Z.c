/*
 * XREFs of ?QueryInterface@CBarrierPage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FDF20
 * Callers:
 *     ?QueryInterface@CBarrierPage@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180121CD0 (-QueryInterface@CBarrierPage@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBarrierPage@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180121CE0 (-QueryInterface@CBarrierPage@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBarrierPage@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180121CF0 (-QueryInterface@CBarrierPage@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBarrierPage@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180121D00 (-QueryInterface@CBarrierPage@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBarrierPage@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180121D10 (-QueryInterface@CBarrierPage@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CBarrierPage::QueryInterface(CBarrierPage *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CBarrierPage::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
