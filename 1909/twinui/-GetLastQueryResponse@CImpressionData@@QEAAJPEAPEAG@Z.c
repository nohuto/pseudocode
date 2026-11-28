/*
 * XREFs of ?GetLastQueryResponse@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801C90F4
 * Callers:
 *     ?LogLastWebQueryResponse@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AD170 (-LogLastWebQueryResponse@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FAB8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078BA0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800AEE50 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CImpressionData::GetLastQueryResponse(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = this;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v5, this + 2);
  LODWORD(v3) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                  &v3[34].Ptr,
                  a2);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  return (unsigned int)v3;
}
