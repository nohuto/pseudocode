/*
 * XREFs of ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1802E248C
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x1802E2350 (-_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 * Callees:
 *     ?_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z @ 0x1802E02B4 (-_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1802E31F4 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z @ 0x18042D85C (-PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x18042DAC4 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_PrepareAnimationSwitchFromInterrupt(
        DirectUI::Element **this,
        struct DirectUI::Element **a2)
{
  struct DirectUI::Element **v2; // r9
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  CopyTileAnimationUtils *Descendent; // rax
  struct DirectUI::Element *v8; // rdx
  int v9; // ebx
  unsigned __int16 v10; // ax
  unsigned __int8 v11; // bl
  unsigned __int16 v12; // ax
  unsigned __int8 v13; // al
  CopyTileAnimationUtils *v14; // rcx
  bool v15; // si
  struct DirectUI::Element *v16; // r8
  CopyTileAnimationUtils *v17; // rcx
  struct DirectUI::Element *v18; // r8
  struct DirectUI::Element **v20; // [rsp+20h] [rbp-18h]

  v20 = a2 + 6;
  v2 = a2 + 5;
  if ( *((_BYTE *)this + 536) )
  {
    COperationStatusTile::_InitializeTileContentAnimationElements(this, 0LL, 0LL, v2, v20);
  }
  else
  {
    COperationStatusTile::_InitializeTileContentAnimationElements(this, a2 + 3, a2 + 4, v2, v20);
    v5 = StrToID(L"eltInterruptPane");
    a2[1] = DirectUI::Element::FindDescendent(this[19], v5);
  }
  v6 = StrToID(L"eltRegularTile");
  Descendent = DirectUI::Element::FindDescendent(this[19], v6);
  a2[2] = Descendent;
  v9 = CopyTileAnimationUtils::PrepareAnimationDestinationElement(Descendent, v8);
  if ( v9 >= 0 )
  {
    v10 = StrToID(L"eltDetails");
    v11 = (unsigned __int8)DirectUI::Element::FindDescendent(this[19], v10);
    v12 = StrToID(L"eltProgressBarContainer");
    v13 = (unsigned __int8)DirectUI::Element::FindDescendent(this[19], v12);
    LOBYTE(v14) = *((_BYTE *)this + 160);
    v15 = v13;
    v9 = CopyTileAnimationUtils::ShowAnimationElement(v14, v11, v16);
    if ( v9 >= 0 )
    {
      LOBYTE(v17) = *((_BYTE *)this + 160) == 0;
      v9 = CopyTileAnimationUtils::ShowAnimationElement(v17, v15, v18);
      if ( v9 >= 0 )
      {
        if ( *((_BYTE *)this + 160) )
          COperationStatusTileRateChart::_RefreshCore(this[22], *((_BYTE *)this[22] + 2021) != 0 ? 2 : 0);
      }
    }
  }
  return (unsigned int)v9;
}
