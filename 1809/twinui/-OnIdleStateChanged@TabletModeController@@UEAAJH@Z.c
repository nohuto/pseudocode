/*
 * XREFs of ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x18000EE00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x180028F78 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x18004E0CC (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18004E0F0 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@@Z @ 0x18004E3D4 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_34c16d08f2299f2e866e2bffdc2176ac___ @ 0x1803D1920 (Windows--Internal--ComTaskPool--QueueTask__lambda_34c16d08f2299f2e866e2bffdc2176ac___.c)
 */

__int64 __fastcall TabletModeController::OnIdleStateChanged(TabletModeController *this, int a2)
{
  char v3; // r8
  unsigned int *v4; // rsi
  char v5; // bl
  BOOL v6; // eax
  unsigned __int64 v7; // rdx
  unsigned __int8 v8; // cl
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v12; // eax
  unsigned int v13; // esi
  int v14; // esi
  char *v15; // rbx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // edi
  int v20; // [rsp+20h] [rbp-28h]
  __int64 v21; // [rsp+30h] [rbp-18h] BYREF
  int v22; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v24; // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 17) )
    return 0LL;
  v3 = *((_BYTE *)this + 104);
  *((_BYTE *)this + 104) = a2 != 0;
  if ( (a2 != 0) == v3 )
    return 0LL;
  v4 = (unsigned int *)((char *)this + 428);
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 428));
  *((_DWORD *)this + 109) = *((_DWORD *)this + 110);
  v5 = 1;
  v6 = *((_DWORD *)this + 12) == 1;
  *((_DWORD *)this + 111) = -1;
  *((_DWORD *)this + 110) = v6;
  if ( TabletModeControllerTelemetry::IsEnabled(v8, v7) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v9,
      lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    v20 = v4[3];
    TabletModeControllerTelemetry::TabletModeCSMEvent_(v10, *v4, v4[1], v4[2]);
  }
  if ( *((_BYTE *)this + 104) )
  {
    v12 = (*(__int64 (__fastcall **)(char *, __int64 *))(*((_QWORD *)this - 4) + 48LL))((char *)this - 32, &v24);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D9,
        (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v12,
        v20);
      return v13;
    }
    if ( (GetSystemMetrics(8195) == 0) != *((_DWORD *)this + 12) || (_DWORD)v24 != 1 )
      v5 = 0;
    *((_BYTE *)this + 105) = v5;
    return 0LL;
  }
  if ( !*((_BYTE *)this + 105) )
    return 0LL;
  *((_BYTE *)this + 105) = 0;
  v14 = GetSystemMetrics(8195) == 0;
  if ( v14 == *((_DWORD *)this + 12) )
    return 0LL;
  v15 = (char *)this - 136;
  v24 = (__int64)this - 136;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v24);
  v21 = (__int64)this - 136;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
  v16 = *((unsigned int *)this + 21);
  v22 = v14;
  v19 = Windows::Internal::ComTaskPool::QueueTask__lambda_34c16d08f2299f2e866e2bffdc2176ac___(v18, v17, v16, &v21);
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  if ( v19 >= 0 )
  {
    if ( v15 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v15 + 16LL))(v15);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1F3,
    (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v19,
    v20);
  if ( v15 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v15 + 16LL))(v15);
  return (unsigned int)v19;
}
