/*
 * XREFs of ?GetPreferDomain@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x1801BF804
 * Callers:
 *     ?GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801ACA10 (-GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800AD050 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::GetPreferDomain(
        CConnectedSearchTransport *this,
        wchar_t **ppszPreferDomain)
{
  unsigned int v4; // edi
  wchar_t *pszStringData; // rax
  Microsoft::WRL::Wrappers::Details::SyncLockShared domainLock; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *ppszPreferDomain = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&domainLock, &this->_srwDomainLock.SRWLock_);
  pszStringData = this->_spszConnectedSearchDomain._pszStringData;
  if ( pszStringData && *pszStringData )
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           &this->_spszConnectedSearchDomain,
           ppszPreferDomain);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&domainLock);
  return v4;
}
