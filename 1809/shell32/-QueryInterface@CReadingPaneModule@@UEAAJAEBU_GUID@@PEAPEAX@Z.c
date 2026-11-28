/*
 * XREFs of ?QueryInterface@CReadingPaneModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180014850
 * Callers:
 *     ?QueryInterface@CReadingPaneModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012BB40 (-QueryInterface@CReadingPaneModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012BB50 (-QueryInterface@CReadingPaneModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012BB60 (-QueryInterface@CReadingPaneModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModule@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012BB70 (-QueryInterface@CReadingPaneModule@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180066820 (-QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CReadingPaneModule::QueryInterface(CReadingPaneModule *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1805658F8, riid, ppv);
  if ( result < 0 )
    return CFrameModule::QueryInterface(this, riid, ppv);
  return result;
}
