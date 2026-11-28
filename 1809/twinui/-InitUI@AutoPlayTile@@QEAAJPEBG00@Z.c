/*
 * XREFs of ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x1801536EC
 * Callers:
 *     ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z @ 0x180152AE0 (-CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@.c)
 *     ?_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z @ 0x180156100 (-_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z.c)
 * Callees:
 *     ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z @ 0x180155F18 (-_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z.c)
 *     ?_InitializeColor@AutoPlayTile@@AEAAJXZ @ 0x180156254 (-_InitializeColor@AutoPlayTile@@AEAAJXZ.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803EED50 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementBitmap@@YAJPEAVElement@DirectUI@@PEAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z @ 0x1803EEE1C (-DUI_SetElementBitmap@@YAJPEAVElement@DirectUI@@PEAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z.c)
 */

int __fastcall AutoPlayTile::InitUI(
        AutoPlayTile *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rbp
  AutoPlayTile *v10; // rcx
  __int64 v11; // r8
  int result; // eax
  HBITMAP v13; // [rsp+30h] [rbp-18h] BYREF

  v8 = StrToID(L"eIcon");
  v13 = 0LL;
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  if ( AutoPlayTile::_GetIconFromPath(v10, a2, &v13) >= 0 )
  {
    LOBYTE(v11) = 2;
    DUI_SetElementBitmap(Descendent, v13, v11, 0xFFFFFFFFLL);
  }
  result = DUI_SetDescendentElementText(this, L"eAction", a3, 0LL);
  if ( result >= 0 )
  {
    if ( a4 )
      result = DUI_SetDescendentElementText(this, L"eProvider", a4, 0LL);
    if ( result >= 0 )
    {
      result = AutoPlayTile::_InitializeColor(this);
      if ( result >= 0 )
        return DirectUI::TouchButton::SetHandleEnter(this, 1);
    }
  }
  return result;
}
