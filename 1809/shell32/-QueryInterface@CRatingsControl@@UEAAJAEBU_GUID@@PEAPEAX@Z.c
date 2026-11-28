/*
 * XREFs of ?QueryInterface@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180399F20
 * Callers:
 *     ?QueryInterface@CRatingsControl@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129E50 (-QueryInterface@CRatingsControl@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129E60 (-QueryInterface@CRatingsControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129E70 (-QueryInterface@CRatingsControl@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129E80 (-QueryInterface@CRatingsControl@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129E90 (-QueryInterface@CRatingsControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129EA0 (-QueryInterface@CRatingsControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CRatingsControl_CreateInstance @ 0x18039BC60 (CRatingsControl_CreateInstance.c)
 * Callees:
 *     <none>
 */

int __fastcall CRatingsControl::QueryInterface(CRatingsControl *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805AAAE0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_180582110, riid, ppv);
  return result;
}
