/*
 * XREFs of ?_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z @ 0x18045D470
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetTitleAndLinks@DeviceHierarchy@@AEAAXH_N@Z @ 0x18045D0BC (-_SetTitleAndLinks@DeviceHierarchy@@AEAAXH_N@Z.c)
 */

void __fastcall DeviceHierarchy::_ShowRunningShares(DeviceHierarchy *this, unsigned int dwFlags, const _GUID *guidID)
{
  DeviceHierarchy::_SetTitleAndLinks(this, 0x2535u, 0);
  FlowUIBase::_ShowRunningShares(this, dwFlags, guidID);
}
