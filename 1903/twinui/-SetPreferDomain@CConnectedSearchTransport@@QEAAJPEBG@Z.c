/*
 * XREFs of ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x1801BFBB8
 * Callers:
 *     ?ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801B1650 (-ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801C0674 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     McTemplateU0zq @ 0x180147730 (McTemplateU0zq.c)
 *     ?_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z @ 0x1801BFD68 (-_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::SetPreferDomain(
        CConnectedSearchTransport *this,
        const wchar_t *pszPreferDomain)
{
  unsigned int v4; // ebx
  int v5; // eax
  _MCGEN_TRACE_CONTEXT *v6; // rcx
  __int64 v7; // rbp
  const unsigned __int8 **p_EnableLevel; // rdi
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive domainLock; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  if ( CConnectedSearchTransport::_CheckPreferDomain(this, pszPreferDomain) >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&domainLock, &this->_srwDomainLock.SRWLock_);
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &this->_spszConnectedSearchDomain,
           pszPreferDomain,
           0xFFFFFFFFFFFFFFFFuLL);
    v7 = 8LL;
    v4 = v5;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      McTemplateU0zq(
        v6,
        &ConnectedSearch_DomainUpdated,
        (const _GUID *)this->_spszConnectedSearchDomain._pszStringData,
        v5);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&domainLock);
    p_EnableLevel = &CConnectedSearchTransport::s_rgEndpointRegMap.EnableLevel;
    do
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&result, (_RTL_SRWLOCK *)p_EnableLevel - 1);
      *(_BYTE *)p_EnableLevel = 0;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&domainLock, (_RTL_SRWLOCK *)p_EnableLevel + 1);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(p_EnableLevel + 14),
        pszPreferDomain,
        0xFFFFFFFFFFFFFFFFuLL);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&domainLock);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&result);
      p_EnableLevel += 25;
      --v7;
    }
    while ( v7 );
  }
  return v4;
}
