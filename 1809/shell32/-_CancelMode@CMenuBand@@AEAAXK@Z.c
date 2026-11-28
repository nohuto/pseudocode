/*
 * XREFs of ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18050F308
 * Callers:
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x1800B4180 (-_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z.c)
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800CED50 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?DoDefaultAction@CMenuBand@@UEAAJPEAUtagVARIANT@@@Z @ 0x18050D720 (-DoDefaultAction@CMenuBand@@UEAAJPEAUtagVARIANT@@@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x18050D8E4 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?OnSelect@CMenuBand@@UEAAJK@Z @ 0x18050E9D0 (-OnSelect@CMenuBand@@UEAAJK@Z.c)
 *     ?_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z @ 0x18050FC00 (-_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z.c)
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x1805100D4 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z @ 0x18051BEB8 (-_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18051C860 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x18050E384 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z @ 0x1805107FC (-_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z.c)
 */

void __fastcall CMenuBand::_CancelMode(struct IUnknown **this, unsigned int a2, const struct _GUID *a3)
{
  if ( ((_DWORD)this[42] & 0x200) != 0 )
    CMenuBand::_UIActivateIOAndHandleExpand((CMenuBand *)this, 0, 0LL, 1);
  else
    IUnknown_OnSelect(this[1], a2, a3);
  CMenuBand::_OnExpandChange((CMenuBand *)this, 2u);
}
