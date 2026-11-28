/*
 * XREFs of ?get_SelectionMode@CFileOpenPickerUIBase@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows@@@Z @ 0x180329EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803254E4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileOpenPickerUIBase::get_SelectionMode(
        CFileOpenPickerUIBase *this,
        Windows::Storage::Pickers::Provider::FileSelectionMode *pValue)
{
  int v3; // ebx
  Microsoft::WRL::ComPtr<IAppInstanceViewPriv> spView; // [rsp+40h] [rbp+8h] BYREF

  *pValue = FileSelectionMode_Single;
  spView.ptr_ = 0LL;
  v3 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         &this->_wpView,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv> >)&spView);
  if ( v3 >= 0 )
    v3 = spView.ptr_->GetSelectionMode(spView.ptr_, pValue);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
  return (unsigned int)v3;
}
