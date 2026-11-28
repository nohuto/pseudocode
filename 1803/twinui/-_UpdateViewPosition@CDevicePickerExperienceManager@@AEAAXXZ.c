/*
 * XREFs of ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x18019A7A4
 * Callers:
 *     ?OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18019A080 (-OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x18019A580 (-ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI.c)
 * Callees:
 *     WPP_SF_d @ 0x1800FBE40 (WPP_SF_d.c)
 *     WPP_SF_dddd @ 0x180198FE8 (WPP_SF_dddd.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x1801B8030 (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 */

void __fastcall CDevicePickerExperienceManager::_UpdateViewPosition(const struct tagRECT *this)
{
  int v2; // eax
  LONG top; // [rsp+20h] [rbp-28h]
  LONG right; // [rsp+28h] [rbp-20h]
  LONG bottom; // [rsp+30h] [rbp-18h]

  if ( *(_QWORD *)&this[6].left && LOBYTE(this[19].left) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      bottom = this[18].bottom;
      right = this[18].right;
      top = this[18].top;
      WPP_SF_dddd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Du,
        &WPP_81250aa5a2c13a8e9471b1388bbbcd97_Traceguids,
        this[18].left,
        top,
        right,
        bottom);
    }
    v2 = CSingleViewShellExperience::SetPosition((CSingleViewShellExperience *)&this[4].right, this + 18);
    if ( v2 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Eu,
        (__int64)&WPP_81250aa5a2c13a8e9471b1388bbbcd97_Traceguids,
        v2);
  }
}
