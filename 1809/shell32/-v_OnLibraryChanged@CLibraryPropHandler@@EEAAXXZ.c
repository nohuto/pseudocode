/*
 * XREFs of ?v_OnLibraryChanged@CLibraryPropHandler@@EEAAXXZ @ 0x1804D2C10
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnLibraryChanged@CLibraryPropHandler@@AEAAXXZ @ 0x1804D188C (-_OnLibraryChanged@CLibraryPropHandler@@AEAAXXZ.c)
 */

void __fastcall CLibraryPropHandler::v_OnLibraryChanged(CLibraryPropHandler *this)
{
  CLibraryPropHandler::_OnLibraryChanged(this);
  *((_DWORD *)this + 248) = 1;
}
