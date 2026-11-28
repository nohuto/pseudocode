/*
 * XREFs of ?_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x180152ABC
 * Callers:
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x180153214 (-_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?_GetFirstTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x180152880 (-_GetFirstTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ.c)
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z @ 0x1801532D8 (-_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z.c)
 */

struct AutoPlayTile *__fastcall CAutoPlayHandlerChooser::_GetSelectedTile(CAutoPlayHandlerChooser *this)
{
  __int64 v2; // rcx
  struct AutoPlayTile *v3; // rbx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  pv = 0LL;
  v2 = *((_QWORD *)this + 30);
  if ( !v2 || (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v2 + 32LL))(v2, &pv) < 0 )
    return CAutoPlayHandlerChooser::_GetFirstTile((DirectUI::Element **)this);
  v3 = CAutoPlayHandlerChooser::_TileFromID(this, (const unsigned __int16 *)pv);
  CoTaskMemFree(pv);
  return v3;
}
