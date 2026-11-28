/*
 * XREFs of ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x1802D2B50
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x1802E0928 (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802E1400 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800C9860 (IsDesktopExplorerProcess.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetStatusTile@COperationStatusService@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1802D3270 (-GetStatusTile@COperationStatusService@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FlashOperationManagerWindow@COperationStatusService@@AEAAXK@Z @ 0x1802DD20C (-_FlashOperationManagerWindow@COperationStatusService@@AEAAXK@Z.c)
 *     ?_FlashWindowNoTeardownMosh@COperationStatusService@@AEAAJXZ @ 0x1802DD330 (-_FlashWindowNoTeardownMosh@COperationStatusService@@AEAAJXZ.c)
 *     ?_IsLauncherHidden@COperationStatusService@@AEAA_NXZ @ 0x1802DFC84 (-_IsLauncherHidden@COperationStatusService@@AEAA_NXZ.c)
 *     ?_IsSystemInDesktopMode@COperationStatusService@@AEAA_NXZ @ 0x1802DFE50 (-_IsSystemInDesktopMode@COperationStatusService@@AEAA_NXZ.c)
 */

__int64 __fastcall COperationStatusService::FlashOperationManagerWindow(
        COperationStatusService *a1,
        unsigned int a2,
        int a3)
{
  COperationStatusService *v3; // rbx
  int v7; // edi
  HWND HWND; // rax
  int v10; // [rsp+20h] [rbp-38h] BYREF
  void *v11; // [rsp+28h] [rbp-30h] BYREF

  v3 = (COperationStatusService *)((char *)a1 - 48);
  v7 = 0;
  HWND = DirectUI::NativeHWNDHost::GetHWND((COperationStatusService *)((char *)a1 - 48));
  if ( IsWindowVisible(HWND) )
  {
    v11 = 0LL;
    if ( (int)COperationStatusService::GetStatusTile(a1, a2, &GUID_f55e94e4_7bd2_4b07_9729_ea41142376ee, &v11) >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v11 + 120LL))(v11, &v10);
      if ( v7 >= 0 )
      {
        if ( !IsDesktopExplorerProcess()
          || COperationStatusService::_IsLauncherHidden(v3) && COperationStatusService::_IsSystemInDesktopMode(v3) )
        {
          COperationStatusService::_FlashOperationManagerWindow(v3, 3u);
        }
        else if ( (v10 == 2 || v10 == 5) && a3 == 1 )
        {
          v7 = COperationStatusService::_FlashWindowNoTeardownMosh(v3);
        }
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
  }
  else
  {
    COperationStatusService::_FlashOperationManagerWindow(v3, 0x43u);
  }
  return (unsigned int)v7;
}
