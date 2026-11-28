/*
 * XREFs of ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z @ 0x1801723FC
 * Callers:
 *     ?DoesHandlerExist@CAutoPlayHandlerChooser@@MEAAHPEBG@Z @ 0x18016EAE0 (-DoesHandlerExist@CAutoPlayHandlerChooser@@MEAAHPEBG@Z.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x18016FE40 (-SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z.c)
 *     ?_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x180171BEC (-_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ.c)
 *     ?_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AEAAJPEAUIAutoplayHandler@@PEAPEAVAutoPlayTile@@@Z @ 0x1801721F8 (-_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AEAAJPEAUIAutoplayHandler@@PEAPEAVAutoPlayTile@@@.c)
 * Callees:
 *     ?GetID@AutoPlayTile@@QEAAJPEAPEAG@Z @ 0x18016EFCC (-GetID@AutoPlayTile@@QEAAJPEAPEAG@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 */

AutoPlayTile *__fastcall CAutoPlayHandlerChooser::_TileFromID(CAutoPlayHandlerChooser *this, const wchar_t *pszID)
{
  __int64 v2; // rbx
  const wchar_t *const *v3; // r12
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
  wchar_t *pszTestTileID; // [rsp+80h] [rbp+18h] BYREF
  CValuePtr spvValue; // [rsp+88h] [rbp+20h] BYREF

  v2 = 0LL;
  v3 = g_rgGroupItemElements;
  v4 = 0;
  v5 = this;
  do
  {
    if ( v2 )
      break;
    v6 = StrToID(*v3);
    Descendent = DirectUI::Element::FindDescendent(v5->_peRoot, v6);
    if ( Descendent )
    {
      spvValue._pv = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &spvValue);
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
            if ( v13 && (int)AutoPlayTile::GetID((AutoPlayTile *)v12[v11], &pszTestTileID) >= 0 )
            {
              if ( !StrCmpIW(pszID, pszTestTileID) )
                v2 = v13;
              CoTaskMemFree(pszTestTileID);
            }
            ++v11;
          }
          while ( v11 < v10 );
          v5 = this;
        }
      }
      CValuePtr::Release(&spvValue);
    }
    ++v4;
    ++v3;
  }
  while ( v4 < 6 );
  return (AutoPlayTile *)v2;
}
