/*
 * XREFs of ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z @ 0x1800FBB74
 * Callers:
 *     ?DoesHandlerExist@CAutoPlayHandlerChooser@@MEAAHPEBG@Z @ 0x1800F87F0 (-DoesHandlerExist@CAutoPlayHandlerChooser@@MEAAHPEBG@Z.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x1800F9930 (-SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z.c)
 *     ?_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x1800FB460 (-_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ.c)
 *     ?_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AEAAJPEAUIAutoplayHandler@@PEAPEAVAutoPlayTile@@@Z @ 0x1800FB9A8 (-_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AEAAJPEAUIAutoplayHandler@@PEAPEAVAutoPlayTile@@@.c)
 * Callees:
 *     ?GetID@AutoPlayTile@@QEAAJPEAPEAG@Z @ 0x1800F8C5C (-GetID@AutoPlayTile@@QEAAJPEAPEAG@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800F97E4 (-Release@CValuePtr@@QEAAXXZ.c)
 */

struct AutoPlayTile *__fastcall CAutoPlayHandlerChooser::_TileFromID(CAutoPlayHandlerChooser *this, const WCHAR *a2)
{
  __int64 v2; // rbx
  wchar_t **v3; // r12
  unsigned int v4; // ebp
  CAutoPlayHandlerChooser *v5; // r13
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v9; // rsi
  __int64 v10; // r14
  __int64 v11; // rdi
  _QWORD *v12; // rax
  __int64 v13; // r15
  PCWSTR psz2; // [rsp+80h] [rbp+18h] BYREF
  DirectUI::Value *v18; // [rsp+88h] [rbp+20h] BYREF

  v2 = 0LL;
  v3 = off_180441E98;
  v4 = 0;
  v5 = this;
  do
  {
    if ( v2 )
      break;
    v6 = StrToID(*v3);
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)v5 + 29), v6);
    if ( Descendent )
    {
      v18 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v18);
      v9 = Children;
      if ( Children )
      {
        v10 = *Children & 0xFFFFFFF;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          v11 = 0LL;
          do
          {
            if ( v2 )
              break;
            v12 = v9 + 2;
            if ( (*v9 & 0x10000000) != 0 )
              v12 = (_QWORD *)*v12;
            v13 = v12[v11];
            if ( v13 && (int)AutoPlayTile::GetID((AutoPlayTile *)v12[v11], (unsigned __int16 **)&psz2) >= 0 )
            {
              if ( !StrCmpIW(a2, psz2) )
                v2 = v13;
              CoTaskMemFree((LPVOID)psz2);
            }
            ++v11;
          }
          while ( v11 < v10 );
          v5 = this;
        }
      }
      CValuePtr::Release(&v18);
    }
    ++v4;
    ++v3;
  }
  while ( v4 < 6 );
  return (struct AutoPlayTile *)v2;
}
