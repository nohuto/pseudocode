/*
 * XREFs of ?QueryInterface@CAppControlsModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E6500
 * Callers:
 *     ?QueryInterface@CAppControlsModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180121BB0 (-QueryInterface@CAppControlsModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppControlsModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180121BC0 (-QueryInterface@CAppControlsModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppControlsModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180121BD0 (-QueryInterface@CAppControlsModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppControlsModule@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180121BE0 (-QueryInterface@CAppControlsModule@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppControlsModule@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180121BF0 (-QueryInterface@CAppControlsModule@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CAppControlsModule::QueryInterface(CAppControlsModule *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_18056C950, riid, ppv);
  if ( result < 0 )
  {
    result = QISearch(this, &`CFrameModule::QueryInterface'::`2'::qit, riid, ppv);
    if ( result < 0 )
      return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
