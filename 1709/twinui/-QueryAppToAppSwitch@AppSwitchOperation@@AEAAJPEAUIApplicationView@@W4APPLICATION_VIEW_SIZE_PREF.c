/*
 * XREFs of ?QueryAppToAppSwitch@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01PEAW4FinalizeLayoutFlags@@@Z @ 0x180428024
 * Callers:
 *     ?AppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x180427C90 (-AppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?QuerySwitchToApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x1804284F8 (-QuerySwitchToApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z.c)
 *     ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180476F04 (-ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804A57B4 (-_AddAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@.c)
 *     ?GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z @ 0x1804AEA78 (-GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z.c)
 */

__int64 __fastcall AppSwitchOperation::QueryAppToAppSwitch(
        AppSwitchOperation *this,
        IApplicationView *sourceView,
        APPLICATION_VIEW_SIZE_PREFERENCE sourcePref,
        IApplicationView *targetView,
        APPLICATION_VIEW_SIZE_PREFERENCE flags,
        FinalizeLayoutFlags *sourceView_0)
{
  HRESULT ViewLayoutBehaviorFlags; // edi
  unsigned int v11; // edx
  unsigned int v13; // edi
  HRESULT SwitchToApp; // ebx
  unsigned int v15; // edx
  IAppLayoutBuilder *ptr; // rcx
  IAppLayoutBuilder_vtbl *v17; // rax
  LANGID ThreadUILanguage; // ax
  int v19; // eax
  IAppLayoutBuilder *v20; // rbx
  BOOL v21; // edi
  HRESULT v22; // eax
  IAppLayoutItem *v23; // rbx
  HRESULT v24; // eax
  unsigned int sourceViewIndex; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> viewToReplace; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> itemToReplace; // [rsp+40h] [rbp-40h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+48h] [rbp-38h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  *sourceView_0 = None;
  ViewLayoutBehaviorFlags = GetViewLayoutBehaviorFlags(targetView, (APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)&sourceViewIndex);
  if ( ViewLayoutBehaviorFlags < 0 )
  {
    v11 = 353;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
      ViewLayoutBehaviorFlags);
    return (unsigned int)ViewLayoutBehaviorFlags;
  }
  this->_spAppLayoutNew.ptr_->GetLayoutEnv(this->_spAppLayoutNew.ptr_, &layoutEnv);
  v13 = ImmersiveApplicationLayout::ComputeLayoutEnvMaxApps(&layoutEnv);
  if ( !this->_spAppLayoutNew.ptr_->ContainsView(this->_spAppLayoutNew.ptr_, sourceView)
    || (sourceViewIndex & 2) != 0 && v13 != 1 )
  {
    SwitchToApp = AppSwitchOperation::QuerySwitchToApp(this, targetView, SAF2_NONE);
    if ( SwitchToApp < 0 )
    {
      v15 = 432;
      goto LABEL_10;
    }
    return 0LL;
  }
  if ( this->_spAppLayoutNew.ptr_->GetItemCountOfType(this->_spAppLayoutNew.ptr_, ALIT_BUFFER) )
  {
    SwitchToApp = AppSwitchOperation::QuerySwitchToApp(this, targetView, SAF2_NONE);
    if ( SwitchToApp < 0 )
    {
      v15 = 368;
LABEL_10:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v15,
        "shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
        SwitchToApp);
      return (unsigned int)SwitchToApp;
    }
    return 0LL;
  }
  ptr = this->_spAppLayoutNew.ptr_;
  v17 = ptr->__vftable;
  if ( sourcePref == AVSP_USE_NONE )
  {
    ViewLayoutBehaviorFlags = v17->ReplaceView(ptr, sourceView, targetView, ALIBF_NONE);
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v11 = 375;
      goto LABEL_3;
    }
    goto LABEL_23;
  }
  if ( !((unsigned int (*)(void))v17->IsFullScreen)() )
  {
    SwitchToApp = this->_spAppLayoutNew.ptr_->FindViewItem(
                    this->_spAppLayoutNew.ptr_,
                    sourceView,
                    0LL,
                    &sourceViewIndex);
    if ( SwitchToApp < 0 )
    {
      v15 = 409;
      goto LABEL_10;
    }
    v20 = this->_spAppLayoutNew.ptr_;
    v21 = sourceViewIndex == 0;
    itemToReplace.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemToReplace);
    v22 = v20->GetItem(v20, v21, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&itemToReplace.ptr_);
    SwitchToApp = v22;
    if ( v22 >= 0 )
    {
      viewToReplace.ptr_ = 0LL;
      v23 = itemToReplace.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewToReplace);
      v23->GetView(v23, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&viewToReplace.ptr_);
      v24 = this->_spAppLayoutNew.ptr_->ReplaceView(
              this->_spAppLayoutNew.ptr_,
              viewToReplace.ptr_,
              targetView,
              ALIBF_NONE);
      SwitchToApp = v24;
      if ( v24 >= 0 )
      {
        CAppLayoutOperation::_AddAnimationData(
          &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CAppLayoutOperation,Microsoft::WRL::ChainInterfaces<IAppSwitchOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >,
          viewToReplace.ptr_,
          ALAT_EVICT_GENERIC);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewToReplace);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemToReplace);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1A5u,
        "shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
        v24);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewToReplace);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x19Fu,
        "shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
        v22);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemToReplace);
    return (unsigned int)SwitchToApp;
  }
  if ( v13 <= 1 )
  {
    ViewLayoutBehaviorFlags = this->_spAppLayoutNew.ptr_->ReplaceView(
                                this->_spAppLayoutNew.ptr_,
                                sourceView,
                                targetView,
                                ALIBF_NONE);
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v11 = 396;
      goto LABEL_3;
    }
LABEL_23:
    CAppLayoutOperation::_AddAnimationData(
      &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CAppLayoutOperation,Microsoft::WRL::ChainInterfaces<IAppSwitchOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >,
      sourceView,
      ALAT_EVICT_GENERIC);
    return 0LL;
  }
  ThreadUILanguage = GetThreadUILanguage();
  v19 = IsBiDiLocale(ThreadUILanguage);
  SwitchToApp = this->_spAppLayoutNew.ptr_->AddView(
                  this->_spAppLayoutNew.ptr_,
                  targetView,
                  (APP_LAYOUT_INSERT_LOCATION)(v19 == 0),
                  ALIBF_NONE,
                  0LL);
  if ( SwitchToApp < 0 )
  {
    v15 = 390;
    goto LABEL_10;
  }
  *sourceView_0 |= 2u;
  return 0LL;
}
