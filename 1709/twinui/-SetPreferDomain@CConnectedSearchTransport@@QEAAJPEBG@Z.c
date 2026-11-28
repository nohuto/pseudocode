/*
 * XREFs of ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x180202518
 * Callers:
 *     ?ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801F60C0 (-ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180202F4C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     McTemplateU0zq @ 0x18020012C (McTemplateU0zq.c)
 *     ?_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z @ 0x1802026B8 (-_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z.c)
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
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zq(v6, &ConnectedSearch_DomainUpdated, this->_spszConnectedSearchDomain._pszStringData, v5);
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
