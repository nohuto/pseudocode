/*
 * XREFs of _lambda_bbbe14e8d5fabaa6a6083332744b4cb5_::operator() @ 0x180204530
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bbbe14e8d5fabaa6a6083332744b4cb5___::Run @ 0x180204E50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bbbe14e8d5fabaa6a6083332744b4cb5___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x1802052C8 (-_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows.c)
 *     ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x1802053E8 (-_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Wi.c)
 */

__int64 __fastcall lambda_bbbe14e8d5fabaa6a6083332744b4cb5_::operator()(CDevicesFlowExperienceManager *a1)
{
  CDevicesFlowExperienceManager *v2; // rcx
  int DeviceDiscoveryTrayLocation; // ebx
  __int64 v4; // rdx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_BYTE *)(*(_QWORD *)a1 + 121LL) )
  {
    v7 = 0LL;
    v8 = 0LL;
    DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_GetDeviceDiscoveryTrayLocation(
                                    a1,
                                    (struct Windows::Foundation::Rect *)&v7);
    if ( DeviceDiscoveryTrayLocation < 0 )
    {
      v4 = 334LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
        (const char *)(unsigned int)DeviceDiscoveryTrayLocation);
      return (unsigned int)DeviceDiscoveryTrayLocation;
    }
    v6 = v8;
    DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_PositionDeviceDiscoveryTrayLocation(
                                    v2,
                                    (struct Windows::Foundation::Rect *)&v7);
    if ( DeviceDiscoveryTrayLocation < 0 )
    {
      v4 = 339LL;
      goto LABEL_4;
    }
    DeviceDiscoveryTrayLocation = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64 *))(**(_QWORD **)(*(_QWORD *)a1 + 72LL)
                                                                                          + 80LL))(
                                    *(_QWORD *)(*(_QWORD *)a1 + 72LL),
                                    &v7,
                                    &v6);
    if ( DeviceDiscoveryTrayLocation < 0 )
    {
      v4 = 340LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
