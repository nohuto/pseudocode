/*
 * XREFs of ?UnregisterAppClose@MsaWindowManagerImpl@@UEAAJK@Z @ 0x1802547C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043298 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MsaWindowManagerImpl::UnregisterAppClose(MsaWindowManagerImpl *this, int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 *v5; // rsi
  __int64 v6; // rbx
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+68h] [rbp+20h] BYREF

  v8 = 0LL;
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v10 = v4;
  v5 = (__int64 *)((char *)this + 56);
  if ( *((_QWORD *)this + 7) && *((_DWORD *)this + 16) == a2 )
  {
    v6 = *v5;
    if ( *v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(*v5);
      v9 = 0LL;
      v8 = v6;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 7);
    *((_DWORD *)this + 16) = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  return 0LL;
}
