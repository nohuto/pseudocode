/*
 * XREFs of ?_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AEAAJPEAUIAutoplayHandler@@PEAPEAVAutoPlayTile@@@Z @ 0x18015669C
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x1801521E0 (-AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z @ 0x1801568B4 (-_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_RemoveAndGetHandler(
        DirectUI::Element **this,
        struct IAutoplayHandler *a2,
        struct AutoPlayTile **a3)
{
  __int64 v3; // rax
  signed int v6; // ebx
  int *v7; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_QWORD *)a2;
  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, LPVOID *))(v3 + 32))(a2, &pv);
  if ( v6 >= 0 )
  {
    v7 = (int *)CAutoPlayHandlerChooser::_TileFromID((CAutoPlayHandlerChooser *)this, (const unsigned __int16 *)pv);
    *a3 = (struct AutoPlayTile *)v7;
    v6 = v7 == 0LL ? 0x8000FFFF : 0;
    if ( v7 )
    {
      v8 = StrToID(off_1804922F8[v7[109]]);
      Descendent = DirectUI::Element::FindDescendent(this[29], v8);
      if ( Descendent )
      {
        v6 = 0;
        DirectUI::Element::Remove(Descendent, *a3);
      }
      else
      {
        v6 = -2147418113;
      }
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
