/*
 * XREFs of ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z @ 0x18026BFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180056328 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180113BB8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180271070 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::CreateAndShowFromDelegateExecute(
        CImmersiveOpenWithUI *this,
        IExecuteCommand *pxc,
        IMMERSIVE_OPENWITH_FLAGS flags,
        const wchar_t *callingAppId)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *cotaskmem_string_nothrow; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *v7; // rbx
  HRESULT v8; // ebx
  ILaunchSourceAppUserModelId *ptr; // rcx
  ILaunchSourceViewSizePreference *v10; // rbx
  HRESULT v11; // eax
  HRESULT v12; // eax
  unsigned int v13; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spsz; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > result; // [rsp+60h] [rbp+20h] BYREF

  LODWORD(this->_spszDefaultProgId._pszStringData) = flags;
  if ( (flags & 0x810) == 0x810 )
  {
    if ( !callingAppId )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        0x2F4u,
        "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        -2147024882);
      __debugbreak();
    }
    cotaskmem_string_nothrow = wil::make_cotaskmem_string_nothrow(&result, callingAppId, 0xFFFFFFFFFFFFFFFFuLL);
    v7 = cotaskmem_string_nothrow;
    if ( &this->_spszDefaultProgId._cchStringData != (unsigned __int64 *)cotaskmem_string_nothrow )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > *)&this->_spszDefaultProgId._cchStringData,
        cotaskmem_string_nothrow->m_ptr);
      v7->m_ptr = 0LL;
    }
    if ( result.m_ptr )
      CoTaskMemFree(result.m_ptr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spSourceAppUserModelId);
  this->_spSourceAppUserModelId.ptr_ = 0LL;
  v8 = -2147467259;
  if ( !pxc
    || (v8 = pxc->QueryInterface(pxc, &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c, (void **)&result), v8 < 0)
    || (v8 = (*(__int64 (__fastcall **)(wchar_t *, GUID *, Microsoft::WRL::ComPtr<ILaunchSourceAppUserModelId> *))(*(_QWORD *)result.m_ptr + 32LL))(
               result.m_ptr,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               &this->_spSourceAppUserModelId),
        (*(void (__fastcall **)(wchar_t *))(*(_QWORD *)result.m_ptr + 16LL))(result.m_ptr),
        v8 < 0) )
  {
    v13 = 760;
    goto LABEL_24;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spSourceViewSizePreference);
  ptr = this->_spSourceAppUserModelId.ptr_;
  this->_spSourceViewSizePreference.ptr_ = 0LL;
  v8 = ptr->__vftable[2].QueryInterface(ptr, 0LL, (void **)&result.m_ptr);
  if ( v8 < 0
    || (v8 = (**(__int64 (__fastcall ***)(wchar_t *, GUID *, Microsoft::WRL::ComPtr<ILaunchSourceViewSizePreference> *))result.m_ptr)(
               result.m_ptr,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &this->_spSourceViewSizePreference),
        (*(void (__fastcall **)(wchar_t *))(*(_QWORD *)result.m_ptr + 16LL))(result.m_ptr),
        v8 < 0) )
  {
    v13 = 761;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      v8);
    return (unsigned int)v8;
  }
  memset(&spsz, 0, sizeof(spsz));
  if ( ((__int64)this->_spszDefaultProgId._pszStringData & 0x10) == 0 )
  {
    v10 = this->_spSourceViewSizePreference.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spsz);
    spsz._cchStringData = -1LL;
    spsz._cchStringDataCapacity = -1LL;
    v11 = v10->__vftable[1].QueryInterface(v10, (const _GUID *const)2147647488LL, (void **)&spsz._pszStringData);
    if ( v11 >= 0 )
    {
      if ( PathIsURLW(spsz._pszStringData) )
        LODWORD(this->_spszDefaultProgId._pszStringData) |= 8u;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2FDu,
        "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        v11);
    }
  }
  v12 = CImmersiveOpenWithUI::_CreateAndShow((CImmersiveOpenWithUI *)((char *)this - 24));
  v8 = v12;
  if ( v12 >= 0 )
    v8 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x301u,
      "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spsz);
  return (unsigned int)v8;
}
