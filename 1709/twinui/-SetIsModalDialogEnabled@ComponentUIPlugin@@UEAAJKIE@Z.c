/*
 * XREFs of ?SetIsModalDialogEnabled@ComponentUIPlugin@@UEAAJKIE@Z @ 0x180012880
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000CFD8 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180012528 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerI.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800602E0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     ?WatchCurrentThread@CUITelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD0ZZ @ 0x18007B67C (-WatchCurrentThread@CUITelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD0ZZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18007BAA4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIPlugin::SetIsModalDialogEnabled(
        ComponentUIPlugin *this,
        unsigned int hostProcessId,
        unsigned int componentViewId,
        unsigned __int8 isEnabled)
{
  HRESULT v8; // eax
  wil::ReportingKind v9; // edx
  bool v10; // cl
  unsigned __int64 v11; // r8
  unsigned int v12; // ebx
  HRESULT v13; // eax
  __int64 v14; // r8
  unsigned int v16; // edx
  unsigned int v17; // edx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> v18; // [rsp+38h] [rbp-19h] BYREF
  wil::ActivityThreadWatcher watch; // [rsp+40h] [rbp-11h] BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<INtUserViewWrapper> viewForProperties; // [rsp+B8h] [rbp+67h] BYREF

  *(_QWORD *)&watch.m_callContext.contextId = -2LL;
  CUITelemetry::WatchCurrentThread(
    (wil::ActivityThreadWatcher *)&watch.m_callContext.contextName,
    "ComponentUIPlugin::SetIsModalDialogEnabled",
    "HostPid:%I32X componentVid:%I32X",
    hostProcessId,
    componentViewId);
  v18.ptr_ = 0LL;
  v8 = ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper(
         (ComponentUIPlugin *)((char *)this - 112),
         hostProcessId,
         componentViewId,
         &v18.ptr_);
  v12 = v8;
  if ( v8 >= 0 )
  {
    wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService(v10, v9, v11);
    viewForProperties.ptr_ = 0LL;
    v13 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
            &v18,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<INtUserViewWrapper> >)&viewForProperties);
    v12 = v13;
    if ( v13 < 0 )
    {
      v17 = 330;
    }
    else
    {
      v13 = viewForProperties.ptr_->SetLightweightProperty(viewForProperties.ptr_, L"CUI_DialogsEnabled", isEnabled);
      v12 = v13;
      if ( v13 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewForProperties);
        LOBYTE(v14) = isEnabled;
        v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::gap10
                                                                + 160LL))(
               *(_QWORD *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::gap10,
               componentViewId,
               v14);
        v12 = v8;
        if ( v8 >= 0 )
        {
          v12 = 0;
          goto LABEL_6;
        }
        v16 = 334;
        goto LABEL_14;
      }
      v17 = 331;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v17,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewForProperties);
    goto LABEL_6;
  }
  v16 = 325;
LABEL_14:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v16,
    "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    v8);
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v18);
  if ( LODWORD(watch.m_callbackHolder.m_pCallContext) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&watch.m_callbackHolder.m_pCallback);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&watch.m_callContext.contextName);
  return v12;
}
