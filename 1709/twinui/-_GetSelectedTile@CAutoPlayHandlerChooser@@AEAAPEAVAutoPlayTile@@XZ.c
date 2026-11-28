/*
 * XREFs of ?_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x1801BD168
 * Callers:
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x1801BD7C4 (-_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetFirstTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x1801BCF5C (-_GetFirstTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ.c)
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z @ 0x1801BD87C (-_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z.c)
 */

AutoPlayTile *__fastcall CAutoPlayHandlerChooser::_GetSelectedTile(CAutoPlayHandlerChooser *this)
{
  IAutoplayHandler *ptr; // rcx
  AutoPlayTile *v3; // rbx
  wchar_t *pszSelectedHandlerId; // [rsp+30h] [rbp+8h] BYREF

  pszSelectedHandlerId = 0LL;
  ptr = this->_spSelectedHandler.ptr_;
  if ( !ptr || ptr->GetID(ptr, &pszSelectedHandlerId) < 0 )
    return CAutoPlayHandlerChooser::_GetFirstTile(this);
  v3 = CAutoPlayHandlerChooser::_TileFromID(this, pszSelectedHandlerId);
  CoTaskMemFree(pszSelectedHandlerId);
  return v3;
}
