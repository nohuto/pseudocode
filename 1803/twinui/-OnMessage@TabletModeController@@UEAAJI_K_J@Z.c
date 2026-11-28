/*
 * XREFs of ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x180370430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023760 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043600 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4ab9c41be2c2eec8feb04236e1fea717___ @ 0x18036E458 (Windows--Internal--ComTaskPool--QueueTask__lambda_4ab9c41be2c2eec8feb04236e1fea717___.c)
 *     ??$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@TabletModeControllerTelemetry@@SAXAEAW4CSMState@@0AEAW4TabletModeState@@1AEAW4_TMCTRIGGER@@@Z @ 0x18036E6D4 (--$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@Tabl.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x180370D70 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803732B0 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 */

__int64 __fastcall TabletModeController::OnMessage(TabletModeController *this, __int64 a2, __int64 a3, const WCHAR *a4)
{
  char v6; // si
  int v7; // edx
  int SystemMetrics; // eax
  int v9; // esi
  char *v10; // rbx
  unsigned int v11; // r8d
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // edi
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // [rsp+30h] [rbp-10h] BYREF
  int v19; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  RTL_SRWLOCK *v21; // [rsp+60h] [rbp+20h] BYREF
  __int64 v22; // [rsp+78h] [rbp+38h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v21, (RTL_SRWLOCK *)this + 11);
  v6 = *((_BYTE *)this + 544);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v21);
  if ( !a4 )
    return 0LL;
  if ( CompareStringW(0x7Fu, 1u, a4, -1, L"ConvertibleSlateMode", -1) != 2 )
    return 0LL;
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 444));
  v7 = *((_DWORD *)this + 16);
  *((_DWORD *)this + 113) = *((_DWORD *)this + 114);
  *((_DWORD *)this + 114) = v7 == 1;
  *((_DWORD *)this + 115) = -1;
  TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &>(
    (unsigned int *)this + 111,
    (unsigned int *)this + 112,
    (unsigned int *)this + 113,
    (_DWORD *)this + 114,
    (unsigned int *)this + 115);
  if ( !v6 )
    return 0LL;
  (*(void (__fastcall **)(char *, RTL_SRWLOCK **))(*((_QWORD *)this - 2) + 48LL))((char *)this - 16, &v21);
  if ( !(_DWORD)v21 )
    return 0LL;
  SystemMetrics = GetSystemMetrics(8195);
  v9 = SystemMetrics == 0;
  if ( v9 == *((_DWORD *)this + 16) )
  {
    TabletModeToast::RemoveToast();
    return 0LL;
  }
  if ( (_DWORD)v21 != 1 )
  {
    if ( (_DWORD)v21 == 2 )
    {
      v16 = (*(__int64 (__fastcall **)(char *, bool, __int64))(*((_QWORD *)this - 2) + 32LL))(
              (char *)this - 16,
              SystemMetrics == 0,
              10LL);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          267LL,
          (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
          (const char *)(unsigned int)v16);
        return v17;
      }
    }
    return 0LL;
  }
  if ( *((_BYTE *)this + 120) )
    return 0LL;
  v10 = (char *)this - 120;
  v22 = (__int64)this - 120;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v22);
  v18 = (__int64)this - 120;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v18);
  v11 = *((_DWORD *)this + 25);
  v19 = v9;
  v14 = Windows::Internal::ComTaskPool::QueueTask__lambda_4ab9c41be2c2eec8feb04236e1fea717___(v13, v12, v11, &v18);
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  if ( v14 >= 0 )
  {
    if ( v10 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 16LL))(v10);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    263LL,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v14);
  if ( v10 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)v14;
}
