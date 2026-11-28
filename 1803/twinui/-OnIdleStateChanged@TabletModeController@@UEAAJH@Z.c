/*
 * XREFs of ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x180370290
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b168dc0a2e035fd3c63d329e0bfaa79e___ @ 0x18036E5CC (Windows--Internal--ComTaskPool--QueueTask__lambda_b168dc0a2e035fd3c63d329e0bfaa79e___.c)
 *     ??$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@TabletModeControllerTelemetry@@SAXAEAW4CSMState@@0AEAW4TabletModeState@@1AEAW4_TMCTRIGGER@@@Z @ 0x18036E6D4 (--$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@@Tabl.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x180370D70 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 */

__int64 __fastcall TabletModeController::OnIdleStateChanged(TabletModeController *this, int a2)
{
  char v3; // r8
  unsigned int *v4; // rbx
  int v5; // edx
  char v6; // si
  int v7; // esi
  char *v8; // rbx
  unsigned int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // edi
  __int64 v14; // [rsp+30h] [rbp-18h] BYREF
  int v15; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 17) )
    return 0LL;
  v3 = *((_BYTE *)this + 104);
  *((_BYTE *)this + 104) = a2 != 0;
  if ( (a2 != 0) == v3 )
    return 0LL;
  v4 = (unsigned int *)((char *)this + 428);
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 428));
  v5 = *((_DWORD *)this + 12);
  v4[2] = v4[3];
  v6 = 1;
  v4[3] = v5 == 1;
  v4[4] = -1;
  TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &>(
    v4,
    v4 + 1,
    v4 + 2,
    v4 + 3,
    v4 + 4);
  if ( *((_BYTE *)this + 104) )
  {
    (*(void (__fastcall **)(char *, __int64 *))(*((_QWORD *)this - 4) + 48LL))((char *)this - 32, &v17);
    if ( (GetSystemMetrics(8195) == 0) != *((_DWORD *)this + 12) || (_DWORD)v17 != 1 )
      v6 = 0;
    *((_BYTE *)this + 105) = v6;
    return 0LL;
  }
  if ( !*((_BYTE *)this + 105) )
    return 0LL;
  *((_BYTE *)this + 105) = 0;
  v7 = GetSystemMetrics(8195) == 0;
  if ( v7 == *((_DWORD *)this + 12) )
    return 0LL;
  v8 = (char *)this - 136;
  v17 = (__int64)this - 136;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
  v14 = (__int64)this - 136;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
  v9 = *((_DWORD *)this + 21);
  v15 = v7;
  v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_b168dc0a2e035fd3c63d329e0bfaa79e___(v11, v10, v9, &v14);
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  if ( v12 >= 0 )
  {
    if ( v8 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    498LL,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v12);
  if ( v8 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v12;
}
