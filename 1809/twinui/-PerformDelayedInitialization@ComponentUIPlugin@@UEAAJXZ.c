/*
 * XREFs of ?PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ @ 0x180069C50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E110 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1PerformDelayedInitialization@CUITelemetry@@QEAA@XZ @ 0x18006A0FC (--1PerformDelayedInitialization@CUITelemetry@@QEAA@XZ.c)
 *     ?StartActivity@PerformDelayedInitialization@CUITelemetry@@QEAAXXZ @ 0x18006A4F4 (-StartActivity@PerformDelayedInitialization@CUITelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18006A5B8 (-Stop@-$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ??0?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18006A774 (--0-$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@P.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18006B298 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_e5918939da75a1e483d0faceebf961b8_::operator() @ 0x18017FB64 (_lambda_e5918939da75a1e483d0faceebf961b8_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIPlugin::PerformDelayedInitialization(ComponentUIPlugin *this)
{
  _QWORD *v2; // r15
  int v3; // eax
  int v4; // ebx
  unsigned int v5; // edi
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v11[4]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v12[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v11[2] = -2LL;
  wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v12);
  v12[0] = &CUITelemetry::PerformDelayedInitialization::`vftable';
  CUITelemetry::PerformDelayedInitialization::StartActivity((CUITelemetry::PerformDelayedInitialization *)v12);
  wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService();
  v2 = (_QWORD *)((char *)this + 208);
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v2 + 24LL))(*v2, &v9);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F0,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    v5 = 0;
    if ( (_DWORD)v9 )
    {
      while ( 1 )
      {
        v10 = 0LL;
        v7 = *v2;
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v10);
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 32LL))(
               v7,
               v5,
               &GUID_d6ecd9bf_13b0_4264_955c_6e96d28a37ae,
               &v10);
        v4 = v8;
        if ( v8 < 0 )
          break;
        v11[0] = &v10;
        v11[1] = (char *)this - 40;
        lambda_e5918939da75a1e483d0faceebf961b8_::operator()(v11);
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v10);
        if ( ++v5 >= (unsigned int)v9 )
          goto LABEL_3;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F4,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v10);
    }
    else
    {
LABEL_3:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)this + 26);
      v4 = 0;
    }
  }
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x227,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v4);
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)this + 50, 1);
    wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v12);
    v4 = 0;
  }
  CUITelemetry::PerformDelayedInitialization::~PerformDelayedInitialization((CUITelemetry::PerformDelayedInitialization *)v12);
  return (unsigned int)v4;
}
