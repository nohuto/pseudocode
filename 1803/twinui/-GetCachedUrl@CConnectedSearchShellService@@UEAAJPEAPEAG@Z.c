/*
 * XREFs of ?GetCachedUrl@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18013AF90
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023760 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043600 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180095F5C (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetCachedUrl(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  unsigned int v4; // edi
  __int64 v5; // r8
  __int64 v6; // r9
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v8, (RTL_SRWLOCK *)this + 75);
  if ( *((_QWORD *)this + 77) )
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (__int64 *)this + 77,
           a2,
           v5,
           v6);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
  return v4;
}
