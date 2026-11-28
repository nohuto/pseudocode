/*
 * XREFs of _lambda_fdcb9cb720fc4d5ea225bf05bc112bc8_::operator() @ 0x18016EF40
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fdcb9cb720fc4d5ea225bf05bc112bc8___::Run @ 0x180175740 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fdcb9cb720fc4d5ea225bf05bc112bc8___--Run.c)
 * Callees:
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180027B88 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x18016A6A8 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CActivationErrorPopupHost@@QEAA@XZ @ 0x18016EC68 (--0CActivationErrorPopupHost@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_fdcb9cb720fc4d5ea225bf05bc112bc8_::operator()(__int64 a1)
{
  CActivationErrorPopupHost *v2; // rax
  int v3; // ecx
  CActivationErrorPopupHost *v4; // rax
  CActivationErrorPopupHost *v5; // rbx
  Microsoft::WRL::ComPtr<CActivationErrorPopupHost> spObject; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v8; // [rsp+38h] [rbp+10h] BYREF

  spObject.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((Microsoft::WRL::ComPtr<CUpdateFilesResultArray> *)&spObject);
  spObject.ptr_ = 0LL;
  v2 = (CActivationErrorPopupHost *)operator new(0x20uLL, &std::nothrow);
  v8.buffer_ = v2;
  if ( v2 )
  {
    CActivationErrorPopupHost::CActivationErrorPopupHost(v2);
    v8.buffer_ = v4;
    v5 = v4;
    if ( v4 )
      v4->AddRef(&v4->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActivationErrorPopup>);
    spObject.ptr_ = v5;
    Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((Microsoft::WRL::ComPtr<CUpdateFilesResultArray> *)&v8);
    v3 = 0;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v8);
    v3 = -2147024882;
  }
  **(_DWORD **)(a1 + 16) = v3;
  if ( **(int **)(a1 + 16) >= 0 )
    **(_DWORD **)(a1 + 16) = AgileGitPtr::Initialize(
                               *(AgileGitPtr **)(a1 + 8),
                               (__int64)&spObject.ptr_->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActivationErrorPopup>,
                               &GUID_a8ba8f26_1af0_4ffa_a75b_9d71de60ae80,
                               (IUnknown *)((__int64)&spObject.ptr_->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActivationErrorPopup> & -(__int64)(spObject.ptr_ != 0LL)));
  return Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((Microsoft::WRL::ComPtr<CUpdateFilesResultArray> *)&spObject);
}
