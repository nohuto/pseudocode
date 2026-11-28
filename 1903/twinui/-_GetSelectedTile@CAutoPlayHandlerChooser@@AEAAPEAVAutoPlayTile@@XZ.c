/*
 * XREFs of ?_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x180171BEC
 * Callers:
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x180172338 (-_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetFirstTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x1801719B0 (-_GetFirstTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ.c)
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z @ 0x1801723FC (-_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z.c)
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
