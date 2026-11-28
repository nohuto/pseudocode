/*
 * XREFs of ?_EnsureDockedViewSizing@CAppLayoutOperation@@IEAAJXZ @ 0x1804A5E1C
 * Callers:
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1804A6A78 (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAppLayoutItemBuilder@@@?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppLayoutItemBuilder@@@WRL@Microsoft@@@Details@12@@Z @ 0x18042A860 (--$As@UIAppLayoutItemBuilder@@@-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180476E38 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 */

__int64 __fastcall CAppLayoutOperation::_EnsureDockedViewSizing(CAppLayoutOperation *this)
{
  unsigned int v2; // r14d
  unsigned int v3; // r15d
  unsigned int v4; // r12d
  unsigned int v5; // ebx
  unsigned int v6; // edi
  int v7; // eax
  IAppLayoutBuilder *ptr; // rbx
  int v9; // edi
  HRESULT v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // edi
  HRESULT v14; // eax
  IAppLayoutBuilder *v15; // rbx
  HRESULT v16; // eax
  HRESULT v17; // eax
  HRESULT v18; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> newDockedItem; // [rsp+30h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> enumItemBuilder; // [rsp+38h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum> appBufferEnum; // [rsp+40h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> newDockedItemBuilder; // [rsp+48h] [rbp-61h] BYREF
  APP_LAYOUT_ENUM_ITEM enumItem; // [rsp+50h] [rbp-59h] BYREF
  tagRECT newDockedArea; // [rsp+90h] [rbp-19h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+A0h] [rbp-9h] BYREF
  tagRECT emptyRect; // [rsp+C8h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+108h] [rbp+5Fh]

  v2 = this->_spAppLayoutOld.ptr_->GetItemCountWithFlags(this->_spAppLayoutOld.ptr_, ALIBF_DOCKED);
  v3 = this->_spAppLayoutOld.ptr_->GetItemCountOfType(this->_spAppLayoutOld.ptr_, ALIT_BUFFER);
  v4 = this->_spAppLayoutOld.ptr_->GetItemCountOfType(this->_spAppLayoutOld.ptr_, ALIT_APP);
  v5 = this->_spAppLayoutNew.ptr_->GetItemCountWithFlags(this->_spAppLayoutNew.ptr_, ALIBF_DOCKED);
  v6 = this->_spAppLayoutNew.ptr_->GetItemCountOfType(this->_spAppLayoutNew.ptr_, ALIT_APP|ALIT_BUFFER);
  if ( !v2 && v5 == 1 || v2 == 1 && !v3 && v4 == 1 && v5 == 1 && v6 == 2 )
  {
    this->_spAppLayoutNew.ptr_->GetLayoutEnv(this->_spAppLayoutNew.ptr_, &layoutEnv);
    v7 = ImmersiveApplicationLayout::ComputeGutterWidth(&layoutEnv);
    newDockedItem.ptr_ = 0LL;
    ptr = this->_spAppLayoutNew.ptr_;
    v9 = layoutEnv.rcWorkArea.right - v7 * (v6 - 1) - layoutEnv.rcWorkArea.left;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newDockedItem);
    v10 = ptr->GetItemWithFlags(
            ptr,
            0,
            ALIBF_DOCKED,
            &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
            (void **)&newDockedItem.ptr_);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1E6u,
        "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
        v10);
LABEL_21:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newDockedItem);
      return v11;
    }
    v12 = newDockedItem.ptr_->GetMinWidthSafe(newDockedItem.ptr_, &layoutEnv, v9);
    newDockedItemBuilder.ptr_ = 0LL;
    v13 = v12;
    v14 = Microsoft::WRL::ComPtr<IAppLayoutItem>::As<IAppLayoutItemBuilder>(
            &newDockedItem,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> >)&newDockedItemBuilder);
    v11 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1EBu,
        "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
        v14);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&newDockedItemBuilder);
      goto LABEL_21;
    }
    newDockedArea.right = layoutEnv.rcWorkArea.right;
    newDockedArea.left = layoutEnv.rcWorkArea.right - v13;
    newDockedArea.top = layoutEnv.rcWorkArea.top;
    newDockedArea.bottom = layoutEnv.rcWorkArea.bottom;
    newDockedItemBuilder.ptr_->SetRect(newDockedItemBuilder.ptr_, ALRT_LAYOUT, &newDockedArea);
    newDockedItemBuilder.ptr_->SetRect(newDockedItemBuilder.ptr_, ALRT_WINDOW, &newDockedArea);
    appBufferEnum.ptr_ = 0LL;
    v15 = this->_spAppLayoutNew.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appBufferEnum);
    v16 = ((__int64 (__fastcall *)(IAppLayoutBuilder *, _QWORD, __int64))v15->GetItemEnumEx)(v15, 0LL, 1LL);
    v11 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1F7u,
        "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
        v16);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appBufferEnum);
      goto LABEL_20;
    }
    while ( 1 )
    {
      v17 = appBufferEnum.ptr_->GetNextItem(appBufferEnum.ptr_, ALIT_APP|ALIT_BUFFER, &enumItem);
      if ( v17 < 0 )
        break;
      if ( (((__int64 (__fastcall *)(IAppLayoutItem *))enumItem.pLayoutItem->GetBehaviorFlags)(enumItem.pLayoutItem) & 2) == 0 )
      {
        enumItemBuilder.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&enumItemBuilder);
        v18 = enumItem.pLayoutItem->QueryInterface(
                enumItem.pLayoutItem,
                &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
                (void **)&enumItemBuilder);
        v11 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x1FFu,
            "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
            v18);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&enumItemBuilder);
          goto LABEL_19;
        }
        *(_QWORD *)&emptyRect.left = 0LL;
        *(_QWORD *)&emptyRect.right = 0LL;
        enumItemBuilder.ptr_->SetRect(enumItemBuilder.ptr_, ALRT_LAYOUT, &emptyRect);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&enumItemBuilder);
      }
    }
    wil::details::in1diag3::_Log_Hr(retaddr, 0x1FAu, "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp", v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appBufferEnum);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&newDockedItemBuilder);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newDockedItem);
  }
  return 0LL;
}
