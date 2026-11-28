/*
 * XREFs of ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x180347778
 * Callers:
 *     ?v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z @ 0x180353F50 (-v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C5D04 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ??$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180342308 (--$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     BindCtx_SetMode_1 @ 0x180344510 (BindCtx_SetMode_1.c)
 *     ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z @ 0x18034F750 (-ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_CreateNewStreamItem@CFilePickerController@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1803528D8 (-_CreateNewStreamItem@CFilePickerController@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CFilePickerController::GetSaveDialogResults(
        CFilePickerController *this,
        IObjectCollection *itemsInLocation)
{
  IFileDialog *v4; // rbx
  unsigned int v5; // ebx
  unsigned int v6; // edx
  IBindCtx *v7; // rcx
  HRESULT v8; // eax
  int v9; // eax
  IShellItem *ptr; // rbx
  HRESULT v11; // eax
  HRESULT v12; // eax
  IShellItem2 *v13; // rbx
  HRESULT NewStreamItem; // eax
  CFilePickerController *v15; // rcx
  unsigned int v16; // edx
  IShellItem *v17; // rbx
  HRESULT v18; // eax
  int v19; // eax
  int v20; // eax
  IDelegateItem *v21; // rdx
  bool v22; // r8
  IShellItem *v23; // r9
  HRESULT Related; // eax
  unsigned int v25; // edx
  IShellItem *v26; // rbx
  IStream *v27; // rcx
  IDelegateItem *v28; // rdx
  bool v29; // r8
  IShellItem *v30; // r9
  HRESULT v31; // eax
  unsigned int v32; // edx
  IStream *v33; // rcx
  HRESULT v34; // eax
  IStream *v35; // rcx
  Microsoft::WRL::ComPtr<IShellItem> delegateItem; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> newItem; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> parentItem; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IShellFolder> parentFolder; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IBindCtx> bindContext; // [rsp+50h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> shellItem2; // [rsp+58h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > fileName; // [rsp+60h] [rbp-20h] BYREF
  __int64 v44; // [rsp+78h] [rbp-8h]
  void *retaddr; // [rsp+A8h] [rbp+28h]
  Microsoft::WRL::ComPtr<IShellItem> item; // [rsp+B0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IStream> fileStream; // [rsp+C0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> currentLocation; // [rsp+C8h] [rbp+48h] BYREF

  v44 = -2LL;
  item.ptr_ = this->_spsiSaveResult.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&item);
  if ( item.ptr_
    || (v4 = this->_spFileDialog.ptr_,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&item),
        v4->GetResult(v4, &item.ptr_) >= 0) )
  {
    bindContext.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&bindContext);
    v8 = BindCtx_SetMode_1(v7, v6, &bindContext.ptr_);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x310u, "shell\\twinui\\picker\\filepickercontroller.cpp", v8);
LABEL_52:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&bindContext);
      goto LABEL_53;
    }
    fileStream.ptr_ = 0LL;
    v9 = item.ptr_->BindToHandler(
           item.ptr_,
           bindContext.ptr_,
           &BHID_Stream,
           &GUID_0000000c_0000_0000_c000_000000000046,
           (void **)&fileStream);
    currentLocation.ptr_ = 0LL;
    if ( v9 < 0 )
    {
      ptr = item.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&currentLocation);
      v11 = ptr->GetParent(ptr, &currentLocation.ptr_);
      v5 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(retaddr, 0x317u, "shell\\twinui\\picker\\filepickercontroller.cpp", v11);
LABEL_44:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&currentLocation);
LABEL_50:
        v35 = fileStream.ptr_;
        if ( fileStream.ptr_ )
        {
          fileStream.ptr_ = 0LL;
          v35->Release(v35);
        }
        goto LABEL_52;
      }
      shellItem2.ptr_ = 0LL;
      v12 = Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(
              &item,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem2> >)&shellItem2);
      v5 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(retaddr, 0x31Au, "shell\\twinui\\picker\\filepickercontroller.cpp", v12);
LABEL_38:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItem2);
        goto LABEL_44;
      }
      memset(&fileName, 0, sizeof(fileName));
      v13 = shellItem2.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&fileName);
      fileName._cchStringData = -1LL;
      fileName._cchStringDataCapacity = -1LL;
      NewStreamItem = v13->GetString(v13, &PKEY_FileName, &fileName._pszStringData);
      v5 = NewStreamItem;
      if ( NewStreamItem < 0 )
      {
        v16 = 796;
LABEL_36:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          "shell\\twinui\\picker\\filepickercontroller.cpp",
          NewStreamItem);
        goto LABEL_37;
      }
      NewStreamItem = CFilePickerController::_CreateNewStreamItem(v15, currentLocation.ptr_, fileName._pszStringData);
      v5 = NewStreamItem;
      if ( NewStreamItem < 0 )
      {
        if ( NewStreamItem != -2147286960 )
        {
          v16 = 819;
          goto LABEL_36;
        }
        v26 = item.ptr_;
        v27 = fileStream.ptr_;
        if ( fileStream.ptr_ )
        {
          fileStream.ptr_ = 0LL;
          v27->Release(v27);
        }
        NewStreamItem = v26->BindToHandler(
                          v26,
                          bindContext.ptr_,
                          &BHID_Stream,
                          &GUID_0000000c_0000_0000_c000_000000000046,
                          (void **)&fileStream.ptr_);
        v5 = NewStreamItem;
        if ( NewStreamItem < 0 )
        {
          v16 = 815;
          goto LABEL_36;
        }
      }
      else
      {
        parentFolder.ptr_ = 0LL;
        v17 = currentLocation.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&parentFolder);
        v18 = v17->BindToHandler(
                v17,
                0LL,
                &BHID_SFObject,
                &GUID_000214e6_0000_0000_c000_000000000046,
                (void **)&parentFolder.ptr_);
        v5 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(retaddr, 0x323u, "shell\\twinui\\picker\\filepickercontroller.cpp", v18);
LABEL_27:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&parentFolder);
LABEL_37:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&fileName);
          goto LABEL_38;
        }
        parentItem.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&parentItem);
        v19 = SHGetItemFromObject(
                parentFolder.ptr_,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&parentItem.ptr_);
        v5 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(retaddr, 0x325u, "shell\\twinui\\picker\\filepickercontroller.cpp", v19);
LABEL_26:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&parentItem);
          goto LABEL_27;
        }
        newItem.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&newItem);
        v20 = SHCreateItemFromRelativeName(
                parentItem.ptr_,
                fileName._pszStringData,
                0LL,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&newItem.ptr_);
        v5 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(retaddr, 0x327u, "shell\\twinui\\picker\\filepickercontroller.cpp", v20);
LABEL_25:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&newItem);
          goto LABEL_26;
        }
        delegateItem.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&delegateItem);
        Related = GetRelatedItem<IDelegateItem>(newItem.ptr_, v21, v22, v23, (void **)&delegateItem.ptr_);
        v5 = Related;
        if ( Related < 0 )
        {
          v25 = 809;
LABEL_24:
          wil::details::in1diag3::Return_Hr(retaddr, v25, "shell\\twinui\\picker\\filepickercontroller.cpp", Related);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&delegateItem);
          goto LABEL_25;
        }
        Related = itemsInLocation->AddObject(itemsInLocation, delegateItem.ptr_);
        v5 = Related;
        if ( Related < 0 )
        {
          v25 = 810;
          goto LABEL_24;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&delegateItem);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&newItem);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&parentItem);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&parentFolder);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&fileName);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItem2);
LABEL_45:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&currentLocation);
      v33 = fileStream.ptr_;
      if ( fileStream.ptr_ )
      {
        fileStream.ptr_ = 0LL;
        v33->Release(v33);
      }
      v34 = CFilePickerController::ProtectFile(this, item.ptr_);
      if ( v34 < 0 )
        wil::details::in1diag3::_Log_Hr(retaddr, 0x340u, "shell\\twinui\\picker\\filepickercontroller.cpp", v34);
      v5 = 0;
      goto LABEL_50;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&currentLocation);
    v31 = GetRelatedItem<IDelegateItem>(item.ptr_, v28, v29, v30, (void **)&currentLocation.ptr_);
    v5 = v31;
    if ( v31 >= 0 )
    {
      v31 = itemsInLocation->AddObject(itemsInLocation, currentLocation.ptr_);
      v5 = v31;
      if ( v31 >= 0 )
        goto LABEL_45;
      v32 = 827;
    }
    else
    {
      v32 = 826;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v32, "shell\\twinui\\picker\\filepickercontroller.cpp", v31);
    goto LABEL_44;
  }
  v5 = 0;
LABEL_53:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&item);
  return v5;
}
