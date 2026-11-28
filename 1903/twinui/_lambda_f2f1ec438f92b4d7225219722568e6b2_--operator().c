/*
 * XREFs of _lambda_f2f1ec438f92b4d7225219722568e6b2_::operator() @ 0x180120A40
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f2f1ec438f92b4d7225219722568e6b2___::Run @ 0x1801279D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f2f1ec438f92b4d7225219722568e6b2___--Run.c)
 * Callees:
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18006620C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x18011AF38 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsAgile@UIActivationErrorPopup@@@WRL@Microsoft@@YAJPEAUIActivationErrorPopup@@PEAVAgileRef@01@@Z @ 0x180120054 (--$AsAgile@UIActivationErrorPopup@@@WRL@Microsoft@@YAJPEAUIActivationErrorPopup@@PEAVAgileRef@01.c)
 *     ??0CActivationErrorPopupHost@@QEAA@XZ @ 0x1801207BC (--0CActivationErrorPopupHost@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_f2f1ec438f92b4d7225219722568e6b2_::operator()(__int64 a1)
{
  char *v2; // rax
  int v3; // ecx
  __int64 v4; // rax
  CActivationErrorPopupHost *v5; // rbx
  IActivationErrorPopup *v6; // rbx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v7; // rax
  Microsoft::WRL::ComPtr<CActivationErrorPopupHost> spObject; // [rsp+30h] [rbp+10h] BYREF
  Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> v10; // [rsp+38h] [rbp+18h] BYREF

  spObject.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((Microsoft::WRL::ComPtr<CUpdateFilesResultArray> *)&spObject);
  spObject.ptr_ = 0LL;
  v2 = (char *)operator new(0x20uLL, &std::nothrow);
  v10.buffer_ = v2;
  if ( v2 )
  {
    CActivationErrorPopupHost::CActivationErrorPopupHost((CActivationErrorPopupHost *)v2);
    v10.buffer_ = (char *)v4;
    v5 = (CActivationErrorPopupHost *)v4;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v4 + 16) + 8LL))(v4 + 16);
    spObject.ptr_ = v5;
    Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((Microsoft::WRL::ComPtr<CUpdateFilesResultArray> *)&v10);
    v3 = 0;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v10);
    v3 = -2147024882;
  }
  **(_DWORD **)(a1 + 16) = v3;
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v10.buffer_ = *(char **)(a1 + 8);
    v6 = (IActivationErrorPopup *)((__int64)&spObject.ptr_->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActivationErrorPopup> & -(__int64)(spObject.ptr_ != 0LL));
    v7 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> *)&v10);
    **(_DWORD **)(a1 + 16) = Microsoft::WRL::AsAgile<IActivationErrorPopup>(v6, v7);
  }
  return Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((Microsoft::WRL::ComPtr<CUpdateFilesResultArray> *)&spObject);
}
