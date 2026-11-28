/*
 * XREFs of ?_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z @ 0x1804B81F8
 * Callers:
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B7CF0 (-OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1803B6A24 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z @ 0x1804B8BE0 (-_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z.c)
 *     ?_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z @ 0x1804B8C68 (-_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z.c)
 */

void __fastcall DeviceHierarchy::_HandleInvokeDevicesUI(DeviceHierarchy *this, DEVICESFLOW_FLAGS a2)
{
  UINT v2; // edi

  v2 = 0;
  if ( !this->_fTapSendRequested )
  {
    if ( this->_fTapSendInit )
    {
      v2 = 1027;
    }
    else
    {
      DeviceHierarchy::_TraceConnectCharmDisplayUI(0);
      FireContentTransition(this->_peAppName, this->_peProgressContainer, 0LL);
      this->_fTapSendRequested = 1;
    }
  }
  if ( (unsigned int)WinSqmIsOptedIn(this) )
    DeviceHierarchy::_WriteUserActionSqm(this, DH_TapAndSend);
  if ( v2 )
  {
    DeviceHierarchy::_TraceConnectCharmDisplayUI(0);
    PostMessageW(this->_hwndMsgProxy, v2, 0LL, 4LL);
  }
}
