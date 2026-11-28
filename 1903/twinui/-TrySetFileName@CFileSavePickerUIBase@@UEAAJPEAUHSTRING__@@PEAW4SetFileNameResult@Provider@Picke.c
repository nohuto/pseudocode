/*
 * XREFs of ?TrySetFileName@CFileSavePickerUIBase@@UEAAJPEAUHSTRING__@@PEAW4SetFileNameResult@Provider@Pickers@Storage@Windows@@@Z @ 0x18032D3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803254E4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileSavePickerUIBase::TrySetFileName(
        CFileSavePickerUIBase *this,
        HSTRING__ *value,
        Windows::Storage::Pickers::Provider::SetFileNameResult *pResult)
{
  int v5; // ebx
  HRESULT v6; // eax
  Microsoft::WRL::ComPtr<IAppInstanceViewPriv> spView; // [rsp+40h] [rbp+8h] BYREF

  *pResult = SetFileNameResult_Succeeded;
  spView.ptr_ = 0LL;
  v5 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         &this->_wpView,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv> >)&spView);
  if ( v5 < 0 )
    goto LABEL_9;
  v6 = spView.ptr_->SetSaveFileName(spView.ptr_, value);
  v5 = v6;
  switch ( v6 )
  {
    case -2147024891:
      *pResult = SetFileNameResult_Unavailable;
      goto LABEL_8;
    case -2147024809:
      *pResult = SetFileNameResult_NotAllowed;
LABEL_8:
      v5 = 0;
      break;
    case 0:
      *pResult = SetFileNameResult_Succeeded;
      break;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
  return (unsigned int)v5;
}
