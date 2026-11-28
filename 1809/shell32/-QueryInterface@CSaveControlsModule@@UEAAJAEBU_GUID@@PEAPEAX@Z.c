/*
 * XREFs of ?QueryInterface@CSaveControlsModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FDAA0
 * Callers:
 *     ?QueryInterface@CSaveControlsModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012C010 (-QueryInterface@CSaveControlsModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012C020 (-QueryInterface@CSaveControlsModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012C030 (-QueryInterface@CSaveControlsModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012C040 (-QueryInterface@CSaveControlsModule@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012C050 (-QueryInterface@CSaveControlsModule@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180066820 (-QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CSaveControlsModule::QueryInterface(CSaveControlsModule *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_180572C80, riid, ppv);
  if ( result < 0 )
    return CFrameModule::QueryInterface(this, riid, ppv);
  return result;
}
