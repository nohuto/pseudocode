/*
 * XREFs of ?OnSaveFileNameChanged@CAppInstanceView@@UEAAJPEBG@Z @ 0x18034EA50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180061B38 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x18015F07C (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803469A0 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@WRL@Micr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::OnSaveFileNameChanged(CAppInstanceView *this, const wchar_t *pszNewSaveFileName)
{
  Microsoft::WRL::WeakRef *p_wpItemDeselectedSink; // rcx
  int v4; // ebx
  Microsoft::WRL::ComPtr<IFileSavePickerEventSink> spSink; // [rsp+48h] [rbp+10h] BYREF

  p_wpItemDeselectedSink = &this->_wpItemDeselectedSink;
  if ( pszNewSaveFileName )
  {
    v4 = Windows::Internal::String::_InitializeHelper(
           (Windows::Internal::String *)p_wpItemDeselectedSink,
           pszNewSaveFileName);
  }
  else
  {
    Windows::Internal::String::Release((Windows::Internal::String *)p_wpItemDeselectedSink);
    v4 = 0;
  }
  if ( v4 >= 0 && *(_QWORD *)&this->_fHostedApplicationTerminated )
  {
    spSink.ptr_ = 0LL;
    v4 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileSavePickerEventSink>>>(
           (Microsoft::WRL::WeakRef *)&this->_fHostedApplicationTerminated,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileSavePickerEventSink> >)&spSink);
    if ( v4 >= 0 )
      v4 = spSink.ptr_->OnFileNameChanged(spSink.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSink);
  }
  return (unsigned int)v4;
}
