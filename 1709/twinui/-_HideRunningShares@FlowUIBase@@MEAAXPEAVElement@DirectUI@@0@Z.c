/*
 * XREFs of ?_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z @ 0x1803D3E80
 * Callers:
 *     ?_HideRunningShares@DeviceHierarchy@@EEAAXPEAVElement@DirectUI@@0@Z @ 0x1804B8290 (-_HideRunningShares@DeviceHierarchy@@EEAAXPEAVElement@DirectUI@@0@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1803B6A24 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 */

void __fastcall FlowUIBase::_HideRunningShares(
        FlowUIBase *this,
        DirectUI::Element *peViewContainer,
        DirectUI::Element *peRunningSharesUI)
{
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_RunningSharesToView);
  FireContentTransition(peRunningSharesUI, peViewContainer, 0LL);
  this->_fFocusSet = 0;
  FlowUIBase::_SetFocusOnFirstItem(this, peViewContainer);
}
