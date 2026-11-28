/*
 * XREFs of ?_HideRunningShares@DeviceHierarchy@@EEAAXPEAVElement@DirectUI@@0@Z @ 0x1804B8290
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z @ 0x1803D3E80 (-_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z.c)
 */

void __fastcall DeviceHierarchy::_HideRunningShares(
        DeviceHierarchy *this,
        DirectUI::Element *peViewContainer,
        DirectUI::Element *peRunningSharesUI)
{
  FlowUIBase::_HideRunningShares(this, peViewContainer, peRunningSharesUI);
  DeviceHierarchy::_SetTitleAndLinks(this, 9520, 1);
}
