/*
 * XREFs of ?GetSelectedItems@CAppInstanceView@@AEAAJPEAPEAUIObjectCollection@@@Z @ 0x1803174DC
 * Callers:
 *     ?GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180316F00 (-GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Items@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803195B0 (-Items@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceView::GetSelectedItems(CAppInstanceView *this, IObjectCollection **ppCollection)
{
  HRESULT Service; // eax
  unsigned int v5; // ebx
  HRESULT v6; // r9d
  unsigned int v7; // edx
  int v8; // eax
  unsigned __int64 celem; // rdi
  int Instance; // eax
  unsigned int v11; // edx
  int v12; // eax
  IImmersiveWindowManager *ptr; // rbx
  HRESULT v14; // eax
  unsigned int v15; // edx
  IObjectCollection *v16; // rax
  unsigned __int64 v18; // rsi
  __int64 v19; // r14
  Microsoft::WRL::ComPtr<IPickerInternal> pickerInternal; // [rsp+30h] [rbp-10h] BYREF
  __int64 v21; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+38h]
  PICKER_TYPE type; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> itemsSelected; // [rsp+88h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> item; // [rsp+90h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v26; // [rsp+98h] [rbp+58h] BYREF

  v21 = -2LL;
  *ppCollection = 0LL;
  pickerInternal.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pickerInternal);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &IID_IPickerInternal,
              &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
              (void **)&pickerInternal.ptr_);
  v5 = Service;
  if ( Service >= 0 )
  {
    v8 = pickerInternal.ptr_->get_PickerType(pickerInternal.ptr_, &type);
    v5 = v8;
    if ( v8 < 0 )
    {
      v6 = v8;
      v7 = 515;
      goto LABEL_8;
    }
    celem = this->_itemIdsSelected._celem;
    if ( !celem && type != PICKER_TYPE_SAVE )
    {
      v5 = -2147023728;
      v6 = -2147023728;
      v7 = 520;
      goto LABEL_8;
    }
    itemsSelected.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&itemsSelected);
    Instance = CoCreateInstance(
                 &CLSID_ShellItemArrayAsCollection,
                 0LL,
                 3u,
                 &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 (LPVOID *)&itemsSelected.ptr_);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v11 = 524;
LABEL_31:
      wil::details::in1diag3::Return_Hr(retaddr, v11, "shell\\twinui\\picker\\apptoapp\\appinstview.cpp", Instance);
      goto LABEL_23;
    }
    if ( type != PICKER_TYPE_SAVE || celem )
    {
      v18 = 0LL;
      if ( celem )
      {
        v19 = 0LL;
        while ( 1 )
        {
          Instance = itemsSelected.ptr_->AddObject(itemsSelected.ptr_, this->_itemIdsSelected._parray[v19].item.ptr_);
          v5 = Instance;
          if ( Instance < 0 )
            break;
          ++v18;
          ++v19;
          if ( v18 >= celem )
            goto LABEL_22;
        }
        v11 = 544;
        goto LABEL_31;
      }
    }
    else
    {
      v26.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      v12 = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &IID_IFilePickerInternal,
              &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
              (void **)&v26.ptr_);
      v5 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(retaddr, 0x212u, "shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v12);
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
LABEL_23:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&itemsSelected);
        goto LABEL_24;
      }
      item.ptr_ = 0LL;
      ptr = v26.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&item);
      v14 = ptr->__vftable[4].GetMobodyApplication(ptr, (IImmersiveApplication **)&item);
      v5 = v14;
      if ( v14 < 0 )
      {
        v15 = 533;
LABEL_19:
        wil::details::in1diag3::Return_Hr(retaddr, v15, "shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&item);
        goto LABEL_20;
      }
      v14 = itemsSelected.ptr_->AddObject(itemsSelected.ptr_, item.ptr_);
      v5 = v14;
      if ( v14 < 0 )
      {
        v15 = 535;
        goto LABEL_19;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&item);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    }
LABEL_22:
    v16 = itemsSelected.ptr_;
    itemsSelected.ptr_ = 0LL;
    *ppCollection = v16;
    v5 = 0;
    goto LABEL_23;
  }
  v6 = Service;
  v7 = 512;
LABEL_8:
  wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v6);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pickerInternal);
  return v5;
}
