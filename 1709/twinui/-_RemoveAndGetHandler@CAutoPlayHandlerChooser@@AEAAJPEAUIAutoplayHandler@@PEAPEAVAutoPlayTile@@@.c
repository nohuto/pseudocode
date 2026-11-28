/*
 * XREFs of ?_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AEAAJPEAUIAutoplayHandler@@PEAPEAVAutoPlayTile@@@Z @ 0x1801BD6B0
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x1801B9900 (-AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z @ 0x1801BD87C (-_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_RemoveAndGetHandler(
        CAutoPlayHandlerChooser *this,
        IAutoplayHandler *pHandler,
        AutoPlayTile **ppAutoPlayTile)
{
  IAutoplayHandler_vtbl *v3; // rax
  signed int v6; // ebx
  AutoPlayTile *v7; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  wchar_t *pszHandlerID; // [rsp+38h] [rbp+10h] BYREF

  v3 = pHandler->__vftable;
  *ppAutoPlayTile = 0LL;
  v6 = v3->GetID(pHandler, &pszHandlerID);
  if ( v6 >= 0 )
  {
    v7 = CAutoPlayHandlerChooser::_TileFromID(this, pszHandlerID);
    *ppAutoPlayTile = v7;
    v6 = v7 == 0LL ? 0x8000FFFF : 0;
    if ( v7 )
    {
      v8 = StrToID(g_rgGroupItemElements[v7->_iGroupID]);
      Descendent = DirectUI::Element::FindDescendent(this->_peRoot, v8);
      if ( Descendent )
      {
        v6 = 0;
        DirectUI::Element::Remove(Descendent, *ppAutoPlayTile);
      }
      else
      {
        v6 = -2147418113;
      }
    }
    CoTaskMemFree(pszHandlerID);
  }
  return (unsigned int)v6;
}
