/*
 * XREFs of ?Initialize@CSearchSuggestionsProvider@@UEAAJPEAUISearchControlClient@@@Z @ 0x180374EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::Initialize(
        CSearchSuggestionsProvider *this,
        IImmersiveWindowManager *pClient)
{
  IImmersiveWindowManager *cchStringData; // rax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v6; // [rsp+30h] [rbp+8h] BYREF

  cchStringData = (IImmersiveWindowManager *)this->_spszPackageFamilyName._cchStringData;
  if ( cchStringData != pClient )
  {
    if ( pClient )
    {
      pClient->AddRef(pClient);
      cchStringData = (IImmersiveWindowManager *)this->_spszPackageFamilyName._cchStringData;
    }
    v6.ptr_ = cchStringData;
    this->_spszPackageFamilyName._cchStringData = (unsigned __int64)pClient;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  return 0LL;
}
