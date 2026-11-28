/*
 * XREFs of ?SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z @ 0x1801A21E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x180131530 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801A1F4C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801A3014 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerI.c)
 */

// Hidden C++ exception states: #wind=2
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
  INtUserViewWrapper *v16; // rcx
  INtUserViewWrapper *ptr; // rcx
  HRESULT (__fastcall *Navigate)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, Windows::Internal::Shell::ViewManagerInterop::NavigationLevel); // rax
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> view; // [rsp+20h] [rbp-10h] BYREF
  __int64 v21; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<INtUserViewWrapper> viewForProperties; // [rsp+50h] [rbp+20h] BYREF

  v21 = -2LL;
  view.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  v8 = ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper(
         (ComponentUIPlugin *)((char *)this - 112),
         hostProcessId,
         componentViewId,
         &view.ptr_);
  v12 = v8;
  if ( v8 < 0 )
  {
    v13 = 264;
LABEL_18:
    wil::details::in1diag3::Return_Hr(retaddr, v13, "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v8);
    goto LABEL_20;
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
        ptr = viewForProperties.ptr_;
        if ( viewForProperties.ptr_ )
        {
          viewForProperties.ptr_ = 0LL;
          ptr->Release(ptr);
        }
        Navigate = view.ptr_->Navigate;
        if ( isSuspendable )
        {
          v8 = Navigate(view.ptr_, NavigationLevel_Inactive);
          v12 = v8;
          if ( v8 < 0 )
          {
            v13 = 282;
            goto LABEL_18;
          }
        }
        else
        {
          v8 = Navigate(view.ptr_, NavigationLevel_Obscured);
          v12 = v8;
          if ( v8 < 0 )
          {
            v13 = 286;
            goto LABEL_18;
          }
        }
        v12 = 0;
        goto LABEL_20;
      }
      v15 = 277;
    }
    else
    {
      v15 = 271;
    }
  }
  else
  {
    v15 = 269;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v15, "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v14);
  v16 = viewForProperties.ptr_;
  if ( viewForProperties.ptr_ )
  {
    viewForProperties.ptr_ = 0LL;
    v16->Release(v16);
  }
LABEL_20:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  return v12;
}
