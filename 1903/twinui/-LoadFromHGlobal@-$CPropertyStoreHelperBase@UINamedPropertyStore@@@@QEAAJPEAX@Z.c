/*
 * XREFs of ?LoadFromHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJPEAX@Z @ 0x180429FF4
 * Callers:
 *     ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180429C78 (-DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::LoadFromHGlobal(
        CPropertyStoreHelperBase<INamedPropertyStore> *this,
        void *hGlobal)
{
  INamedPropertyStore *pStore; // rcx
  HRESULT StreamOnHGlobal; // ebx
  IStream *ptr; // rcx
  Microsoft::WRL::ComPtr<IPersistStream> spPersistStream; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IStream> spStream; // [rsp+40h] [rbp+18h] BYREF

  spPersistStream.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPersistStream);
  pStore = this->_pStore;
  spPersistStream.ptr_ = 0LL;
  StreamOnHGlobal = pStore->QueryInterface(
                      pStore,
                      &GUID_00000109_0000_0000_c000_000000000046,
                      (void **)&spPersistStream.ptr_);
  if ( StreamOnHGlobal >= 0 )
  {
    spStream.ptr_ = 0LL;
    StreamOnHGlobal = CreateStreamOnHGlobal(hGlobal, 0, &spStream.ptr_);
    if ( StreamOnHGlobal >= 0 )
      StreamOnHGlobal = spPersistStream.ptr_->Load(spPersistStream.ptr_, spStream.ptr_);
    ptr = spStream.ptr_;
    if ( spStream.ptr_ )
    {
      spStream.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPersistStream);
  return (unsigned int)StreamOnHGlobal;
}
