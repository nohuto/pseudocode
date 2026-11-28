/*
 * XREFs of ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x180196D20
 * Callers:
 *     ?Launch@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x1801967A0 (-Launch@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 *     ?Show@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x180196D10 (-Show@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x180196EDC (-_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows.c)
 *     ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x180196FE8 (-_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Wi.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x1801971B8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z @ 0x1801B2218 (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::ShowFlyout(CBaseTrayFlyoutExperienceManager **this)
{
  const struct _TlgProvider_t *v2; // rcx
  CDevicesFlowExperienceManager *v3; // rcx
  int DeviceDiscoveryTrayLocation; // ebx
  __int64 v5; // rdx
  _QWORD pData[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                           this,
                                           lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                                       + 8);
  if ( *(_DWORD *)v2 > 5u )
    TlgWrite(v2, &unk_180488AFD, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  pData[0] = 0LL;
  pData[1] = 0LL;
  DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_GetDeviceDiscoveryTrayLocation(
                                  v2,
                                  (struct Windows::Foundation::Rect *)pData);
  if ( DeviceDiscoveryTrayLocation < 0 )
  {
    v5 = 190LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)(unsigned int)DeviceDiscoveryTrayLocation);
    return (unsigned int)DeviceDiscoveryTrayLocation;
  }
  DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_PositionDeviceDiscoveryTrayLocation(
                                  v3,
                                  (struct Windows::Foundation::Rect *)pData);
  if ( DeviceDiscoveryTrayLocation < 0 )
  {
    v5 = 191LL;
    goto LABEL_5;
  }
  DeviceDiscoveryTrayLocation = CBaseTrayFlyoutExperienceManager::ShowFlyout(
                                  this[9],
                                  (const struct Windows::Foundation::Rect *)pData);
  if ( DeviceDiscoveryTrayLocation < 0 )
  {
    v5 = 192LL;
    goto LABEL_5;
  }
  return 0LL;
}
