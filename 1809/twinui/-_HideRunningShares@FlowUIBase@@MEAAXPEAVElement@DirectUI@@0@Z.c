/*
 * XREFs of ?_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z @ 0x180386570
 * Callers:
 *     ?_HideRunningShares@DeviceHierarchy@@EEAAXPEAVElement@DirectUI@@0@Z @ 0x1804426B0 (-_HideRunningShares@DeviceHierarchy@@EEAAXPEAVElement@DirectUI@@0@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x180367704 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 */

void __fastcall FlowUIBase::_HideRunningShares(
        FlowUIBase *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Share_RunningSharesToView, (__int64)a3);
  FireContentTransition(a3, a2, 0LL);
  *((_BYTE *)this + 332) = 0;
  FlowUIBase::_SetFocusOnFirstItem(this, a2);
}
