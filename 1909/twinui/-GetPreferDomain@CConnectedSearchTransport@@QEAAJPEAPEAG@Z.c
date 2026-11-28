/*
 * XREFs of ?GetPreferDomain@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x1801BE2D0
 * Callers:
 *     ?GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801AB4A0 (-GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FAB8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078BA0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800AEE50 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::GetPreferDomain(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  unsigned int v4; // edi
  _WORD *Ptr; // rax
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v7, this + 14);
  Ptr = this[15].Ptr;
  if ( Ptr && *Ptr )
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(&this[15].Ptr, a2);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
  return v4;
}
