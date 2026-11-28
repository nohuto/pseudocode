/*
 * XREFs of ?GetPropertyStore@CAppItemPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18030E9A0
 * Callers:
 *     ?GetPropertyStoreForKeys@CAppItemPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18030EA60 (-GetPropertyStoreForKeys@CAppItemPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam @ 0x18030CECC (BindCtx_CreateWithObjectParam.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppItemPropertyStoreFactory::GetPropertyStore(
        CAppItemPropertyStoreFactory *this,
        GETPROPERTYSTOREFLAGS flags,
        IUnknown *__formal,
        const _GUID *riid,
        void **ppv)
{
  int v7; // edi
  IBindCtx *ptr; // rbx
  IBindCtx *v9; // rdx
  const wchar_t *v10; // rcx
  Microsoft::WRL::ComPtr<IBindCtx> spBindCtx; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+38h] [rbp-10h]

  v13 = -2LL;
  if ( (flags & 0x20) == 0 )
  {
    ptr = 0LL;
    spBindCtx.ptr_ = 0LL;
    if ( (flags & 8) == 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBindCtx);
      v7 = BindCtx_CreateWithObjectParam(v10, v9, &spBindCtx.ptr_);
      if ( v7 < 0 )
      {
LABEL_7:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBindCtx);
        return (unsigned int)v7;
      }
      ptr = spBindCtx.ptr_;
    }
    v7 = this->_spItem.ptr_->BindToHandler(this->_spItem.ptr_, ptr, &BHID_Storage, riid, ppv);
    goto LABEL_7;
  }
  return (unsigned int)-2147467259;
}
