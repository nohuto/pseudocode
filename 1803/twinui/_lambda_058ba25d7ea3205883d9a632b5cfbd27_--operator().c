/*
 * XREFs of _lambda_058ba25d7ea3205883d9a632b5cfbd27_::operator() @ 0x1801962BC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_058ba25d7ea3205883d9a632b5cfbd27___::Run @ 0x180196A90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_058ba25d7ea3205883d9a632b5cfbd27___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x180196EDC (-_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows.c)
 *     ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x180196FE8 (-_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Wi.c)
 */

__int64 __fastcall lambda_058ba25d7ea3205883d9a632b5cfbd27_::operator()(CDevicesFlowExperienceManager *a1)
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
      v4 = 331LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v4,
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
      v4 = 336LL;
      goto LABEL_4;
    }
    DeviceDiscoveryTrayLocation = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64 *))(**(_QWORD **)(*(_QWORD *)a1 + 72LL)
                                                                                          + 80LL))(
                                    *(_QWORD *)(*(_QWORD *)a1 + 72LL),
                                    &v7,
                                    &v6);
    if ( DeviceDiscoveryTrayLocation < 0 )
    {
      v4 = 337LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
