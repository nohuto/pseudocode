/*
 * XREFs of ?SetSearchQueryWithLinguisticAlternatives@CSearchPaneBrokerWrapper@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z @ 0x180376110
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UISearchControlBrokerLocal@@@?$ComPtr@UISearchControlBroker@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISearchControlBrokerLocal@@@WRL@Microsoft@@@Details@12@@Z @ 0x180375BD8 (--$As@UISearchControlBrokerLocal@@@-$ComPtr@UISearchControlBroker@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 */

__int64 __fastcall CSearchPaneBrokerWrapper::SetSearchQueryWithLinguisticAlternatives(
        CSearchPaneBrokerWrapper *this,
        const wchar_t *pszQueryText,
        const wchar_t *pszLanguage,
        IQueryWithLinguisticAlternatives *pAlternatives)
{
  Microsoft::WRL::ComPtr<ISearchControlBroker> *v4; // rcx
  int v5; // ebx
  Microsoft::WRL::ComPtr<ISearchControlBrokerLocal> spBrokerLocal; // [rsp+40h] [rbp+8h] BYREF

  v4 = (Microsoft::WRL::ComPtr<ISearchControlBroker> *)&this->gap10;
  v5 = 0;
  if ( v4->ptr_ )
  {
    spBrokerLocal.ptr_ = 0LL;
    v5 = Microsoft::WRL::ComPtr<ISearchControlBroker>::As<ISearchControlBrokerLocal>(
           v4,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISearchControlBrokerLocal> >)&spBrokerLocal);
    if ( v5 >= 0 )
      v5 = spBrokerLocal.ptr_->SetSearchQueryWithLinguisticAlternatives(
             spBrokerLocal.ptr_,
             pszQueryText,
             pszLanguage,
             pAlternatives);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBrokerLocal);
  }
  return (unsigned int)v5;
}
