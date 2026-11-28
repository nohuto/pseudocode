/*
 * XREFs of ?QueryInterface@CLibraryPropHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D05A0
 * Callers:
 *     ?QueryInterface@CLibraryPropHandler@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124AB0 (-QueryInterface@CLibraryPropHandler@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124AC0 (-QueryInterface@CLibraryPropHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124AD0 (-QueryInterface@CLibraryPropHandler@@WBII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124AE0 (-QueryInterface@CLibraryPropHandler@@WBJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124AF0 (-QueryInterface@CLibraryPropHandler@@WBJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124B00 (-QueryInterface@CLibraryPropHandler@@WBKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CLibraryPropHandler_CreateInstance @ 0x1804D4590 (CLibraryPropHandler_CreateInstance.c)
 * Callees:
 *     <none>
 */

int __fastcall CLibraryPropHandler::QueryInterface(CLibraryPropHandler *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805847B0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_1805B0EC0, riid, ppv);
  return result;
}
