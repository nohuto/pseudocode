/*
 * XREFs of ?QueryInterface@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180335010
 * Callers:
 *     ?QueryInterface@CRatingsControl@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3B50 (-QueryInterface@CRatingsControl@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3B60 (-QueryInterface@CRatingsControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3B70 (-QueryInterface@CRatingsControl@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3B80 (-QueryInterface@CRatingsControl@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3B90 (-QueryInterface@CRatingsControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3BA0 (-QueryInterface@CRatingsControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CRatingsControl_CreateInstance @ 0x180336AE0 (CRatingsControl_CreateInstance.c)
 * Callees:
 *     <none>
 */

int __fastcall CRatingsControl::QueryInterface(CRatingsControl *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805321D0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_1805089A0, riid, ppv);
  return result;
}
