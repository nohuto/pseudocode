/*
 * XREFs of ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x1802D2E80
 * Callers:
 *     ?EnsureConsistentDisplayMode@COperationStatusTile@@UEAAJXZ @ 0x1802CCC60 (-EnsureConsistentDisplayMode@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ?_HideDetails@COperationStatusTile@@AEAAJXZ @ 0x1802D870C (-_HideDetails@COperationStatusTile@@AEAAJXZ.c)
 *     ?_ShowDetails@COperationStatusTile@@AEAAJXZ @ 0x1802DF4E4 (-_ShowDetails@COperationStatusTile@@AEAAJXZ.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1802DF6A8 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::SetTileDisplayMode(COperationStatusTile *this, char a2)
{
  char v3; // r14
  char v4; // cl
  unsigned int v6; // edi
  _QWORD *v7; // rax
  _DWORD *v8; // rax
  unsigned int v9; // eax
  int v10; // ecx
  DirectUI::Element *v11; // rcx
  COperationStatusTile *v12; // rcx

  v3 = 0;
  v4 = 0;
  v6 = -2147467259;
  v7 = (_QWORD *)*((_QWORD *)this + 63);
  if ( *v7 && (v8 = (_DWORD *)v7[1], v4 = 1, v8) && *v8 == 2 )
  {
    return 0;
  }
  else
  {
    *((_BYTE *)this + 136) = a2;
    if ( !v4 )
    {
      v9 = *((_DWORD *)this + 48);
      if ( v9 > 0xF || (v10 = 41477, !_bittest(&v10, v9)) )
        v3 = 1;
    }
    if ( *((_BYTE *)this + 512) )
    {
      v11 = (DirectUI::Element *)*((_QWORD *)this + 16);
      *((_BYTE *)v11 + 200) = 1;
      DirectUI::Element::EnsureVisible(v11);
    }
    if ( !v3
      || (int)COperationStatusTile::_StartAnimation((char *)this - 24, 4 - (unsigned int)(*((_BYTE *)this + 512) != 0)) < 0 )
    {
      v12 = (COperationStatusTile *)((char *)this - 24);
      if ( a2 )
        return (unsigned int)COperationStatusTile::_ShowDetails(v12);
      else
        return (unsigned int)COperationStatusTile::_HideDetails(v12);
    }
  }
  return v6;
}
