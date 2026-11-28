/*
 * XREFs of ?v_OnCompleted@CTargetFileRequest@@EEAAJXZ @ 0x18032DB50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800896C0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1802264DC (-ContinueOnCurrentThread@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18031C748 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803254E4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x180326FC0 (BindCtx_CreateWithObjectParam_0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CTargetFileRequest::v_OnCompleted(CTargetFileRequest *this)
{
  HRESULT v2; // esi
  IBindCtx *ptr; // rbx
  IBindCtx *v4; // rcx
  wil::ActivityThreadWatcher telemFileRequested; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> spValidatedTargetFile; // [rsp+A0h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IBindCtx> spbcTargetFile; // [rsp+A8h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IAppInstanceViewPriv> spView; // [rsp+B0h] [rbp+30h] BYREF

  spView.ptr_ = 0LL;
  v2 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (Microsoft::WRL::WeakRef *)&this->gap30,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv> >)&spView);
  if ( v2 >= 0 )
  {
    ptr = 0LL;
    spbcTargetFile.ptr_ = 0LL;
    if ( this->m_telemetryFileRequested.m_sharedActivityData.m_pCopy )
    {
      spValidatedTargetFile.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spValidatedTargetFile);
      if ( (int)CStorageItem_GetValidatedStorageItem(
                  this->m_telemetryFileRequested.m_sharedActivityData.m_pCopy,
                  this->m_telemetryFileRequested.m_activityData.m_lock.m_lock.Ptr,
                  &spValidatedTargetFile) >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spbcTargetFile);
        BindCtx_CreateWithObjectParam_0(v4, spValidatedTargetFile.ptr_, &spbcTargetFile.ptr_);
        ptr = spbcTargetFile.ptr_;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spValidatedTargetFile);
    }
    v2 = spView.ptr_->ProvideSaveFile(spView.ptr_, ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spbcTargetFile);
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&this->refCount_,
    &telemFileRequested);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&this->refCount_,
    v2);
  if ( telemFileRequested.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&telemFileRequested.m_callbackHolder);
  wil::details::StoredCallContextInfo::ClearMessage(&telemFileRequested.m_callContext);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
  return (unsigned int)v2;
}
