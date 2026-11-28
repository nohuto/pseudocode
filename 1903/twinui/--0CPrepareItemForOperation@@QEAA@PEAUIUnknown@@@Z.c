/*
 * XREFs of ??0CPrepareItemForOperation@@QEAA@PEAUIUnknown@@@Z @ 0x180154AFC
 * Callers:
 *     ?_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Storage@Windows@@PEBG@Z @ 0x180165408 (-_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Stor.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1800A2A60 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CPrepareItemForOperation::CPrepareItemForOperation(CPrepareItemForOperation *this, IUnknown *punkItem)
{
  Microsoft::WRL::ComPtr<IWaitHandle> *p_spWaitHandle; // r14
  HRESULT v5; // edi
  IStorageFileInternal *ptr; // rbx
  IStorageItemInternalAvailableCrossProcess *v7; // rbx
  IBindCtx *v8; // rdx
  IShellItem *v9; // rbx
  Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback> spCallback; // [rsp+30h] [rbp-20h] BYREF
  wil::ShellBindContextHelper bindCtx; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h]
  Microsoft::WRL::ComPtr<IStorageFileInternal> spFileInternal; // [rsp+88h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsi; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess> spInternal; // [rsp+98h] [rbp+48h] BYREF

  v12 = -2LL;
  p_spWaitHandle = &this->_spWaitHandle;
  this->_spWaitHandle.ptr_ = 0LL;
  v5 = 0;
  spFileInternal.ptr_ = 0LL;
  spCallback.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFileInternal);
  if ( punkItem->QueryInterface(punkItem, &GUID_2a3c71ec_1ede_449c_898d_ec71de350ed7, (void **)&spFileInternal) >= 0 )
  {
    ptr = spFileInternal.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCallback);
    if ( ptr->GetStreamedFileCallback(ptr, &spCallback.ptr_) >= 0 )
    {
      spInternal.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInternal);
      v5 = spFileInternal.ptr_->QueryInterface(
             spFileInternal.ptr_,
             &GUID_d75c13bb_3883_4bd2_9b7a_334ff6d83066,
             (void **)&spInternal);
      if ( v5 >= 0 )
      {
        spsi.ptr_ = 0LL;
        v7 = spInternal.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsi);
        v5 = v7->GetShellItem(v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&spsi.ptr_);
        if ( v5 >= 0 )
        {
          wil::ShellBindContextHelper::ShellBindContextHelper(&bindCtx, v8);
          if ( bindCtx.m_bindCtx.ptr_ )
          {
            v5 = bindCtx.m_bindCtx.ptr_->RegisterObjectParam(
                   bindCtx.m_bindCtx.ptr_,
                   (wchar_t *)L"StreamedFileDataRequestSync",
                   spCallback.ptr_);
            if ( v5 >= 0 )
            {
              v9 = spsi.ptr_;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_spWaitHandle);
              v9->BindToHandler(
                v9,
                bindCtx.m_bindCtx.ptr_,
                &BHID_Storage,
                &GUID_96b30c8d_548a_4253_a701_6bba919ef08f,
                (void **)&p_spWaitHandle->ptr_);
            }
          }
          else
          {
            v5 = -2147024882;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&bindCtx);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsi);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInternal);
    }
  }
  this->_hrPrepare = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCallback);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFileInternal);
}
