/*
 * XREFs of ?_ShowDetails@COperationStatusTile@@AEAAJXZ @ 0x1803166E4
 * Callers:
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x180309A30 (-SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z.c)
 * Callees:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x180313F34 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x180453040 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_ShowDetails(COperationStatusTile *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  unsigned __int8 Descendent; // al
  CopyTileAnimationUtils *v5; // rcx
  struct DirectUI::Element *v6; // r8
  int v7; // ebx
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  unsigned __int8 v10; // al
  struct DirectUI::Element *v11; // r8

  v1 = (DirectUI::Element *)*((_QWORD *)this + 19);
  v3 = StrToID(L"eltDetails");
  Descendent = (unsigned __int8)DirectUI::Element::FindDescendent(v1, v3);
  LOBYTE(v5) = 1;
  v7 = CopyTileAnimationUtils::ShowAnimationElement(v5, Descendent, v6);
  if ( v7 >= 0 )
  {
    v8 = (DirectUI::Element *)*((_QWORD *)this + 19);
    v9 = StrToID(L"eltProgressBarContainer");
    v10 = (unsigned __int8)DirectUI::Element::FindDescendent(v8, v9);
    v7 = CopyTileAnimationUtils::ShowAnimationElement(0LL, v10, v11);
    if ( v7 >= 0 )
    {
      if ( *((_BYTE *)this + 160) )
        COperationStatusTileRateChart::_RefreshCore(
          *((HWND **)this + 22),
          *(_BYTE *)(*((_QWORD *)this + 22) + 2021LL) != 0 ? 2 : 0);
    }
  }
  return (unsigned int)v7;
}
