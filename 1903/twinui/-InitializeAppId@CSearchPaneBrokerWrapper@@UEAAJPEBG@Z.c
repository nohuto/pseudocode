/*
 * XREFs of ?InitializeAppId@CSearchPaneBrokerWrapper@@UEAAJPEBG@Z @ 0x180375F30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UISearchControlBrokerLocal@@@?$ComPtr@UISearchControlBroker@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISearchControlBrokerLocal@@@WRL@Microsoft@@@Details@12@@Z @ 0x180375BD8 (--$As@UISearchControlBrokerLocal@@@-$ComPtr@UISearchControlBroker@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 */

__int64 __fastcall CSearchPaneBrokerWrapper::InitializeAppId(CSearchPaneBrokerWrapper *this, const wchar_t *pszAppId)
{
  Microsoft::WRL::ComPtr<ISearchControlBroker> *v2; // rcx
  int v3; // ebx
  Microsoft::WRL::ComPtr<ISearchControlBrokerLocal> spBrokerLocal; // [rsp+30h] [rbp+8h] BYREF

  v2 = (Microsoft::WRL::ComPtr<ISearchControlBroker> *)&this->gap10;
  v3 = 0;
  if ( v2->ptr_ )
  {
    spBrokerLocal.ptr_ = 0LL;
    v3 = Microsoft::WRL::ComPtr<ISearchControlBroker>::As<ISearchControlBrokerLocal>(
           v2,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISearchControlBrokerLocal> >)&spBrokerLocal);
    if ( v3 >= 0 )
      v3 = spBrokerLocal.ptr_->InitializeAppId(spBrokerLocal.ptr_, pszAppId);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBrokerLocal);
  }
  return (unsigned int)v3;
}
