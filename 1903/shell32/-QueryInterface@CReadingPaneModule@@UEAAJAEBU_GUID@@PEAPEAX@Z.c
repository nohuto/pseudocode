/*
 * XREFs of ?QueryInterface@CReadingPaneModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180018BF0
 * Callers:
 *     ?QueryInterface@CReadingPaneModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122370 (-QueryInterface@CReadingPaneModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122380 (-QueryInterface@CReadingPaneModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122390 (-QueryInterface@CReadingPaneModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModule@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801223A0 (-QueryInterface@CReadingPaneModule@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C0E90 (-QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CReadingPaneModule::QueryInterface(CReadingPaneModule *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_18056AAA8, riid, ppv);
  if ( result < 0 )
    return CFrameModule::QueryInterface(this, riid, ppv);
  return result;
}
