/*
 * XREFs of ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x180207730
 * Callers:
 *     ?Launch@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x1802070C0 (-Launch@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 *     ?Show@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x180207720 (-Show@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x1802078F8 (-_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows.c)
 *     ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x180207A18 (-_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Wi.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z @ 0x18022354C (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::ShowFlyout(CDevicesFlowExperienceManager *this)
{
  _TlgProvider_t *m_providerHandle; // rcx
  CDevicesFlowExperienceManager *v3; // rcx
  HRESULT DeviceDiscoveryTrayLocation; // ebx
  unsigned int v5; // edx
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  m_providerHandle = (_TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                         (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                                         (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_194._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  _TlgData[0].Ptr = 0LL;
  *(_QWORD *)&_TlgData[0].Size = 0LL;
  DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_GetDeviceDiscoveryTrayLocation(
                                  (CDevicesFlowExperienceManager *)m_providerHandle,
                                  (Windows::Foundation::Rect *)_TlgData);
  if ( DeviceDiscoveryTrayLocation < 0 )
  {
    v5 = 191;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      DeviceDiscoveryTrayLocation);
    return (unsigned int)DeviceDiscoveryTrayLocation;
  }
  DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_PositionDeviceDiscoveryTrayLocation(
                                  v3,
                                  (Windows::Foundation::Rect *)_TlgData);
  if ( DeviceDiscoveryTrayLocation < 0 )
  {
    v5 = 192;
    goto LABEL_5;
  }
  DeviceDiscoveryTrayLocation = CBaseTrayFlyoutExperienceManager::ShowFlyout(
                                  this->_flyoutManager.ptr_,
                                  (const Windows::Foundation::Rect *)_TlgData);
  if ( DeviceDiscoveryTrayLocation < 0 )
  {
    v5 = 193;
    goto LABEL_5;
  }
  return 0LL;
}
