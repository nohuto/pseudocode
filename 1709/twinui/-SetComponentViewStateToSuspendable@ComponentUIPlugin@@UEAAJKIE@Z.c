/*
 * XREFs of ?SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z @ 0x1801E8FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800071E8 (--0-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PE.c)
 *     ?Stop@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180007284 (-Stop@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000CFD8 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180012528 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerI.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800602E0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1SuspendComponent@CUITelemetry@@QEAA@XZ @ 0x1801E7E28 (--1SuspendComponent@CUITelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SuspendComponent@CUITelemetry@@QEAAXKIE@Z @ 0x1801E9354 (-StartActivity@SuspendComponent@CUITelemetry@@QEAAXKIE@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIPlugin::SetComponentViewStateToSuspendable(
        ComponentUIPlugin *this,
        unsigned int hostProcessId,
        unsigned int componentViewId,
        unsigned __int8 isSuspendable)
{
  HRESULT v8; // eax
  wil::ReportingKind v9; // edx
  bool v10; // cl
  unsigned __int64 v11; // r8
  unsigned int v12; // ebx
  unsigned int v13; // edx
  HRESULT v14; // eax
  unsigned int v15; // edx
  HRESULT (__fastcall *Navigate)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, Windows::Internal::Shell::ViewManagerInterop::NavigationLevel); // rax
  HRESULT v17; // edx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> view; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<INtUserViewWrapper> viewForProperties; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+30h] [rbp-D0h]
  CUITelemetry::SuspendComponent activity; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  v21 = -2LL;
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "SuspendComponent",
    componentViewId);
  activity.__vftable = (CUITelemetry::SuspendComponent_vtbl *)CUITelemetry::SuspendComponent::`vftable';
  CUITelemetry::SuspendComponent::StartActivity(&activity, hostProcessId, componentViewId, isSuspendable);
  view.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&view);
  v8 = ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper(
         (ComponentUIPlugin *)((char *)this - 112),
         hostProcessId,
         componentViewId,
         &view.ptr_);
  v12 = v8;
  if ( v8 < 0 )
  {
    v13 = 265;
LABEL_15:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v8);
    goto LABEL_17;
  }
  wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService(v10, v9, v11);
  viewForProperties.ptr_ = 0LL;
  v14 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
          &view,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<INtUserViewWrapper> >)&viewForProperties);
  v12 = v14;
  if ( v14 >= 0 )
  {
    v14 = viewForProperties.ptr_->SetLightweightProperty(viewForProperties.ptr_, L"CUI_IsSuspendable", isSuspendable);
    v12 = v14;
    if ( v14 >= 0 )
    {
      v14 = viewForProperties.ptr_->SetLightweightProperty(viewForProperties.ptr_, L"CUI_IsShowRequested", 0);
      v12 = v14;
      if ( v14 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewForProperties);
        Navigate = view.ptr_->Navigate;
        if ( isSuspendable )
        {
          v8 = Navigate(view.ptr_, NavigationLevel_Inactive);
          v12 = v8;
          if ( v8 < 0 )
          {
            v13 = 283;
            goto LABEL_15;
          }
        }
        else
        {
          v8 = Navigate(view.ptr_, NavigationLevel_Obscured);
          v12 = v8;
          if ( v8 < 0 )
          {
            v13 = 287;
            goto LABEL_15;
          }
        }
        wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v17);
        v12 = 0;
        goto LABEL_17;
      }
      v15 = 278;
    }
    else
    {
      v15 = 272;
    }
  }
  else
  {
    v15 = 270;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v15,
    "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewForProperties);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&view);
  CUITelemetry::SuspendComponent::~SuspendComponent(&activity);
  return v12;
}
