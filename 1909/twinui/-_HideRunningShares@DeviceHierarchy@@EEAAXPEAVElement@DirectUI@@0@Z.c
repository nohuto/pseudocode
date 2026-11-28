/*
 * XREFs of ?_HideRunningShares@DeviceHierarchy@@EEAAXPEAVElement@DirectUI@@0@Z @ 0x18045C200
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z @ 0x1803A61A0 (-_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z.c)
 */

void __fastcall DeviceHierarchy::_HideRunningShares(
        DeviceHierarchy *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  FlowUIBase::_HideRunningShares(this, a2, a3);
  DeviceHierarchy::_SetTitleAndLinks(this, 9520, 1);
}
