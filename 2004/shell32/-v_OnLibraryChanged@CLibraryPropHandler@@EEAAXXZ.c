/*
 * XREFs of ?v_OnLibraryChanged@CLibraryPropHandler@@EEAAXXZ @ 0x1804FB1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnLibraryChanged@CLibraryPropHandler@@AEAAXXZ @ 0x1804F9DEC (-_OnLibraryChanged@CLibraryPropHandler@@AEAAXXZ.c)
 */

void __fastcall CLibraryPropHandler::v_OnLibraryChanged(CLibraryPropHandler *this)
{
  CLibraryPropHandler::_OnLibraryChanged(this);
  *((_DWORD *)this + 248) = 1;
}
