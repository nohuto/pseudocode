/*
 * XREFs of ?QueryResizeApps@AppResizeOperation@@AEAAJW4ResizeAction@@AEBUtagPOINT@@@Z @ 0x180429B3C
 * Callers:
 *     ?ResizeApps@AppResizeOperation@@UEAAJW4ResizeAction@@AEBUtagPOINT@@@Z @ 0x18042A1E0 (-ResizeApps@AppResizeOperation@@UEAAJW4ResizeAction@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180476E38 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?_EvictItem@CAppLayoutOperation@@IEAAJIW4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804A68C8 (-_EvictItem@CAppLayoutOperation@@IEAAJIW4APP_LAYOUT_ANIMATION_TYPE@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall AppResizeOperation::QueryResizeApps(
        AppResizeOperation *this,
        ResizeAction action,
        const tagPOINT *pt)
{
  int v6; // eax
  int v7; // r14d
  int v8; // r12d
  int v9; // edi
  int v10; // r15d
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  IAppLayoutBuilder *v15; // rbx
  HRESULT v16; // eax
  unsigned int v17; // ebx
  unsigned int v18; // edx
  IAppLayoutItemBuilder *v19; // rdi
  IAppLayoutBuilder *v20; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> *v21; // rcx
  IAppLayoutBuilder *v23; // rbx
  HRESULT v24; // eax
  __int128 v25; // xmm6
  IAppLayoutBuilder *v26; // rbx
  HRESULT v27; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> *p_rightItem; // rcx
  IAppLayoutBuilder *v29; // rbx
  int v30; // r10d
  int v31; // r8d
  IAppLayoutBuilder *v32; // rbx
  HRESULT v33; // eax
  unsigned int v34; // edx
  IAppLayoutBuilder *v35; // rbx
  int v36; // r10d
  int v37; // r8d
  IAppLayoutBuilder *v38; // rbx
  IAppLayoutBuilder *ptr; // rbx
  IAppLayoutBuilder *v40; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> rightItem; // [rsp+38h] [rbp-69h] BYREF
  _BYTE workAreaRect[60]; // [rsp+40h] [rbp-61h] OVERLAPPED BYREF
  __int128 v43; // [rsp+98h] [rbp-9h] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]

  this->_spAppLayoutNew.ptr_->GetLayoutEnv(this->_spAppLayoutNew.ptr_, (LAYOUT_ENVIRONMENT_DETAILS *)&workAreaRect[40]);
  v6 = ImmersiveApplicationLayout::ComputeGutterWidth((const LAYOUT_ENVIRONMENT_DETAILS *)&workAreaRect[40]);
  v7 = *(_DWORD *)&workAreaRect[48];
  v8 = *(_DWORD *)&workAreaRect[40];
  v9 = v6;
  v10 = *(_DWORD *)&workAreaRect[48] - *(_DWORD *)&workAreaRect[40] - v6;
  if ( action == VariableResize )
  {
    ptr = this->_spAppLayoutNew.ptr_;
    rightItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rightItem);
    v16 = ptr->GetItem(ptr, 0, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)&rightItem.ptr_);
    v17 = v16;
    if ( v16 < 0 )
    {
      v18 = 123;
      goto LABEL_17;
    }
    *(_DWORD *)&workAreaRect[8] = *(_DWORD *)&workAreaRect[40];
    *(_DWORD *)&workAreaRect[12] = *(_DWORD *)&workAreaRect[44];
    *(_DWORD *)&workAreaRect[20] = *(_DWORD *)&workAreaRect[52];
    *(_DWORD *)&workAreaRect[16] = pt->x - v9 / 2;
    rightItem.ptr_->SetRect(rightItem.ptr_, ALRT_LAYOUT, (const tagRECT *)&workAreaRect[8]);
    *(_QWORD *)workAreaRect = 0LL;
    v40 = this->_spAppLayoutNew.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)workAreaRect);
    v33 = v40->GetItem(v40, 1u, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)workAreaRect);
    v17 = v33;
    if ( v33 < 0 )
    {
      v34 = 129;
      goto LABEL_43;
    }
LABEL_44:
    *(_DWORD *)&workAreaRect[28] = *(_DWORD *)&workAreaRect[44];
    *(_DWORD *)&workAreaRect[32] = *(_DWORD *)&workAreaRect[48];
    *(_DWORD *)&workAreaRect[36] = *(_DWORD *)&workAreaRect[52];
    *(_DWORD *)&workAreaRect[24] = v9 + *(_DWORD *)&workAreaRect[16];
    goto LABEL_45;
  }
  v11 = action - 1;
  if ( !v11 )
  {
    v35 = this->_spAppLayoutNew.ptr_;
    rightItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rightItem);
    v16 = v35->GetItem(v35, 0, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)&rightItem.ptr_);
    v17 = v16;
    if ( v16 < 0 )
    {
      v18 = 140;
      goto LABEL_17;
    }
    v36 = rightItem.ptr_->GetMinWidth(rightItem.ptr_, (const LAYOUT_ENVIRONMENT_DETAILS *)&workAreaRect[40], v10);
    v37 = 320 * *(_DWORD *)&workAreaRect[56] / 100 + 2 * (*(_DWORD *)&workAreaRect[56] / 100);
    *(_DWORD *)&workAreaRect[20] = *(_DWORD *)&workAreaRect[52];
    *(_QWORD *)&workAreaRect[8] = *(_QWORD *)&workAreaRect[40];
    if ( v36 > v37 )
      v37 = v36;
    *(_DWORD *)&workAreaRect[16] = v37 + *(_DWORD *)&workAreaRect[40];
    rightItem.ptr_->SetRect(rightItem.ptr_, ALRT_LAYOUT, (const tagRECT *)&workAreaRect[8]);
    *(_QWORD *)workAreaRect = 0LL;
    v38 = this->_spAppLayoutNew.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)workAreaRect);
    v33 = v38->GetItem(v38, 1u, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)workAreaRect);
    v17 = v33;
    if ( v33 < 0 )
    {
      v34 = 150;
      goto LABEL_43;
    }
    goto LABEL_44;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v29 = this->_spAppLayoutNew.ptr_;
    rightItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rightItem);
    v16 = v29->GetItem(v29, 1u, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)&rightItem.ptr_);
    v17 = v16;
    if ( v16 < 0 )
    {
      v18 = 161;
      goto LABEL_17;
    }
    v30 = rightItem.ptr_->GetMinWidth(rightItem.ptr_, (const LAYOUT_ENVIRONMENT_DETAILS *)&workAreaRect[40], v10);
    *(_DWORD *)&workAreaRect[16] = *(_DWORD *)&workAreaRect[48];
    *(_DWORD *)&workAreaRect[12] = *(_DWORD *)&workAreaRect[44];
    v31 = 320 * *(_DWORD *)&workAreaRect[56] / 100 + 2 * (*(_DWORD *)&workAreaRect[56] / 100);
    *(_DWORD *)&workAreaRect[20] = *(_DWORD *)&workAreaRect[52];
    if ( v30 > v31 )
      v31 = v30;
    *(_DWORD *)&workAreaRect[8] = *(_DWORD *)&workAreaRect[48] - v31;
    rightItem.ptr_->SetRect(rightItem.ptr_, ALRT_LAYOUT, (const tagRECT *)&workAreaRect[8]);
    *(_QWORD *)workAreaRect = 0LL;
    v32 = this->_spAppLayoutNew.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)workAreaRect);
    v33 = v32->GetItem(v32, 0, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)workAreaRect);
    v17 = v33;
    if ( v33 < 0 )
    {
      v34 = 171;
LABEL_43:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v34,
        "shell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        v33);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)workAreaRect);
      goto LABEL_18;
    }
    *(_DWORD *)&workAreaRect[24] = *(_DWORD *)&workAreaRect[40];
    *(_DWORD *)&workAreaRect[28] = *(_DWORD *)&workAreaRect[44];
    *(_DWORD *)&workAreaRect[36] = *(_DWORD *)&workAreaRect[52];
    *(_DWORD *)&workAreaRect[32] = *(_DWORD *)&workAreaRect[8] - v9;
LABEL_45:
    (*(void (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)workAreaRect + 104LL))(
      *(_QWORD *)workAreaRect,
      0LL,
      &workAreaRect[24]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)workAreaRect);
LABEL_46:
    p_rightItem = &rightItem;
    goto LABEL_47;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v23 = this->_spAppLayoutNew.ptr_;
    *(_DWORD *)&workAreaRect[12] = *(_DWORD *)&workAreaRect[44];
    *(_QWORD *)workAreaRect = 0LL;
    *(_DWORD *)&workAreaRect[20] = *(_DWORD *)&workAreaRect[52];
    *(_DWORD *)&workAreaRect[8] = *(_DWORD *)&workAreaRect[40];
    *(_DWORD *)&workAreaRect[16] = *(_DWORD *)&workAreaRect[48];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)workAreaRect);
    v24 = v23->GetItem(v23, 0, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)workAreaRect);
    v17 = v24;
    if ( v24 >= 0 )
    {
      v25 = *(_OWORD *)&workAreaRect[8];
      *(_OWORD *)&workAreaRect[24] = *(_OWORD *)&workAreaRect[8];
      *(_DWORD *)&workAreaRect[32] = v8 + (v7 - v8 - v9) / 2;
      (*(void (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)workAreaRect + 104LL))(
        *(_QWORD *)workAreaRect,
        0LL,
        &workAreaRect[24]);
      rightItem.ptr_ = 0LL;
      v26 = this->_spAppLayoutNew.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rightItem);
      v27 = v26->GetItem(v26, 1u, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)&rightItem.ptr_);
      v17 = v27;
      if ( v27 >= 0 )
      {
        v43 = v25;
        LODWORD(v43) = v9 + *(_DWORD *)&workAreaRect[32];
        rightItem.ptr_->SetRect(rightItem.ptr_, ALRT_LAYOUT, (const tagRECT *)&v43);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rightItem);
        p_rightItem = (Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> *)workAreaRect;
LABEL_47:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_rightItem);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xBFu,
        "shell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rightItem);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xB8u,
        "shell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        v24);
    }
    v21 = (Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> *)workAreaRect;
    goto LABEL_19;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v20 = this->_spAppLayoutNew.ptr_;
    rightItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rightItem);
    v16 = v20->GetItem(v20, 1u, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)&rightItem.ptr_);
    v17 = v16;
    if ( v16 < 0 )
    {
      v18 = 87;
      goto LABEL_17;
    }
    rightItem.ptr_->SetRect(rightItem.ptr_, ALRT_LAYOUT, (const tagRECT *)&workAreaRect[40]);
    v16 = CAppLayoutOperation::_EvictItem(
            &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CAppLayoutOperation,Microsoft::WRL::ChainInterfaces<IAppResizeOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >,
            0,
            ALAT_EVICT_LEFT);
    v17 = v16;
    if ( v16 < 0 )
    {
      v18 = 91;
      goto LABEL_17;
    }
LABEL_11:
    v19 = rightItem.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spTargetView);
    if ( v19->GetView(v19, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&this->_spTargetView.ptr_) >= 0 )
      this->_opActions |= 2u;
    goto LABEL_46;
  }
  if ( v14 == 1 )
  {
    v15 = this->_spAppLayoutNew.ptr_;
    rightItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rightItem);
    v16 = v15->GetItem(v15, 0, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)&rightItem.ptr_);
    v17 = v16;
    if ( v16 < 0 )
    {
      v18 = 105;
LABEL_17:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v18,
        "shell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        v16);
LABEL_18:
      v21 = &rightItem;
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)v21);
      return v17;
    }
    rightItem.ptr_->SetRect(rightItem.ptr_, ALRT_LAYOUT, (const tagRECT *)&workAreaRect[40]);
    v16 = CAppLayoutOperation::_EvictItem(
            &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CAppLayoutOperation,Microsoft::WRL::ChainInterfaces<IAppResizeOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >,
            1u,
            ALAT_EVICT_RIGHT);
    v17 = v16;
    if ( v16 < 0 )
    {
      v18 = 109;
      goto LABEL_17;
    }
    goto LABEL_11;
  }
  return 0LL;
}
