/*
 * XREFs of ?_EnsureViewSizeConstraints@CAppLayoutOperation@@IEAAJXZ @ 0x1804A61A8
 * Callers:
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1804A6A78 (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D3BDC (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAppLayoutItemBuilder@@@?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppLayoutItemBuilder@@@WRL@Microsoft@@@Details@12@@Z @ 0x18042A860 (--$As@UIAppLayoutItemBuilder@@@-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180476E38 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1804A6A78 (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804A7084 (-_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE.c)
 */

__int64 __fastcall CAppLayoutOperation::_EnsureViewSizeConstraints(CAppLayoutOperation *this)
{
  IApplicationView *ptr; // rbx
  IAppLayoutBuilder *v4; // rdi
  HRESULT v5; // eax
  unsigned int v6; // edi
  IAppLayoutBuilder *v7; // rdi
  HRESULT v8; // eax
  HRESULT v9; // eax
  IAppLayoutBuilder *v10; // rdi
  IAppLayoutBuilder *v11; // rdi
  HRESULT ViewFullScreen; // eax
  unsigned int v13; // edx
  int v14; // r14d
  int v15; // esi
  int v16; // r12d
  int v17; // edi
  IAppLayoutItemBuilder *v18; // rbx
  HRESULT v19; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> adjacentItemBuilder; // [rsp+40h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> primaryItemBuilder; // [rsp+48h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> primaryItem; // [rsp+50h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> primaryView; // [rsp+58h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> adjacentView; // [rsp+60h] [rbp-39h] BYREF
  __int64 v25; // [rsp+68h] [rbp-31h]
  Geometry::CRect adjacentItemRect; // [rsp+70h] [rbp-29h] BYREF
  Geometry::CRect primaryItemRect; // [rsp+80h] [rbp-19h] BYREF
  Geometry::CRect emptyRect; // [rsp+90h] [rbp-9h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+A0h] [rbp+7h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  if ( this->_spAppLayoutNew.ptr_->IsEmpty(this->_spAppLayoutNew.ptr_)
    || this->_spAppLayoutNew.ptr_->IsFullScreen(this->_spAppLayoutNew.ptr_) )
  {
    return 0LL;
  }
  ptr = 0LL;
  primaryView.ptr_ = 0LL;
  if ( this->_spTargetView.ptr_ )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(
      (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&primaryView,
      (const Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&this->_spTargetView);
    ptr = primaryView.ptr_;
    goto LABEL_6;
  }
  v7 = this->_spAppLayoutNew.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spTargetView);
  v8 = v7->GetItemOfType(
         v7,
         0,
         ALIT_APP,
         &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
         (void **)&this->_spTargetView.ptr_);
  v6 = v8;
  if ( v8 >= 0 )
  {
LABEL_6:
    primaryItem.ptr_ = 0LL;
    v4 = this->_spAppLayoutNew.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&primaryItem);
    v5 = v4->FindViewItem(v4, ptr, &primaryItem.ptr_, 0LL);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x189u,
        "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
        v5);
LABEL_21:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&primaryItem);
      goto LABEL_22;
    }
    primaryItemBuilder.ptr_ = 0LL;
    v9 = Microsoft::WRL::ComPtr<IAppLayoutItem>::As<IAppLayoutItemBuilder>(
           &primaryItem,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> >)&primaryItemBuilder);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x18Bu,
        "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
        v9);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&primaryItemBuilder);
      goto LABEL_21;
    }
    adjacentItemBuilder.ptr_ = 0LL;
    v10 = this->_spAppLayoutNew.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adjacentItemBuilder);
    if ( v10->GetAdjacentItem(
           v10,
           primaryItem.ptr_,
           AD_RIGHT,
           ALIT_APP|ALIT_BUFFER,
           &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
           (void **)&adjacentItemBuilder.ptr_) < 0 )
    {
      v11 = this->_spAppLayoutNew.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adjacentItemBuilder);
      ViewFullScreen = v11->GetAdjacentItem(
                         v11,
                         primaryItem.ptr_,
                         AD_LEFT,
                         ALIT_APP|ALIT_BUFFER,
                         &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
                         (void **)&adjacentItemBuilder.ptr_);
      v6 = ViewFullScreen;
      if ( ViewFullScreen < 0 )
      {
        v13 = 401;
LABEL_32:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v13,
          "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
          ViewFullScreen);
        goto LABEL_19;
      }
    }
    this->_spAppLayoutNew.ptr_->GetLayoutEnv(this->_spAppLayoutNew.ptr_, &layoutEnv);
    v14 = layoutEnv.rcWorkArea.right - layoutEnv.rcWorkArea.left;
    v15 = ImmersiveApplicationLayout::ComputeGutterWidth(&layoutEnv);
    v16 = primaryItemBuilder.ptr_->GetMinWidthSafe(primaryItemBuilder.ptr_, &layoutEnv, v14 - v15);
    v17 = adjacentItemBuilder.ptr_->GetMinWidthSafe(adjacentItemBuilder.ptr_, &layoutEnv, v14 - v15);
    if ( v15 + v17 + v16 > v14 )
    {
      ViewFullScreen = CAppLayoutOperation::_MakeViewFullScreen(this, ptr, ALAT_EVICT_GENERIC);
      v6 = ViewFullScreen;
      if ( ViewFullScreen < 0 )
      {
        v13 = 457;
        goto LABEL_32;
      }
LABEL_18:
      v6 = 0;
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adjacentItemBuilder);
      goto LABEL_20;
    }
    primaryItemRect = 0LL;
    primaryItemBuilder.ptr_->GetRect(primaryItemBuilder.ptr_, ALRT_LAYOUT, &primaryItemRect);
    adjacentItemRect = 0LL;
    adjacentItemBuilder.ptr_->GetRect(adjacentItemBuilder.ptr_, ALRT_LAYOUT, &adjacentItemRect);
    if ( primaryItemRect.right - primaryItemRect.left < v16 )
    {
      primaryItemRect.right = primaryItemRect.left + v16;
      primaryItemBuilder.ptr_->SetRect(primaryItemBuilder.ptr_, ALRT_LAYOUT, &primaryItemRect);
      adjacentView.ptr_ = 0LL;
      v25 = 0LL;
      adjacentItemBuilder.ptr_->SetRect(adjacentItemBuilder.ptr_, ALRT_LAYOUT, (const tagRECT *)&adjacentView);
      CAppLayoutOperation::_FinalizeLayout(this, Telemetry);
      goto LABEL_18;
    }
    if ( adjacentItemRect.right - adjacentItemRect.left >= v17 )
      goto LABEL_18;
    adjacentView.ptr_ = 0LL;
    if ( adjacentItemBuilder.ptr_->GetType(adjacentItemBuilder.ptr_) == ALIT_APP )
    {
      v18 = adjacentItemBuilder.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&adjacentView);
      v19 = v18->GetView(v18, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&adjacentView.ptr_);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(retaddr, 0x1B8u, "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp", v19);
LABEL_29:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&adjacentView);
        goto LABEL_18;
      }
      if ( this->_spAppLayoutOld.ptr_->ContainsView(this->_spAppLayoutOld.ptr_, adjacentView.ptr_) )
        goto LABEL_29;
    }
    adjacentItemRect.right = v17 + adjacentItemRect.left;
    adjacentItemBuilder.ptr_->SetRect(adjacentItemBuilder.ptr_, ALRT_LAYOUT, &adjacentItemRect);
    *(_QWORD *)&emptyRect.left = 0LL;
    *(_QWORD *)&emptyRect.right = 0LL;
    primaryItemBuilder.ptr_->SetRect(primaryItemBuilder.ptr_, ALRT_LAYOUT, &emptyRect);
    CAppLayoutOperation::_FinalizeLayout(this, Telemetry);
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x184u,
    "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
    v8);
LABEL_22:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&primaryView);
  return v6;
}
