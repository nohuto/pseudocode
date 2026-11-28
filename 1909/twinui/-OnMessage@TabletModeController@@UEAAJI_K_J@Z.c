/*
 * XREFs of ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x1803F8030
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x1800182C4 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x1800182E8 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FAB8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078BA0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x18008C260 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@@Z @ 0x1800AE01C (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_dfd836ec78b80cd4ee71c155120c5053___ @ 0x1803F745C (Windows--Internal--ComTaskPool--QueueTask__lambda_dfd836ec78b80cd4ee71c155120c5053___.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803FA658 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 */

__int64 __fastcall TabletModeController::OnMessage(TabletModeController *this, __int64 a2, __int64 a3, const WCHAR *a4)
{
  char v6; // si
  bool v7; // zf
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rdx
  int SystemMetrics; // eax
  int v15; // esi
  char *v16; // rbx
  unsigned int v17; // r8d
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // edi
  __int64 v21; // [rsp+30h] [rbp-10h] BYREF
  int v22; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  RTL_SRWLOCK *v24; // [rsp+60h] [rbp+20h] BYREF
  __int64 v25; // [rsp+78h] [rbp+38h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v24, (RTL_SRWLOCK *)this + 11);
  v6 = *((_BYTE *)this + 544);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v24);
  if ( !a4 || CompareStringW(0x7Fu, 1u, a4, -1, L"ConvertibleSlateMode", -1) != 2 )
    return 0LL;
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 444));
  *((_DWORD *)this + 113) = *((_DWORD *)this + 114);
  v7 = *((_DWORD *)this + 16) == 1;
  *((_DWORD *)this + 115) = -1;
  *((_DWORD *)this + 114) = v7;
  if ( TabletModeControllerTelemetry::IsEnabled(v8) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v9,
      (void (__cdecl *)())lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::TabletModeCSMEvent_(
      v10,
      *((_DWORD *)this + 111),
      *((_DWORD *)this + 112),
      *((_DWORD *)this + 113),
      *((_DWORD *)this + 114),
      *((_DWORD *)this + 115));
  }
  if ( !v6 )
    return 0LL;
  v11 = (*(__int64 (__fastcall **)(char *, RTL_SRWLOCK **))(*((_QWORD *)this - 2) + 48LL))((char *)this - 16, &v24);
  if ( v11 < 0 )
  {
    v12 = 246LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  if ( !(_DWORD)v24 )
    return 0LL;
  SystemMetrics = GetSystemMetrics(8195);
  v15 = SystemMetrics == 0;
  if ( v15 == *((_DWORD *)this + 16) )
  {
    TabletModeToast::RemoveToast();
    return 0LL;
  }
  if ( (_DWORD)v24 != 1 )
  {
    if ( (_DWORD)v24 == 2 )
    {
      v11 = (*(__int64 (__fastcall **)(char *, bool, __int64))(*((_QWORD *)this - 2) + 32LL))(
              (char *)this - 16,
              SystemMetrics == 0,
              10LL);
      if ( v11 < 0 )
      {
        v12 = 269LL;
        goto LABEL_8;
      }
    }
    return 0LL;
  }
  if ( *((_BYTE *)this + 120) )
    return 0LL;
  v16 = (char *)this - 120;
  v25 = (__int64)this - 120;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v25);
  v21 = (__int64)this - 120;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
  v17 = *((_DWORD *)this + 25);
  v22 = v15;
  v20 = Windows::Internal::ComTaskPool::QueueTask__lambda_dfd836ec78b80cd4ee71c155120c5053___(v19, v18, v17, &v21);
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  if ( v20 >= 0 )
  {
    if ( v16 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v16 + 16LL))(v16);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x109,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v20);
  if ( v16 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v16 + 16LL))(v16);
  return (unsigned int)v20;
}
