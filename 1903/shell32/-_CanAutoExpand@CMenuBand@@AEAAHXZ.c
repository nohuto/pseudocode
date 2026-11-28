/*
 * XREFs of ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x180094D38
 * Callers:
 *     ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z @ 0x180094AD0 (-Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z.c)
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x180094BF0 (-GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 *     ?IsExpanded@CMenuBand@@UEAAJXZ @ 0x1801009A0 (-IsExpanded@CMenuBand@@UEAAJXZ.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x18050F6B4 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?GetState@CMenuBand@@UEAAJPEAH000@Z @ 0x18050FDD0 (-GetState@CMenuBand@@UEAAJPEAH000@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x180510370 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x180512110 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::_CanAutoExpand(CMenuBand *this)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = SHWindowsPolicy(&POLID_AlwaysShowClassicMenu);
  v3 = 0;
  if ( !v2 )
    return (*((_DWORD *)this + 76) & 0x100) != 0;
  return v3;
}
