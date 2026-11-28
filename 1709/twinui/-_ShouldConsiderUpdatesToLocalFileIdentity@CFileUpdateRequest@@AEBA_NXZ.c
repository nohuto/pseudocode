/*
 * XREFs of ?_ShouldConsiderUpdatesToLocalFileIdentity@CFileUpdateRequest@@AEBA_NXZ @ 0x1803647A8
 * Callers:
 *     ?_GetValidatedUpdatedFile@CFileUpdateRequest@@AEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z @ 0x1803645AC (-_GetValidatedUpdatedFile@CFileUpdateRequest@@AEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180359A24 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CFileUpdateRequest::_ShouldConsiderUpdatesToLocalFileIdentity(CFileUpdateRequest *this)
{
  bool v1; // bl
  Windows::Storage::Provider::CachedFileTarget target; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAppInstanceViewPriv> spView; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  spView.ptr_ = 0LL;
  if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
              &this->_wpView,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv> >)&spView) >= 0
    && spView.ptr_->GetUpdateTarget(spView.ptr_, &target) >= 0 )
  {
    v1 = target == CachedFileTarget_Local;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spView);
  return v1;
}
