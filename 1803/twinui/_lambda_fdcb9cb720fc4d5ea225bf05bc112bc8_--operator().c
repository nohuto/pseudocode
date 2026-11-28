/*
 * XREFs of _lambda_fdcb9cb720fc4d5ea225bf05bc112bc8_::operator() @ 0x18001716C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fdcb9cb720fc4d5ea225bf05bc112bc8___::Run @ 0x180017160 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fdcb9cb720fc4d5ea225bf05bc112bc8___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x180017234 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CActivationErrorPopupHost@@QEAA@XZ @ 0x1800173A4 (--0CActivationErrorPopupHost@@QEAA@XZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180042770 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800967C8 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 */

__int64 __fastcall lambda_fdcb9cb720fc4d5ea225bf05bc112bc8_::operator()(__int64 a1)
{
  CActivationErrorPopupHost *v2; // rax
  CActivationErrorPopupHost *v3; // rax
  CActivationErrorPopupHost *v4; // rbx
  int v5; // ecx
  CActivationErrorPopupHost *v7; // [rsp+30h] [rbp+8h] BYREF
  CActivationErrorPopupHost *v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v7);
  v7 = 0LL;
  v2 = (CActivationErrorPopupHost *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( v2 )
  {
    v3 = CActivationErrorPopupHost::CActivationErrorPopupHost(v2);
    v8 = v3;
    v4 = v3;
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*((_QWORD *)v3 + 2) + 8LL))((__int64)v3 + 16);
    v7 = v4;
    Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v8);
    v5 = 0;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v8);
    v5 = -2147024882;
  }
  **(_DWORD **)(a1 + 16) = v5;
  if ( **(int **)(a1 + 16) >= 0 )
    **(_DWORD **)(a1 + 16) = AgileGitPtr::Initialize(
                               *(AgileGitPtr **)(a1 + 8),
                               (enum AgileReferenceOptions)((_DWORD)v7 + 16),
                               &GUID_a8ba8f26_1af0_4ffa_a75b_9d71de60ae80,
                               (struct IUnknown *)(((unsigned __int64)v7 + 16) & -(__int64)(v7 != 0LL)));
  return Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v7);
}
