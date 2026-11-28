/*
 * XREFs of ?RuntimeClassInitialize@CFileUpdateResult@@QEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIShellItem@@@Z @ 0x180320C78
 * Callers:
 *     ??$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Z @ 0x1803209B4 (--$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFileUpdateResult::RuntimeClassInitialize(
        CFileUpdateResult *this,
        Windows::Storage::Provider::IFileUpdateRequest *pUpdateRequest,
        ISplashScreen *psiWrappedUpdatedFile)
{
  int v5; // ebx
  IFileUpdateRequestInternal *ptr; // rdi
  Microsoft::WRL::ComPtr<IFileUpdateRequestInternal> spRequestInternal; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
    (Microsoft::WRL::ComPtr<ISplashScreen> *)&this->_spsiUpdated,
    psiWrappedUpdatedFile);
  v5 = pUpdateRequest->get_Status(pUpdateRequest, &this->_updateStatus);
  if ( v5 >= 0 )
  {
    spRequestInternal.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRequestInternal);
    v5 = pUpdateRequest->QueryInterface(
           pUpdateRequest,
           &GUID_fa6b54f8_07fc_44ec_a4a9_97a8e3dce86b,
           (void **)&spRequestInternal);
    if ( v5 >= 0 )
    {
      ptr = spRequestInternal.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spsiOriginal);
      v5 = ptr->GetOriginalShellItem(ptr, &this->_spsiOriginal.ptr_);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRequestInternal);
  }
  return (unsigned int)v5;
}
