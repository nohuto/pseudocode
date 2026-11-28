/*
 * XREFs of ?UnregisterAppClose@MsaWindowManagerImpl@@UEAAJK@Z @ 0x1802AB9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008DF6C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x18011C988 (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MsaWindowManagerImpl::UnregisterAppClose(MsaWindowManagerImpl *this, int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v5; // rbx
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+68h] [rbp+20h] BYREF

  v7 = 0LL;
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v9 = v4;
  v5 = *((_QWORD *)this + 7);
  if ( v5 && *((_DWORD *)this + 16) == a2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*((_QWORD *)this + 7));
    v8 = 0LL;
    v7 = v5;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
    AgileGitPtr::Revoke((MsaWindowManagerImpl *)((char *)this + 56));
    *((_DWORD *)this + 16) = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  return 0LL;
}
