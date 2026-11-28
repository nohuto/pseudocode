/*
 * XREFs of ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z @ 0x18026B178
 * Callers:
 *     ?InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18026C34C (-InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18026D450 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x1802707C0 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027239C (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x180273794 (-_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z @ 0x18026B1FC (-DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z.c)
 */

__int64 __fastcall DUI_SetDescendentElementFontSizeForScaleFactor(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        double a3)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v4);
  if ( !Descendent )
  {
    v6 = -2147023728;
    v7 = 94LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = DUI_SetElementFontSizeForScaleFactor(Descendent, a3);
  if ( v6 < 0 )
  {
    v7 = 95LL;
    goto LABEL_3;
  }
  return 0LL;
}
