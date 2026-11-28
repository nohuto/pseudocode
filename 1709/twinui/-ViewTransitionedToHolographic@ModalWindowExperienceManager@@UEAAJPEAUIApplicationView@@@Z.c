/*
 * XREFs of ?ViewTransitionedToHolographic@ModalWindowExperienceManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1802DD790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18004DD20 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAUIImmersiveApplication@@@Z @ 0x1801834C8 (-GetApplicationFromView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAUIImmersiveApplic.c)
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802D4860 (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ??1?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802D524C (--1-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?Destroy@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802D7540 (-Destroy@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     ?StartActivity@TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802DBFB8 (-StartActivity@TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802DC310 (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::ViewTransitionedToHolographic(
        ModalWindowExperienceManager *this,
        IApplicationView *pApplicationView)
{
  unsigned int v3; // ebx
  HRESULT ApplicationFromView; // eax
  unsigned int v5; // edx
  HWND__ *WindowForView; // rbx
  bool v7; // r8
  HRESULT v8; // edx
  signed int LastError; // eax
  wchar_t *transitioningAppId; // [rsp+28h] [rbp-E0h] BYREF
  wchar_t *appId[2]; // [rsp+30h] [rbp-D8h] BYREF
  ModalExperienceManagerTelemetry::TransitionToHolographicActivity transitionActivity; // [rsp+40h] [rbp-C8h] BYREF
  void *retaddr; // [rsp+1A0h] [rbp+98h]

  appId[1] = (wchar_t *)-2LL;
  if ( pApplicationView )
  {
    transitioningAppId = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&transitioningAppId);
    ApplicationFromView = ApplicationViewHelpers::GetApplicationFromView(
                            pApplicationView,
                            (IImmersiveApplication **)&transitioningAppId);
    v3 = ApplicationFromView;
    if ( ApplicationFromView >= 0 )
    {
      appId[0] = 0LL;
      ApplicationFromView = (*(__int64 (__fastcall **)(wchar_t *, wchar_t **))(*(_QWORD *)transitioningAppId + 32LL))(
                              transitioningAppId,
                              appId);
      v3 = ApplicationFromView;
      if ( ApplicationFromView >= 0 )
      {
        WindowForView = ApplicationViewHelpers::GetWindowForView(pApplicationView);
        wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
          (wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&transitionActivity.m_callbackHolder,
          "TransitionToHolographicActivity",
          v7);
        transitionActivity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)ModalExperienceManagerTelemetry::TransitionToHolographicActivity::`vftable';
        ModalExperienceManagerTelemetry::TransitionToHolographicActivity::StartActivity(
          (ModalExperienceManagerTelemetry::TransitionToHolographicActivity *)&transitionActivity.m_callbackHolder,
          appId[0]);
        if ( EnumWindows(ModalWindowExperienceManager::_CloseWindowIfOwned, (LPARAM)WindowForView) )
        {
          v8 = 0;
        }
        else
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          v8 = LastError;
        }
        wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&transitionActivity.m_callbackHolder,
          v8);
        v3 = 0;
        transitionActivity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)ModalExperienceManagerTelemetry::TransitionToHolographicActivity::`vftable';
        wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&transitionActivity.m_callbackHolder);
        wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&transitionActivity.m_callbackHolder);
        goto LABEL_14;
      }
      v5 = 1238;
    }
    else
    {
      v5 = 1235;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      ApplicationFromView);
LABEL_14:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&transitioningAppId);
    return v3;
  }
  v3 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x4D0u,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    -2147023728);
  return v3;
}
