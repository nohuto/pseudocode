/*
 * XREFs of _lambda_f2f1ec438f92b4d7225219722568e6b2_::operator() @ 0x180121820
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f2f1ec438f92b4d7225219722568e6b2___::Run @ 0x180128770 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f2f1ec438f92b4d7225219722568e6b2___--Run.c)
 * Callees:
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18004068C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800C4364 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x18011BD88 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsAgile@UIActivationErrorPopup@@@WRL@Microsoft@@YAJPEAUIActivationErrorPopup@@PEAVAgileRef@01@@Z @ 0x180120E3C (--$AsAgile@UIActivationErrorPopup@@@WRL@Microsoft@@YAJPEAUIActivationErrorPopup@@PEAVAgileRef@01.c)
 *     ??0CActivationErrorPopupHost@@QEAA@XZ @ 0x18012159C (--0CActivationErrorPopupHost@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_f2f1ec438f92b4d7225219722568e6b2_::operator()(__int64 a1)
{
  CActivationErrorPopupHost *v2; // rax
  int v3; // ecx
  CActivationErrorPopupHost *v4; // rax
  __int64 v5; // rbx
  IUnknown *v6; // rbx
  IAgileReference **v7; // rax
  __int64 v9; // [rsp+30h] [rbp+10h] BYREF
  CActivationErrorPopupHost *v10; // [rsp+38h] [rbp+18h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v9);
  v9 = 0LL;
  v2 = (CActivationErrorPopupHost *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v2;
  if ( v2 )
  {
    v4 = CActivationErrorPopupHost::CActivationErrorPopupHost(v2);
    v10 = v4;
    v5 = (__int64)v4;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*((_QWORD *)v4 + 2) + 8LL))((__int64)v4 + 16);
    v9 = v5;
    Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((__int64 *)&v10);
    v3 = 0;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((void **)&v10);
    v3 = -2147024882;
  }
  **(_DWORD **)(a1 + 16) = v3;
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v10 = *(CActivationErrorPopupHost **)(a1 + 8);
    v6 = (IUnknown *)((v9 + 16) & -(__int64)(v9 != 0));
    v7 = (IAgileReference **)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v10);
    **(_DWORD **)(a1 + 16) = Microsoft::WRL::AsAgile<IActivationErrorPopup>(v6, v7);
  }
  return Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v9);
}
