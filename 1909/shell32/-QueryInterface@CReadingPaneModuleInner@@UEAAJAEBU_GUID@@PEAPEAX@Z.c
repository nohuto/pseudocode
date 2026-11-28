/*
 * XREFs of ?QueryInterface@CReadingPaneModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001F850
 * Callers:
 *     ?QueryInterface@CReadingPaneModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180121930 (-QueryInterface@CReadingPaneModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180121940 (-QueryInterface@CReadingPaneModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180121950 (-QueryInterface@CReadingPaneModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180121960 (-QueryInterface@CReadingPaneModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180121970 (-QueryInterface@CReadingPaneModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180121980 (-QueryInterface@CReadingPaneModuleInner@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CReadingPaneModuleInner::QueryInterface(CReadingPaneModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_18056C800, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
