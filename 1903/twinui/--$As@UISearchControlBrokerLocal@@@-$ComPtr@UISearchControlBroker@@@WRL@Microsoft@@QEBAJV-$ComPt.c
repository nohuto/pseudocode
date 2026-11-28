/*
 * XREFs of ??$As@UISearchControlBrokerLocal@@@?$ComPtr@UISearchControlBroker@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISearchControlBrokerLocal@@@WRL@Microsoft@@@Details@12@@Z @ 0x180375BD8
 * Callers:
 *     ?InitializeAppId@CSearchPaneBrokerWrapper@@UEAAJPEBG@Z @ 0x180375F30 (-InitializeAppId@CSearchPaneBrokerWrapper@@UEAAJPEBG@Z.c)
 *     ?SetSearchQueryWithLinguisticAlternatives@CSearchPaneBrokerWrapper@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z @ 0x180376110 (-SetSearchQueryWithLinguisticAlternatives@CSearchPaneBrokerWrapper@@UEAAJPEBG0PEAUIQueryWithLing.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ISearchControlBroker>::As<ISearchControlBrokerLocal>(
        Microsoft::WRL::ComPtr<ISearchControlBroker> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISearchControlBrokerLocal> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p.ptr_);
  return ((__int64 (__fastcall *)(ISearchControlBroker *, GUID *, Microsoft::WRL::ComPtr<ISearchControlBrokerLocal> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_cfac4e7e_0aec_4b8f_a1e3_70bec876d886,
           p.ptr_);
}
