/*
 * XREFs of ?_ShowDetails@COperationStatusTile@@AEAAJXZ @ 0x1802DF4E4
 * Callers:
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x1802D2E80 (-SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z.c)
 * Callees:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1802DCF3C (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x18042F454 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_ShowDetails(COperationStatusTile *this)
{
  unsigned __int16 v2; // ax
  unsigned __int8 Descendent; // al
  CopyTileAnimationUtils *v4; // rcx
  struct DirectUI::Element *v5; // r8
  int v6; // edi
  unsigned __int16 v7; // ax
  unsigned __int8 v8; // al
  struct DirectUI::Element *v9; // r8

  v2 = StrToID(L"eltDetails");
  Descendent = (unsigned __int8)DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 19), v2);
  LOBYTE(v4) = 1;
  v6 = CopyTileAnimationUtils::ShowAnimationElement(v4, Descendent, v5);
  if ( v6 >= 0 )
  {
    v7 = StrToID(L"eltProgressBarContainer");
    v8 = (unsigned __int8)DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 19), v7);
    v6 = CopyTileAnimationUtils::ShowAnimationElement(0LL, v8, v9);
    if ( v6 >= 0 )
    {
      if ( *((_BYTE *)this + 160) )
        COperationStatusTileRateChart::_RefreshCore(
          *((HWND **)this + 22),
          *(_BYTE *)(*((_QWORD *)this + 22) + 2021LL) != 0 ? 2 : 0);
    }
  }
  return (unsigned int)v6;
}
