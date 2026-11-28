/*
 * XREFs of ?_RemoveFromBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEAUHSTRING__@@@Z @ 0x180329A08
 * Callers:
 *     ?RemoveFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@@Z @ 0x180328780 (-RemoveFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A3B84 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?DeletePtr@?$CHashTable@XG@@QEAAJPEBGPEAPEAX@Z @ 0x180315184 (-DeletePtr@-$CHashTable@XG@@QEAAJPEBGPEAPEAX@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803254E4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     ?AddPtr@?$CHashTable@XG@@QEAAJPEBGPEAX@Z @ 0x180326EEC (-AddPtr@-$CHashTable@XG@@QEAAJPEBGPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_RemoveFromBasket(
        CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs> *this,
        HSTRING__ *hstrItemIdentifier)
{
  int Lpcwstr; // ebx
  void **v4; // r8
  unsigned __int8 *v5; // r9
  void *v6; // r8
  Windows::Internal::String v8; // [rsp+28h] [rbp-30h] BYREF
  const wchar_t *pszItemId; // [rsp+68h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IAppInstanceViewPriv> spView; // [rsp+70h] [rbp+18h] BYREF

  v8._hstring = hstrItemIdentifier;
  Lpcwstr = Windows::Internal::String::GetLpcwstr(&v8, &pszItemId);
  if ( Lpcwstr >= 0 && CHashTable<void,unsigned short>::DeletePtr(&this->_htItemIdsInBasket, pszItemId, v4, v5) >= 0 )
  {
    spView.ptr_ = 0LL;
    Lpcwstr = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
                &this->_wpView,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv> >)&spView);
    if ( Lpcwstr < 0 || (Lpcwstr = spView.ptr_->RemoveItemByTogglingSelection(spView.ptr_, pszItemId), Lpcwstr < 0) )
      CHashTable<void,unsigned short>::AddPtr(&this->_htItemIdsInBasket, pszItemId, v6);
    else
      Lpcwstr = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
  }
  return (unsigned int)Lpcwstr;
}
