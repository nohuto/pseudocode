/*
 * XREFs of ?QueryInterface@CSaveControlsModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B1D20
 * Callers:
 *     ?QueryInterface@CSaveControlsModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5D90 (-QueryInterface@CSaveControlsModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5DA0 (-QueryInterface@CSaveControlsModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5DB0 (-QueryInterface@CSaveControlsModule@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5DC0 (-QueryInterface@CSaveControlsModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5DD0 (-QueryInterface@CSaveControlsModule@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006AE90 (-QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CSaveControlsModule::QueryInterface(CSaveControlsModule *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1804E9750, riid, ppv);
  if ( result < 0 )
    return CFrameModule::QueryInterface(this, riid, ppv);
  return result;
}
