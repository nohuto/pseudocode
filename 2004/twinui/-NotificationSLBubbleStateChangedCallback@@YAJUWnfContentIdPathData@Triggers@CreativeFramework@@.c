/*
 * XREFs of ?NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@@Z @ 0x180205B58
 * Callers:
 *     wistd::__function::__func__lambda_6a4188cf5ffdc7eb9d592e2f2a785eb4__void___cdecl(CreativeFramework::Triggers::WnfContentIdPathData_const_&)_::operator() @ 0x1802054D0 (wistd--__function--__func__lambda_6a4188cf5ffdc7eb9d592e2f2a785eb4__void___cdecl(Cr_ea_1802054D0.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c1178275aee7860951c7cbe8fdb2b6a4___ @ 0x180204554 (Windows--Internal--ComTaskPool--QueueTask__lambda_c1178275aee7860951c7cbe8fdb2b6a4___.c)
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1802048F4 (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAA_ea_1802048F4.c)
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802049A8 (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAA_ea_1802049A8.c)
 *     ??1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ @ 0x180204E70 (--1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ.c)
 *     ?StartActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXPEBG0@Z @ 0x180207C14 (-StartActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA.c)
 */

__int64 __fastcall NotificationSLBubbleStateChangedCallback(__int64 a1)
{
  __int64 v2; // rcx
  char *v3; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  int v11; // ebx
  int v13[2]; // [rsp+20h] [rbp-698h] BYREF
  _QWORD v14[39]; // [rsp+160h] [rbp-558h] BYREF
  char v15; // [rsp+298h] [rbp-420h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6B8h] [rbp+0h]

  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v13);
  *(_QWORD *)v13 = &CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::StartActivity(
    (CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity *)v13,
    (const unsigned __int16 *)a1,
    (const unsigned __int16 *)(a1 + 512));
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)v13);
  v2 = 8LL;
  v14[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::`vftable';
  v3 = &v15;
  do
  {
    v4 = *(_OWORD *)(a1 + 16);
    *(_OWORD *)v3 = *(_OWORD *)a1;
    v5 = *(_OWORD *)(a1 + 32);
    *((_OWORD *)v3 + 1) = v4;
    v6 = *(_OWORD *)(a1 + 48);
    *((_OWORD *)v3 + 2) = v5;
    v7 = *(_OWORD *)(a1 + 64);
    *((_OWORD *)v3 + 3) = v6;
    v8 = *(_OWORD *)(a1 + 80);
    *((_OWORD *)v3 + 4) = v7;
    v9 = *(_OWORD *)(a1 + 96);
    *((_OWORD *)v3 + 5) = v8;
    v10 = *(_OWORD *)(a1 + 112);
    a1 += 128LL;
    *((_OWORD *)v3 + 6) = v9;
    v3 += 128;
    *((_OWORD *)v3 - 1) = v10;
    --v2;
  }
  while ( v2 );
  v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_c1178275aee7860951c7cbe8fdb2b6a4___(0LL, (__int64)v14);
  CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::~WindowsTipPresentActivity((CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity *)v14);
  if ( v11 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FD,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
  CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::~WindowsTipPresentActivity((CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity *)v13);
  return (unsigned int)v11;
}
