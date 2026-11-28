/*
 * XREFs of ?_PrepareAnimationTileClose@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1802E26D4
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x1802E2350 (-_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 * Callees:
 *     ?_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z @ 0x1802E02B4 (-_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000.c)
 */

__int64 __fastcall COperationStatusTile::_PrepareAnimationTileClose(
        DirectUI::Element **this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_DATA *a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v6; // ax

  v4 = StrToID(L"eltRegularTile");
  Descendent = DirectUI::Element::FindDescendent(this[19], v4);
  *((_QWORD *)a2 + 1) = Descendent;
  if ( DirectUI::Element::GetLayoutPos(Descendent) == -3 )
  {
    v6 = StrToID(L"eltInterruptPane");
    *((_QWORD *)a2 + 1) = DirectUI::Element::FindDescendent(this[19], v6);
  }
  COperationStatusTile::_InitializeTileContentAnimationElements(
    this,
    (struct DirectUI::Element **)a2 + 3,
    (struct DirectUI::Element **)a2 + 4,
    0LL,
    0LL);
  return 0LL;
}
