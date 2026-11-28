/*
 * XREFs of ?v_OnCommit@CFilePickerController@@MEAAJXZ @ 0x180354A00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180341E94 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFilePickerController::v_OnCommit(CFilePickerController *this)
{
  wchar_t *psz; // rcx
  HRESULT v3; // eax
  unsigned int v4; // edi
  HRESULT v6; // eax
  unsigned __int64 cchStringData; // rdi
  HRESULT v8; // eax
  unsigned int v9; // edx
  HRESULT v10; // eax
  unsigned int v11; // edx
  IFileDialogPrivate *ptr; // rbx
  HRESULT v13; // eax
  unsigned int v14; // ebx
  unsigned int v15; // edx
  void *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int numFilesToUpdate; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IPickerView> view; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> shellItem; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IFileDialogPrivate> dialogPrivate; // [rsp+78h] [rbp+38h] BYREF

  psz = this->_pickerStatePersistence._spszAppId._psz;
  if ( *(_DWORD *)psz != 3 )
  {
    v14 = -2147418113;
    wil::details::in1diag3::Return_Hr(retaddr, 0x6FEu, "shell\\twinui\\picker\\filepickercontroller.cpp", -2147418113);
    return v14;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)psz + 13) + 24LL))(
         *((_QWORD *)psz + 13),
         &numFilesToUpdate);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x6BFu, "shell\\twinui\\picker\\filepickercontroller.cpp", v3);
    return v4;
  }
  if ( HIDWORD(this->_pickerStatePersistence._spszFallbackRegKeyLocation._psz) < numFilesToUpdate )
  {
    shellItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItem);
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, Microsoft::WRL::ComPtr<IShellItem> *))(**((_QWORD **)this->_pickerStatePersistence._spszAppId._psz + 13)
                                                                                                 + 32LL))(
           *((_QWORD *)this->_pickerStatePersistence._spszAppId._psz + 13),
           HIDWORD(this->_pickerStatePersistence._spszFallbackRegKeyLocation._psz),
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &shellItem);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x6C5u, "shell\\twinui\\picker\\filepickercontroller.cpp", v6);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItem);
      return v4;
    }
    view.ptr_ = 0LL;
    cchStringData = this->m_currentFileName._cchStringData;
    if ( cchStringData )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
      v8 = (*(__int64 (__fastcall **)(unsigned __int64, GUID *, Microsoft::WRL::ComPtr<IPickerView> *))(*(_QWORD *)cchStringData + 32LL))(
             cchStringData,
             &GUID_e18da45b_af45_4c47_9532_45a63e2fd220,
             &view);
      v4 = v8;
      if ( v8 < 0 )
      {
        v9 = 1739;
LABEL_20:
        wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\picker\\filepickercontroller.cpp", v8);
        goto LABEL_21;
      }
      goto LABEL_18;
    }
    if ( *(_QWORD *)&this->_iCurrentItem )
    {
      dialogPrivate.ptr_ = 0LL;
      v10 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(
              (Microsoft::WRL::ComPtr<IFileDialog> *)&this->_iCurrentItem,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileDialogPrivate> >)&dialogPrivate);
      v4 = v10;
      if ( v10 < 0 )
      {
        v11 = 1744;
LABEL_16:
        wil::details::in1diag3::Return_Hr(retaddr, v11, "shell\\twinui\\picker\\filepickercontroller.cpp", v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dialogPrivate);
LABEL_21:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
        goto LABEL_22;
      }
      ptr = dialogPrivate.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
      v10 = ptr->GetCurrentDialogView(ptr, &GUID_e18da45b_af45_4c47_9532_45a63e2fd220, (void **)&view.ptr_);
      v4 = v10;
      if ( v10 < 0 )
      {
        v11 = 1745;
        goto LABEL_16;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dialogPrivate);
    }
LABEL_18:
    v8 = view.ptr_->StartFileUpdate(view.ptr_, shellItem.ptr_);
    v4 = v8;
    if ( v8 < 0 )
    {
      v9 = 1747;
      goto LABEL_20;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItem);
    return 0LL;
  }
  if ( !BYTE1(this->_spsiSaveResult.ptr_) || BYTE2(this->_spsiSaveResult.ptr_) )
  {
    BYTE4(this->_pickerStatePersistence._spszSettingsIdentifier._psz) = 1;
    ((void (__fastcall *)(CFilePickerController *))this->GetDefaultAppHostingViewSize)(this);
    return 0LL;
  }
  BYTE2(this->_spsiSaveResult.ptr_) = 1;
  view.ptr_ = 0LL;
  v13 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(
          (Microsoft::WRL::ComPtr<IFileDialog> *)&this->_iCurrentItem,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileDialogPrivate> >)&view);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v13 = ((__int64 (__fastcall *)(IPickerView *, __int64))view.ptr_->__vftable[2].OnClosing)(view.ptr_, 1LL);
    v14 = v13;
    if ( v13 < 0 )
    {
      v15 = 1776;
      goto LABEL_30;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
    return 0LL;
  }
  v15 = 1775;
LABEL_30:
  wil::details::in1diag3::Return_Hr(retaddr, v15, "shell\\twinui\\picker\\filepickercontroller.cpp", v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
  return v14;
}
