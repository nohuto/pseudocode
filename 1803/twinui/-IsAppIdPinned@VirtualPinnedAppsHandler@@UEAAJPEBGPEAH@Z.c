/*
 * XREFs of ?IsAppIdPinned@VirtualPinnedAppsHandler@@UEAAJPEBGPEAH@Z @ 0x180391FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z @ 0x180021C50 (-IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043600 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualPinnedAppsHandler::IsAppIdPinned(VirtualPinnedAppsHandler *this, const WCHAR *a2, int *a3)
{
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9), &v7);
  *a3 = (unsigned __int8)VirtualPinnedAppsHandler::IsAppIdPinnedInternal(this, a2);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
  return 0LL;
}
