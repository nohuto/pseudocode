/*
 * XREFs of ?_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z @ 0x1801C0C74
 * Callers:
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x1801BFE3C (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800AD050 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CAJPEBGPEAKPEAPEAG2@Z @ 0x1801C0EE4 (-s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CAJPEBGPEAKPEAPEAG2@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::CConnectedEndpoint::_UpdateDomain(
        CConnectedSearchTransport::CConnectedEndpoint *this,
        const wchar_t *pszUrl,
        wchar_t **ppszNewUrl)
{
  wchar_t *v6; // rsi
  int UrlParts; // edi
  wchar_t *pszStringData; // rax
  int v9; // eax
  unsigned __int64 cchStringData; // rax
  const wchar_t *v11; // r8
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszOrigHostName; // [rsp+30h] [rbp-89h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszNewUrl; // [rsp+48h] [rbp-71h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszNewDomainHostName; // [rsp+60h] [rbp-59h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszCurrentDomain; // [rsp+78h] [rbp-41h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszNewDomainUrlPath; // [rsp+90h] [rbp-29h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszOrigUrlPath; // [rsp+A8h] [rbp-11h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszOrigUrl; // [rsp+C0h] [rbp+7h] BYREF
  unsigned int dwOrigUrlScheme; // [rsp+120h] [rbp+67h] BYREF
  unsigned int dwNewDomainUrlScheme; // [rsp+130h] [rbp+77h] BYREF

  *ppszNewUrl = 0LL;
  memset(&spszCurrentDomain, 0, sizeof(spszCurrentDomain));
  v6 = 0LL;
  UrlParts = -2147023728;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (Microsoft::WRL::Wrappers::Details::SyncLockShared *)&dwOrigUrlScheme,
    &this->_srwConnectionLock.SRWLock_);
  pszStringData = this->_spszEndpointDomain._pszStringData;
  if ( pszStringData && *pszStringData )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCurrentDomain);
    spszCurrentDomain._cchStringData = -1LL;
    spszCurrentDomain._cchStringDataCapacity = -1LL;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           &this->_spszEndpointDomain,
           &spszCurrentDomain._pszStringData);
    v6 = spszCurrentDomain._pszStringData;
    UrlParts = v9;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&dwOrigUrlScheme);
  if ( UrlParts >= 0 )
  {
    memset(&spszOrigHostName, 0, sizeof(spszOrigHostName));
    memset(&spszOrigUrlPath, 0, sizeof(spszOrigUrlPath));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszOrigUrlPath);
    spszOrigUrlPath._cchStringData = -1LL;
    spszOrigUrlPath._cchStringDataCapacity = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszOrigHostName);
    spszOrigHostName._cchStringData = -1LL;
    spszOrigHostName._cchStringDataCapacity = -1LL;
    UrlParts = CConnectedSearchTransport::CConnectedEndpoint::s_GetUrlParts(
                 pszUrl,
                 &dwOrigUrlScheme,
                 &spszOrigHostName._pszStringData,
                 &spszOrigUrlPath._pszStringData);
    if ( UrlParts >= 0 )
    {
      memset(&spszNewDomainHostName, 0, sizeof(spszNewDomainHostName));
      memset(&spszNewDomainUrlPath, 0, sizeof(spszNewDomainUrlPath));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszNewDomainUrlPath);
      spszNewDomainUrlPath._cchStringData = -1LL;
      spszNewDomainUrlPath._cchStringDataCapacity = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszNewDomainHostName);
      spszNewDomainHostName._cchStringData = -1LL;
      spszNewDomainHostName._cchStringDataCapacity = -1LL;
      UrlParts = CConnectedSearchTransport::CConnectedEndpoint::s_GetUrlParts(
                   v6,
                   &dwNewDomainUrlScheme,
                   &spszNewDomainHostName._pszStringData,
                   &spszNewDomainUrlPath._pszStringData);
      if ( UrlParts >= 0 )
      {
        memset(&spszOrigUrl, 0, sizeof(spszOrigUrl));
        UrlParts = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     &spszOrigUrl,
                     pszUrl,
                     0xFFFFFFFFFFFFFFFFuLL);
        if ( UrlParts >= 0 )
        {
          cchStringData = spszOrigHostName._cchStringData;
          if ( spszOrigHostName._cchStringData == -1LL )
          {
            if ( spszOrigHostName._pszStringData )
            {
              cchStringData = -1LL;
              do
                ++cchStringData;
              while ( spszOrigHostName._pszStringData[cchStringData] );
            }
            else
            {
              cchStringData = 0LL;
            }
            spszOrigHostName._cchStringData = cchStringData;
          }
          v11 = L"http://";
          spszNewUrl._pszStringData = 0LL;
          spszNewUrl._cchStringData = 0LL;
          if ( dwNewDomainUrlScheme != 2 )
            v11 = L"https://";
          spszNewUrl._cchStringDataCapacity = 0LL;
          UrlParts = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                       &spszNewUrl,
                       (wchar_t *)L"%s%s%s",
                       v11,
                       spszNewDomainHostName._pszStringData,
                       &spszOrigUrl._pszStringData[cchStringData + 7 + (dwOrigUrlScheme != 2)]);
          if ( UrlParts >= 0 )
          {
            *ppszNewUrl = spszNewUrl._pszStringData;
            memset(&spszNewUrl, 0, sizeof(spszNewUrl));
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszNewUrl);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszOrigUrl);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszNewDomainUrlPath);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszNewDomainHostName);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszOrigUrlPath);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszOrigHostName);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCurrentDomain);
  return (unsigned int)UrlParts;
}
