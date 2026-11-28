/*
 * XREFs of ?QuerySnapView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PEAW4FinalizeLayoutFlags@@@Z @ 0x180429500
 * Callers:
 *     ?QueryArrangeView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PEAW4FinalizeLayoutFlags@@@Z @ 0x1804291EC (-QueryArrangeView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z @ 0x1804AEA78 (-GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z.c)
 */

__int64 __fastcall WindowArrangementOperation::QuerySnapView(
        WindowArrangementOperation *this,
        IApplicationView *view,
        ArrangementAction action,
        FinalizeLayoutFlags *flags)
{
  unsigned int v8; // r13d
  unsigned int v9; // r15d
  HRESULT ViewLayoutBehaviorFlags; // ebx
  unsigned int v11; // edx
  IAppLayoutBuilder *ptr; // rcx
  IAppLayoutBuilder_vtbl *v14; // rax
  IAppLayoutBuilder *v15; // rbx
  int v16; // eax
  unsigned int v17; // edx
  HRESULT v18; // r9d
  int v19; // eax
  char v20; // bl
  HRESULT v21; // eax
  unsigned int v22; // esi
  HRESULT v23; // eax
  unsigned int v24; // edi
  IAppLayoutBuilder *v25; // rbx
  char v26; // r15
  int v27; // eax
  int v28; // ecx
  unsigned int index; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> existingDockedApp; // [rsp+38h] [rbp-28h] BYREF
  tagRECT emptyRect; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+38h]

  v8 = this->_spAppLayoutNew.ptr_->GetItemCountOfType(this->_spAppLayoutNew.ptr_, ALIT_APP|ALIT_BUFFER);
  v9 = this->_spAppLayoutNew.ptr_->GetItemCountOfType(this->_spAppLayoutNew.ptr_, ALIT_APP);
  if ( !this->_spAppLayoutNew.ptr_->ContainsView(this->_spAppLayoutNew.ptr_, view) )
    ++v9;
  ViewLayoutBehaviorFlags = GetViewLayoutBehaviorFlags(view, (APP_LAYOUT_ITEM_BEHAVIOR_FLAGS *)&index);
  if ( ViewLayoutBehaviorFlags < 0 )
  {
    v11 = 133;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
      ViewLayoutBehaviorFlags);
    return (unsigned int)ViewLayoutBehaviorFlags;
  }
  ptr = this->_spAppLayoutNew.ptr_;
  v14 = ptr->__vftable;
  if ( v8 == 2 )
  {
    if ( !v14->ContainsView(ptr, view) )
    {
      ViewLayoutBehaviorFlags = this->_spAppLayoutNew.ptr_->ReplaceView(
                                  this->_spAppLayoutNew.ptr_,
                                  0LL,
                                  view,
                                  ALIBF_NONE);
      if ( ViewLayoutBehaviorFlags < 0 )
      {
        v11 = 146;
        goto LABEL_5;
      }
    }
    ViewLayoutBehaviorFlags = this->_spAppLayoutNew.ptr_->FindViewItem(this->_spAppLayoutNew.ptr_, view, 0LL, &index);
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v11 = 151;
      goto LABEL_5;
    }
    if ( action == Telemetry && index || action == TraceLogging && index != 1 )
    {
      existingDockedApp.ptr_ = 0LL;
      v15 = this->_spAppLayoutNew.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&existingDockedApp);
      v16 = v15->GetItem(v15, 0, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, (void **)&existingDockedApp.ptr_);
      ViewLayoutBehaviorFlags = v16;
      if ( v16 < 0 )
      {
        v17 = 159;
LABEL_23:
        v18 = v16;
LABEL_24:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v17,
          "shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
          v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&existingDockedApp);
        return (unsigned int)ViewLayoutBehaviorFlags;
      }
      v16 = this->_spAppLayoutNew.ptr_->RemoveItemByIndex(this->_spAppLayoutNew.ptr_, 0);
      ViewLayoutBehaviorFlags = v16;
      if ( v16 < 0 )
      {
        v17 = 160;
        goto LABEL_23;
      }
      v16 = ((__int64 (__fastcall *)(IAppLayoutBuilder *, IAppLayoutItemBuilder *, __int64))this->_spAppLayoutNew.ptr_->AddItem)(
              this->_spAppLayoutNew.ptr_,
              existingDockedApp.ptr_,
              1LL);
      ViewLayoutBehaviorFlags = v16;
      if ( v16 < 0 )
      {
        v17 = 161;
        goto LABEL_23;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&existingDockedApp);
    }
  }
  else if ( v9 == 1 )
  {
    v19 = v14->ContainsView(ptr, view);
    v20 = index;
    if ( !v19 )
    {
      v21 = this->_spAppLayoutNew.ptr_->AddView(
              this->_spAppLayoutNew.ptr_,
              view,
              ALIL_LEFT,
              (APP_LAYOUT_ITEM_BEHAVIOR_FLAGS)index,
              0LL);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xAAu,
          "shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
          v21);
        return v22;
      }
    }
    this->_spAppLayoutNew.ptr_->RemoveItemsByType(this->_spAppLayoutNew.ptr_, ALIT_BUFFER);
    v23 = this->_spAppLayoutNew.ptr_->AddBuffer(
            this->_spAppLayoutNew.ptr_,
            (APP_LAYOUT_INSERT_LOCATION)(action == Telemetry),
            0LL,
            0LL);
    v24 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xB0u,
        "shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
        v23);
      return v24;
    }
    *flags |= (v20 & 2) != 0 ? 12 : 6;
  }
  else
  {
    if ( v14->GetItemCountWithFlags(ptr, ALIBF_DOCKED) )
    {
      existingDockedApp.ptr_ = 0LL;
      v25 = this->_spAppLayoutNew.ptr_;
      v26 = 1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&existingDockedApp);
      v27 = v25->GetItemWithFlags(
              v25,
              0,
              ALIBF_DOCKED,
              &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
              (void **)&existingDockedApp.ptr_);
      ViewLayoutBehaviorFlags = v27;
      if ( v27 < 0 )
      {
        v18 = v27;
        v17 = 194;
        goto LABEL_24;
      }
      *(_QWORD *)&emptyRect.left = 0LL;
      *(_QWORD *)&emptyRect.right = 0LL;
      existingDockedApp.ptr_->SetRect(existingDockedApp.ptr_, ALRT_LAYOUT, &emptyRect);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&existingDockedApp);
    }
    else
    {
      v26 = 0;
    }
    ViewLayoutBehaviorFlags = this->_spAppLayoutNew.ptr_->AddView(
                                this->_spAppLayoutNew.ptr_,
                                view,
                                (APP_LAYOUT_INSERT_LOCATION)(action != Telemetry),
                                (APP_LAYOUT_ITEM_BEHAVIOR_FLAGS)index,
                                0LL);
    if ( ViewLayoutBehaviorFlags < 0 )
    {
      v11 = 202;
      goto LABEL_5;
    }
    if ( (index & 2) != 0 || (v28 = 6, v26) )
      v28 = 12;
    *flags |= v28;
  }
  return 0LL;
}
