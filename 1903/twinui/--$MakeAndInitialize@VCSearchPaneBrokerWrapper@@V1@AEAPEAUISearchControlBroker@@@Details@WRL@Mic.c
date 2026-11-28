/*
 * XREFs of ??$MakeAndInitialize@VCSearchPaneBrokerWrapper@@V1@AEAPEAUISearchControlBroker@@@Details@WRL@Microsoft@@YAJPEAPEAVCSearchPaneBrokerWrapper@@AEAPEAUISearchControlBroker@@@Z @ 0x180375C1C
 * Callers:
 *     ?CSearchPaneBrokerWrapper_CreateInstance@@YAJPEAUISearchControlBroker@@AEBU_GUID@@PEAPEAX@Z @ 0x180375E48 (-CSearchPaneBrokerWrapper_CreateInstance@@YAJPEAUISearchControlBroker@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CSearchPaneBrokerWrapper@@QEAA@XZ @ 0x180375CD0 (--0CSearchPaneBrokerWrapper@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSearchPaneBrokerWrapper,CSearchPaneBrokerWrapper,ISearchControlBroker * &>(
        CSearchPaneBrokerWrapper **result,
        ISearchControlBroker **<args_0>)
{
  unsigned int v2; // ebx
  CSearchPaneBrokerWrapper *v5; // rax
  ISearchControlBroker *v6; // rsi
  CSearchPaneBrokerWrapper *v7; // rax
  CSearchPaneBrokerWrapper *v8; // rdi
  IImmersiveWindowManager *ptr; // rax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v11; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CSearchPaneBrokerWrapper> object; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  *result = 0LL;
  v5 = (CSearchPaneBrokerWrapper *)operator new(0x20uLL, &std::nothrow);
  if ( v5 )
  {
    CSearchPaneBrokerWrapper::CSearchPaneBrokerWrapper(v5);
    v6 = *<args_0>;
    v8 = v7;
    object.ptr_ = v7;
    ptr = (IImmersiveWindowManager *)v7->_spImplementation.ptr_;
    if ( ptr != (IImmersiveWindowManager *)v6 )
    {
      if ( v6 )
      {
        v6->AddRef(v6);
        ptr = (IImmersiveWindowManager *)v8->_spImplementation.ptr_;
      }
      v11.ptr_ = ptr;
      v8->_spImplementation.ptr_ = v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    if ( v8 )
      v8->AddRef(v8);
    *result = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
