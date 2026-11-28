/*
 * XREFs of ?QueryInterface@CLibraryPropHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CEEB0
 * Callers:
 *     ?QueryInterface@CLibraryPropHandler@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E340 (-QueryInterface@CLibraryPropHandler@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E350 (-QueryInterface@CLibraryPropHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E360 (-QueryInterface@CLibraryPropHandler@@WBII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E370 (-QueryInterface@CLibraryPropHandler@@WBJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E380 (-QueryInterface@CLibraryPropHandler@@WBJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E390 (-QueryInterface@CLibraryPropHandler@@WBKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CLibraryPropHandler_CreateInstance @ 0x1804D2E60 (CLibraryPropHandler_CreateInstance.c)
 * Callees:
 *     <none>
 */

int __fastcall CLibraryPropHandler::QueryInterface(CLibraryPropHandler *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_180581ED0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_1805AE7C0, riid, ppv);
  return result;
}
