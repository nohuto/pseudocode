/*
 * XREFs of ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x180094F40
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800947D0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ??0CMenuBand@@QEAA@XZ @ 0x18009498C (--0CMenuBand@@QEAA@XZ.c)
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x180094D80 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x180095BD8 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18050D4F0 (-Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 *     ??1CMenuBand@@EEAA@XZ @ 0x18050EEAC (--1CMenuBand@@EEAA@XZ.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x18050FA70 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x180510370 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x18051141C (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z @ 0x1805116C0 (-_ExitMenuMode@CMenuBand@@AEAAXH@Z.c)
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x180511EB4 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z @ 0x18051CD84 (-PopupOpen@CMenuToolbarBase@@QEAAJH@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18051E6A0 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x180521610 (-HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 *     ?_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z @ 0x180524270 (-_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180524930 (-_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x180526FA0 (-HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z @ 0x180527734 (-_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z.c)
 *     ?MsgHook@CMenuAgent@@SA_JH_K_J@Z @ 0x180529D00 (-MsgHook@CMenuAgent@@SA_JH_K_J@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

struct CMBMsgFilter *GetMessageFilter(void)
{
  LPVOID Value; // rbx
  _DWORD *v2; // rax

  if ( g_tlsMessageFilter == -1 )
    return (struct CMBMsgFilter *)&g_msgfilter;
  Value = TlsGetValue(g_tlsMessageFilter);
  if ( !Value )
  {
    v2 = DirectUI::HAllocAndZero((DirectUI *)0x240);
    Value = v2;
    if ( v2 )
    {
      v2[130] |= 0x40u;
      TlsSetValue(g_tlsMessageFilter, v2);
      return (struct CMBMsgFilter *)Value;
    }
    return (struct CMBMsgFilter *)&g_msgfilter;
  }
  return (struct CMBMsgFilter *)Value;
}
