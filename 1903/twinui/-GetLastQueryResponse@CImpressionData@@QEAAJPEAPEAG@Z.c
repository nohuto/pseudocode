/*
 * XREFs of ?GetLastQueryResponse@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801CA604
 * Callers:
 *     ?LogLastWebQueryResponse@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AE710 (-LogLastWebQueryResponse@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800AD050 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CImpressionData::GetLastQueryResponse(CImpressionData *this, wchar_t **ppszLastQueryResponse)
{
  CImpressionData *v3; // rbx
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwActiveImpressionLock; // [rsp+30h] [rbp+8h] BYREF

  *ppszLastQueryResponse = 0LL;
  v3 = this;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&srwActiveImpressionLock, &this->_srwImpressionData.SRWLock_);
  LODWORD(v3) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                  &v3->_spszLastWebQueryResponse,
                  ppszLastQueryResponse);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwActiveImpressionLock);
  return (unsigned int)v3;
}
