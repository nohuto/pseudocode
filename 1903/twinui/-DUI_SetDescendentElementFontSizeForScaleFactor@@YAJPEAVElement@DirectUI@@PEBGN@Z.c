/*
 * XREFs of ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z @ 0x18026C378
 * Callers:
 *     ?InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18026D54C (-InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18026E650 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180271A00 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802735DC (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x1802749D4 (-_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z @ 0x18026C3FC (-DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z.c)
 */

__int64 __fastcall DUI_SetDescendentElementFontSizeForScaleFactor(
        DirectUI::Element *element,
        const wchar_t *descendentName,
        long double scaleFactor)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  HRESULT v6; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = StrToID(descendentName);
  Descendent = DirectUI::Element::FindDescendent(element, v4);
  if ( !Descendent )
  {
    v6 = -2147023728;
    v7 = 94;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      v6);
    return (unsigned int)v6;
  }
  v6 = DUI_SetElementFontSizeForScaleFactor(Descendent, scaleFactor);
  if ( v6 < 0 )
  {
    v7 = 95;
    goto LABEL_3;
  }
  return 0LL;
}
