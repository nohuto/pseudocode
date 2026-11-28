/*
 * XREFs of ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18053AC98
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18009FFC0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x1800A5A00 (-_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z.c)
 *     ?DoDefaultAction@CMenuBand@@UEAAJPEAUtagVARIANT@@@Z @ 0x180539000 (-DoDefaultAction@CMenuBand@@UEAAJPEAUtagVARIANT@@@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180539214 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?OnSelect@CMenuBand@@UEAAJK@Z @ 0x18053A300 (-OnSelect@CMenuBand@@UEAAJK@Z.c)
 *     ?_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z @ 0x18053B598 (-_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z.c)
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x18053BA6C (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z @ 0x180547B58 (-_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180548520 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x180539CB8 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z @ 0x18053C194 (-_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z.c)
 */

void __fastcall CMenuBand::_CancelMode(struct IUnknown **this, unsigned int a2, const struct _GUID *a3)
{
  if ( ((_DWORD)this[42] & 0x200) != 0 )
    CMenuBand::_UIActivateIOAndHandleExpand((CMenuBand *)this, 0, 0LL, 1);
  else
    IUnknown_OnSelect(this[1], a2, a3);
  CMenuBand::_OnExpandChange((CMenuBand *)this, 2u);
}
