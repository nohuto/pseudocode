/*
 * XREFs of ?OnCommit@CAppInstanceView@@UEAAJXZ @ 0x18034E450
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803469A0 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@WRL@Micr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::OnCommit(CAppInstanceView *this)
{
  int v2; // ebx
  Microsoft::WRL::ComPtr<IFileSavePickerEventSink> spSink; // [rsp+40h] [rbp+8h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Picker_AppInstanceView_Commit_Info);
  v2 = 0;
  if ( *(_QWORD *)&this->_fHostedApplicationTerminated )
  {
    spSink.ptr_ = 0LL;
    v2 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileSavePickerEventSink>>>(
           (Microsoft::WRL::WeakRef *)&this->_fHostedApplicationTerminated,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileSavePickerEventSink> >)&spSink);
    if ( v2 >= 0 )
      v2 = spSink.ptr_->OnSaveFileRequested(spSink.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSink);
  }
  return (unsigned int)v2;
}
