/*
 * XREFs of ?QuerySwitchToApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x1804284F8
 * Callers:
 *     ?QueryAppToAppSwitch@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01PEAW4FinalizeLayoutFlags@@@Z @ 0x180428024 (-QueryAppToAppSwitch@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREF.c)
 *     ?ReverseAppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4REVERSE_APP_SWITCH_FLAGS@@@Z @ 0x180428AF0 (-ReverseAppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4REVERSE_APP_SWITCH_FLAGS.c)
 *     ?SwitchToApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x180428C50 (-SwitchToApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180476F04 (-ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1804A6A78 (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804A7084 (-_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE.c)
 *     ?GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z @ 0x1804AEA78 (-GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z.c)
 */

__int64 __fastcall AppSwitchOperation::QuerySwitchToApp(
        AppSwitchOperation *this,
        IApplicationView *view,
        SWITCH_TO_APP_FLAGS flags)
{
  char v3; // si
  LANGID ThreadUILanguage; // ax
  bool v7; // r15
  HRESULT ViewLayoutBehaviorFlags; // ebx
  unsigned int v9; // edx
  unsigned int v11; // eax
  IAppLayoutBuilder *ptr; // rbx
  HRESULT v13; // eax
  IAppLayoutItemBuilder *v14; // rbx
  HRESULT v15; // eax
  unsigned int v16; // edx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *p_existingDockedApp; // rcx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v18; // rcx
  unsigned int v19; // eax
  IAppLayoutBuilder *v20; // rcx
  bool v21; // zf
  unsigned int (__fastcall *GetItemCountOfType)(IAppLayout *, APP_LAYOUT_ITEM_TYPE); // rax
  unsigned int v23; // eax
  IAppLayoutBuilder *v24; // rcx
  IAppLayoutBuilder_vtbl *v25; // rax
  IAppLayoutBuilder *v26; // rbx
  HRESULT v27; // eax
  ICallingProcessInfo *v28; // rbx
  HRESULT v29; // eax
  unsigned int v30; // edx
  unsigned int v31; // eax
  IAppLayoutBuilder *v32; // rcx
  IAppLayoutBuilder_vtbl *v33; // rax
  IAppLayoutBuilder *v34; // rbx
  HRESULT v35; // eax
  unsigned int v36; // edx
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> existingDockedApp; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> bufferIndex[2]; // [rsp+38h] [rbp-48h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+48h] [rbp-38h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  v3 = flags;
  ThreadUILanguage = GetThreadUILanguage();
  v7 = (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
  ViewLayoutBehaviorFlags = GetViewLayoutBehaviorFlags(view, (APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)bufferIndex);
  if ( ViewLayoutBehaviorFlags < 0 )
  {
    v9 = 224;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
      ViewLayoutBehaviorFlags);
    return (unsigned int)ViewLayoutBehaviorFlags;
  }
  this->_spAppLayoutNew.ptr_->GetLayoutEnv(this->_spAppLayoutNew.ptr_, &layoutEnv);
  v11 = this->_spAppLayoutNew.ptr_->GetItemCountWithFlags(this->_spAppLayoutNew.ptr_, ALIBF_DOCKED);
  if ( ((__int64)bufferIndex[0].ptr_ & 2) != 0 )
  {
    if ( v11 )
    {
      existingDockedApp.ptr_ = 0LL;
      ptr = this->_spAppLayoutNew.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&existingDockedApp);
      v13 = ptr->GetItemWithFlags(
              ptr,
              0,
              ALIBF_DOCKED,
              &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
              (void **)&existingDockedApp.ptr_);
      ViewLayoutBehaviorFlags = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xEDu,
          "shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
          v13);
LABEL_14:
        p_existingDockedApp = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&existingDockedApp;
LABEL_15:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(p_existingDockedApp);
        return (unsigned int)ViewLayoutBehaviorFlags;
      }
      bufferIndex[0].ptr_ = 0LL;
      v14 = existingDockedApp.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(bufferIndex);
      v15 = v14->GetView(v14, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&bufferIndex[0].ptr_);
      ViewLayoutBehaviorFlags = v15;
      if ( v15 < 0 )
      {
        v16 = 240;
LABEL_13:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v16,
          "shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
          v15);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(bufferIndex);
        goto LABEL_14;
      }
      v15 = this->_spAppLayoutNew.ptr_->ReplaceView(
              this->_spAppLayoutNew.ptr_,
              (IApplicationView *)bufferIndex[0].ptr_,
              view,
              ALIBF_DOCKED);
      ViewLayoutBehaviorFlags = v15;
      if ( v15 < 0 )
      {
        v16 = 242;
        goto LABEL_13;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(bufferIndex);
      v18 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&existingDockedApp;
      goto LABEL_17;
    }
    if ( ImmersiveApplicationLayout::ComputeLayoutEnvMaxApps(&layoutEnv) == 1 )
    {
      ViewLayoutBehaviorFlags = CAppLayoutOperation::_MakeViewFullScreen(
                                  &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CAppLayoutOperation,Microsoft::WRL::ChainInterfaces<IAppSwitchOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >,
                                  view,
                                  ALAT_EVICT_GENERIC);
      if ( ViewLayoutBehaviorFlags < 0 )
      {
        v9 = 247;
        goto LABEL_3;
      }
    }
    else if ( this->_spAppLayoutNew.ptr_->GetItemCountOfType(this->_spAppLayoutNew.ptr_, ALIT_APP) != 2 )
    {
      v19 = this->_spAppLayoutNew.ptr_->GetItemCountOfType(this->_spAppLayoutNew.ptr_, ALIT_APP);
      v20 = this->_spAppLayoutNew.ptr_;
      v21 = v19 == 1;
      GetItemCountOfType = v20->GetItemCountOfType;
      if ( v21 )
      {
        v23 = GetItemCountOfType(v20, ALIT_BUFFER);
        v24 = this->_spAppLayoutNew.ptr_;
        v21 = v23 == 1;
        v25 = v24->__vftable;
        if ( v21 )
        {
          ViewLayoutBehaviorFlags = v25->ReplaceView(v24, 0LL, view, ALIBF_DOCKED);
          if ( ViewLayoutBehaviorFlags < 0 )
          {
            v9 = 261;
            goto LABEL_3;
          }
        }
        else
        {
          ViewLayoutBehaviorFlags = v25->AddView(v24, view, (APP_LAYOUT_INSERT_LOCATION)!v7, ALIBF_DOCKED, 0LL);
          if ( ViewLayoutBehaviorFlags < 0 )
          {
            v9 = 265;
            goto LABEL_3;
          }
        }
      }
      else
      {
        if ( !GetItemCountOfType(v20, ALIT_BUFFER) )
        {
          ViewLayoutBehaviorFlags = this->_spAppLayoutNew.ptr_->AddBuffer(
                                      this->_spAppLayoutNew.ptr_,
                                      ALIL_LEFT,
                                      0LL,
                                      0LL);
          if ( ViewLayoutBehaviorFlags < 0 )
          {
            v9 = 275;
            goto LABEL_3;
          }
        }
        ViewLayoutBehaviorFlags = this->_spAppLayoutNew.ptr_->AddView(
                                    this->_spAppLayoutNew.ptr_,
                                    view,
                                    (APP_LAYOUT_INSERT_LOCATION)!v7,
                                    ALIBF_DOCKED,
                                    0LL);
        if ( ViewLayoutBehaviorFlags < 0 )
        {
          v9 = 277;
          goto LABEL_3;
        }
      }
      ViewLayoutBehaviorFlags = CAppLayoutOperation::_FinalizeLayout(
                                  &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CAppLayoutOperation,Microsoft::WRL::ChainInterfaces<IAppSwitchOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >,
                                  (FinalizeLayoutFlags)9);
      if ( ViewLayoutBehaviorFlags < 0 )
      {
        v9 = 284;
        goto LABEL_3;
      }
    }
  }
  else if ( v11 )
  {
    if ( this->_spAppLayoutNew.ptr_->GetItemCountOfType(this->_spAppLayoutNew.ptr_, ALIT_APP) == 2 )
    {
      bufferIndex[0].ptr_ = 0LL;
      v26 = this->_spAppLayoutNew.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(bufferIndex);
      v27 = v26->GetItemWithFlags(
              v26,
              0,
              ALIBF_NONE,
              &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
              (void **)&bufferIndex[0].ptr_);
      ViewLayoutBehaviorFlags = v27;
      if ( v27 >= 0 )
      {
        existingDockedApp.ptr_ = 0LL;
        v28 = bufferIndex[0].ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&existingDockedApp);
        v29 = ((__int64 (__fastcall *)(ICallingProcessInfo *, GUID *, Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> *))v28->__vftable[1].Release)(
                v28,
                &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
                &existingDockedApp);
        ViewLayoutBehaviorFlags = v29;
        if ( v29 >= 0 )
        {
          v29 = this->_spAppLayoutNew.ptr_->ReplaceView(
                  this->_spAppLayoutNew.ptr_,
                  (IApplicationView *)existingDockedApp.ptr_,
                  view,
                  ALIBF_NONE);
          ViewLayoutBehaviorFlags = v29;
          if ( v29 >= 0 )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&existingDockedApp);
            v18 = bufferIndex;
LABEL_17:
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v18);
            return 0LL;
          }
          v30 = 299;
        }
        else
        {
          v30 = 298;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v30,
          "shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
          v29);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&existingDockedApp);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x127u,
          "shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
          v27);
      }
      p_existingDockedApp = bufferIndex;
      goto LABEL_15;
    }
    v31 = this->_spAppLayoutNew.ptr_->GetItemCountOfType(this->_spAppLayoutNew.ptr_, ALIT_BUFFER);
    v32 = this->_spAppLayoutNew.ptr_;
    v21 = v31 == 1;
    v33 = v32->__vftable;
    if ( !v21 )
    {
      ViewLayoutBehaviorFlags = v33->AddView(v32, view, (APP_LAYOUT_INSERT_LOCATION)v7, ALIBF_NONE, 0LL);
      if ( ViewLayoutBehaviorFlags < 0 )
      {
        v9 = 309;
        goto LABEL_3;
      }
      existingDockedApp.ptr_ = 0LL;
      v34 = this->_spAppLayoutNew.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&existingDockedApp);
      v35 = v34->GetItemWithFlags(
              v34,
              0,
              ALIBF_DOCKED,
              &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
              (void **)&existingDockedApp.ptr_);
      ViewLayoutBehaviorFlags = v35;
      if ( v35 >= 0 )
      {
        bufferIndex[0].ptr_ = 0LL;
        bufferIndex[1].ptr_ = 0LL;
        existingDockedApp.ptr_->SetRect(existingDockedApp.ptr_, ALRT_LAYOUT, (const tagRECT *)bufferIndex);
        v35 = CAppLayoutOperation::_FinalizeLayout(
                &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CAppLayoutOperation,Microsoft::WRL::ChainInterfaces<IAppSwitchOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >,
                (FinalizeLayoutFlags)9);
        ViewLayoutBehaviorFlags = v35;
        if ( v35 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&existingDockedApp);
          return 0LL;
        }
        v36 = 319;
      }
      else
      {
        v36 = 313;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v36,
        "shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
        v35);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&existingDockedApp);
      return (unsigned int)ViewLayoutBehaviorFlags;
    }
    ViewLayoutBehaviorFlags = v33->ReplaceView(v32, 0LL, view, ALIBF_NONE);
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v9 = 304;
      goto LABEL_3;
    }
  }
  else if ( (v3 & 4) != 0
         || this->_spAppLayoutNew.ptr_->FindBufferItem(this->_spAppLayoutNew.ptr_, 0LL, (unsigned int *)bufferIndex) < 0 )
  {
    ViewLayoutBehaviorFlags = CAppLayoutOperation::_MakeViewFullScreen(
                                &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CAppLayoutOperation,Microsoft::WRL::ChainInterfaces<IAppSwitchOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >,
                                view,
                                ALAT_EVICT_GENERIC);
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v9 = 329;
      goto LABEL_3;
    }
  }
  else
  {
    ViewLayoutBehaviorFlags = this->_spAppLayoutNew.ptr_->ReplaceView(this->_spAppLayoutNew.ptr_, 0LL, view, ALIBF_NONE);
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v9 = 335;
      goto LABEL_3;
    }
  }
  return 0LL;
}
