/*
 * XREFs of ?v_OnCompleted@CFileUpdateRequest@@EEAAJXZ @ 0x180364E60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180359A24 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x1803607C0 (BindCtx_CreateWithObjectParam_0.c)
 *     ?_GetValidatedUpdatedFile@CFileUpdateRequest@@AEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z @ 0x1803645AC (-_GetValidatedUpdatedFile@CFileUpdateRequest@@AEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFileUpdateRequest::v_OnCompleted(CFileUpdateRequest *this)
{
  int v2; // edi
  IBindCtx *ptr; // rbx
  IBindCtx *v4; // rcx
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> spValidatedUpdatedFile; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IBindCtx> spbcUpdatedFile; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IAppInstanceViewPriv> spView; // [rsp+60h] [rbp+30h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_CachedFileUpdater_FileUpdateRequest_Stop,
      (unsigned int)this->_spFile.ptr_);
  spView.ptr_ = 0LL;
  v2 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         &this->_wpDeferral,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv> >)&spView);
  if ( v2 >= 0 )
  {
    ptr = 0LL;
    spbcUpdatedFile.ptr_ = 0LL;
    spValidatedUpdatedFile.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spValidatedUpdatedFile);
    if ( (int)CFileUpdateRequest::_GetValidatedUpdatedFile(
                (CFileUpdateRequest *)((char *)this - 24),
                &spValidatedUpdatedFile.ptr_) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spbcUpdatedFile);
      v2 = BindCtx_CreateWithObjectParam_0(v4, spValidatedUpdatedFile.ptr_, &spbcUpdatedFile.ptr_);
      ptr = spbcUpdatedFile.ptr_;
    }
    if ( v2 >= 0 )
      v2 = spView.ptr_->CompleteFileUpdate(
             spView.ptr_,
             (Windows::Storage::Provider::IFileUpdateRequest *)&this[-1]._strContentId,
             ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spValidatedUpdatedFile);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spbcUpdatedFile);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spView);
  return (unsigned int)v2;
}
