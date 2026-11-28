/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1571c455a7c0416b15eb8bb80d87d1a___::Run @ 0x1803E66F0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x1803E6F98 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1571c455a7c0416b15eb8bb80d87d1a___::Run(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v2, (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 16) + 96LL));
  CPrivacyUIController::_OnCameraStateChangeWithLock(
    *(CPrivacyUIController **)(a1 + 16),
    *(struct _WNF_KSCAMERA_STREAMSTATE_INFO **)(a1 + 24),
    *(_DWORD *)(a1 + 32));
  CoTaskMemFree(*(LPVOID *)(a1 + 24));
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v2);
}
