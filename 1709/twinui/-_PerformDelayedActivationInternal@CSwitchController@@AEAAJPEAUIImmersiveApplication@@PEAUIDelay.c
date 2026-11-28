/*
 * XREFs of ?_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@@Z @ 0x180024354
 * Callers:
 *     ?_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x180023FFC (-_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?PerformDelayedActivation@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@@Z @ 0x180193FF0 (-PerformDelayedActivation@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActi.c)
 *     ?RelaunchApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUISplashScreen@@@Z @ 0x180194000 (-RelaunchApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUISplashScreen@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     shell::TaskScheduler::AddTask__lambda_13c76fda1fdc91edad0341cc6a21f570__int_ @ 0x180027D00 (shell--TaskScheduler--AddTask__lambda_13c76fda1fdc91edad0341cc6a21f570__int_.c)
 *     _lambda_13c76fda1fdc91edad0341cc6a21f570_::__lambda_13c76fda1fdc91edad0341cc6a21f570_ @ 0x180028134 (_lambda_13c76fda1fdc91edad0341cc6a21f570_--__lambda_13c76fda1fdc91edad0341cc6a21f570_.c)
 *     _lambda_13c76fda1fdc91edad0341cc6a21f570_::_lambda_13c76fda1fdc91edad0341cc6a21f570_ @ 0x18002815C (_lambda_13c76fda1fdc91edad0341cc6a21f570_--_lambda_13c76fda1fdc91edad0341cc6a21f570_.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18003EFCC (--1CMarshaledInterface@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchController::_PerformDelayedActivationInternal(
        CSwitchController *this,
        IImmersiveApplication *pImmApp,
        IDelayedAppActivation *pDelayedActivation,
        ISplashScreen *pSplashScreen)
{
  int v4; // ebx
  IImmersiveMonitor *v9; // rbx
  IDelayedAppActivation *v10; // rax
  IImmersiveMonitor *v11; // rax
  int *v12; // rdx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CMarshaledInterface::CMarshalStream *v15; // rcx
  CMarshaledInterface spMarshaledSplashScreen; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+28h] [rbp-58h] BYREF
  IUnknown *v18; // [rsp+30h] [rbp-50h] BYREF
  CSmuggledObject<IImmersiveMonitor> spSmuggledMonitor; // [rsp+38h] [rbp-48h] BYREF
  CSmuggledObject<IDelayedAppActivation> spDelayedActivation; // [rsp+48h] [rbp-38h] BYREF
  CSmuggledObject<IDelayedAppActivation> v21; // [rsp+58h] [rbp-28h] BYREF
  MARSHAL_KIND v22; // [rsp+A8h] [rbp+28h] BYREF

  v4 = 0;
  spMonitor.ptr_ = 0LL;
  if ( !pImmApp
    || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor),
        v4 = pImmApp->GetMonitor(pImmApp, (IImmersiveMonitor **)&spMonitor),
        v4 >= 0) )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spMarshaledSplashScreen);
    if ( pSplashScreen )
    {
      ptr = spMarshaledSplashScreen._spMarshal.ptr_;
      v22 = MK_STRONG;
      v18 = pSplashScreen;
      if ( spMarshaledSplashScreen._spMarshal.ptr_ )
      {
        spMarshaledSplashScreen._spMarshal.ptr_ = 0LL;
        ptr->Release(ptr);
        v15 = spMarshaledSplashScreen._spMarshal.ptr_;
        if ( spMarshaledSplashScreen._spMarshal.ptr_ )
        {
          spMarshaledSplashScreen._spMarshal.ptr_ = 0LL;
          v15->Release(v15);
        }
      }
      v4 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             &spMarshaledSplashScreen._spMarshal.ptr_,
             &GUID_0e0da070_2224_4934_8090_041f7ff223eb,
             &v18,
             &v22);
    }
    if ( v4 >= 0 )
    {
      spDelayedActivation._marshal._spMarshal.ptr_ = 0LL;
      v22 = MK_STRONG;
      v18 = pDelayedActivation;
      Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
        &spDelayedActivation._marshal._spMarshal.ptr_,
        &GUID_00000000_0000_0000_c000_000000000046,
        &v18,
        &v22);
      v9 = spMonitor.ptr_;
      v10 = 0LL;
      v22 = MK_STRONG;
      v18 = spMonitor.ptr_;
      if ( spDelayedActivation._marshal._spMarshal.ptr_ )
        v10 = pDelayedActivation;
      spSmuggledMonitor._marshal._spMarshal.ptr_ = 0LL;
      spDelayedActivation._wpObject = v10;
      Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
        &spSmuggledMonitor._marshal._spMarshal.ptr_,
        &GUID_00000000_0000_0000_c000_000000000046,
        &v18,
        &v22);
      v11 = 0LL;
      if ( spSmuggledMonitor._marshal._spMarshal.ptr_ )
        v11 = v9;
      v22 = 0;
      spSmuggledMonitor._wpObject = v11;
      lambda_13c76fda1fdc91edad0341cc6a21f570_::_lambda_13c76fda1fdc91edad0341cc6a21f570_(
        &v21,
        &spDelayedActivation._marshal,
        (const CSmuggledObject<IImmersiveMonitor> *)&spMarshaledSplashScreen);
      v4 = shell::TaskScheduler::AddTask__lambda_13c76fda1fdc91edad0341cc6a21f570__int_(
             (unsigned int)this->_spAppLaunchTaskScheduler._obj,
             v12,
             (const CSwitchController::_PerformDelayedActivationInternal::__l17::<lambda_13c76fda1fdc91edad0341cc6a21f570> *)&v22);
      lambda_13c76fda1fdc91edad0341cc6a21f570_::__lambda_13c76fda1fdc91edad0341cc6a21f570_(&v21);
      CMarshaledInterface::~CMarshaledInterface(&spSmuggledMonitor._marshal);
      CMarshaledInterface::~CMarshaledInterface(&spDelayedActivation._marshal);
    }
    CMarshaledInterface::~CMarshaledInterface(&spMarshaledSplashScreen);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  return (unsigned int)v4;
}
