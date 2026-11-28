/*
 * XREFs of ?QueryInterface@CTemplateBackground@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006D230
 * Callers:
 *     ?QueryInterface@CTemplateBackground@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5B80 (-QueryInterface@CTemplateBackground@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTemplateBackground@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5B90 (-QueryInterface@CTemplateBackground@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTemplateBackground@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5BA0 (-QueryInterface@CTemplateBackground@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTemplateBackground@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5BB0 (-QueryInterface@CTemplateBackground@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CTemplateBackground::QueryInterface(CTemplateBackground *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1804E9860, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
