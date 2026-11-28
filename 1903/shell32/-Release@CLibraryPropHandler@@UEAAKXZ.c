/*
 * XREFs of ?Release@CLibraryPropHandler@@UEAAKXZ @ 0x1804D07B0
 * Callers:
 *     ?Release@CLibraryPropHandler@@W7EAAKXZ @ 0x180124B40 (-Release@CLibraryPropHandler@@W7EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBA@EAAKXZ @ 0x180124B50 (-Release@CLibraryPropHandler@@WBA@EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBII@EAAKXZ @ 0x180124B60 (-Release@CLibraryPropHandler@@WBII@EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBJA@EAAKXZ @ 0x180124B70 (-Release@CLibraryPropHandler@@WBJA@EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBJI@EAAKXZ @ 0x180124B80 (-Release@CLibraryPropHandler@@WBJI@EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBKA@EAAKXZ @ 0x180124B90 (-Release@CLibraryPropHandler@@WBKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CLibraryPropHandler::Release(CLibraryPropHandler *this)
{
  return CManageLibraryLocationBase::Release(this);
}
