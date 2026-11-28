/*
 * XREFs of ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x1801BFE3C
 * Callers:
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x1801BF8EC (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801C0674 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18002C31C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800AD050 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     McTemplateU0qzzz @ 0x1801B5234 (McTemplateU0qzzz.c)
 *     ?_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z @ 0x1801C0C74 (-_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CAJPEBGPEAKPEAPEAG2@Z @ 0x1801C0EE4 (-s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CAJPEBGPEAKPEAPEAG2@Z.c)
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x1801C1070 (-s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::CConnectedEndpoint::_EnsureInitialized(
        CConnectedSearchTransport::CConnectedEndpoint *this)
{
  HRESULT UrlParts; // edi
  __int64 v3; // r9
  wchar_t *pszStringData; // rdx
  wchar_t *v5; // r15
  HRESULT v6; // eax
  INTERNET_PORT v7; // r14
  wchar_t *v8; // r13
  HINTERNET v9; // rsi
  wchar_t *v10; // r12
  HINTERNET v11; // r14
  wchar_t *v12; // rcx
  wchar_t *v13; // rsi
  wchar_t *v14; // rcx
  _MCGEN_TRACE_CONTEXT *v15; // rcx
  unsigned int v16; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszHostName; // [rsp+40h] [rbp-69h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUrl; // [rsp+58h] [rbp-51h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUrlPath; // [rsp+70h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUserAgent; // [rsp+88h] [rbp-21h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszRegistryUrl; // [rsp+A0h] [rbp-9h] BYREF
  unsigned int dwUrlScheme; // [rsp+110h] [rbp+67h] BYREF
  int fUseHttpDecoding; // [rsp+118h] [rbp+6Fh] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwConnectionLock; // [rsp+120h] [rbp+77h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwInitLock; // [rsp+128h] [rbp+7Fh] BYREF

  UrlParts = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwInitLock, &this->_srwInitLock.SRWLock_);
  if ( !this->_fInitialized )
  {
    v3 = 200LL * (unsigned int)this->_EndpointTag;
    memset(&spszRegistryUrl, 0, sizeof(spszRegistryUrl));
    memset(&spszUrl, 0, sizeof(spszUrl));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                &spszRegistryUrl,
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                *(const wchar_t **)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap.Flags + v3)) < 0 )
      pszStringData = (wchar_t *)*(&CConnectedSearchTransport::s_rgEndpointRegMap.RegistrationHandle
                                 + 25 * (unsigned int)this->_EndpointTag);
    else
      pszStringData = spszRegistryUrl._pszStringData;
    UrlParts = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &spszUrl,
                 pszStringData,
                 0xFFFFFFFFFFFFFFFFuLL);
    if ( UrlParts >= 0 )
    {
      memset(&spszHostName, 0, sizeof(spszHostName));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHostName);
      v5 = spszUrl._pszStringData;
      spszHostName._cchStringData = -1LL;
      spszHostName._cchStringDataCapacity = -1LL;
      if ( CConnectedSearchTransport::CConnectedEndpoint::_UpdateDomain(
             this,
             spszUrl._pszStringData,
             &spszHostName._pszStringData) >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUrl);
        spszUrl._cchStringData = -1LL;
        spszUrl._cchStringDataCapacity = -1LL;
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
               &spszHostName,
               &spszUrl._pszStringData);
        v5 = spszUrl._pszStringData;
        UrlParts = v6;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHostName);
      if ( UrlParts >= 0 )
      {
        memset(&spszHostName, 0, sizeof(spszHostName));
        memset(&spszUrlPath, 0, sizeof(spszUrlPath));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUrlPath);
        spszUrlPath._cchStringData = -1LL;
        spszUrlPath._cchStringDataCapacity = -1LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHostName);
        spszHostName._cchStringData = -1LL;
        spszHostName._cchStringDataCapacity = -1LL;
        UrlParts = CConnectedSearchTransport::CConnectedEndpoint::s_GetUrlParts(
                     v5,
                     &dwUrlScheme,
                     &spszHostName._pszStringData,
                     &spszUrlPath._pszStringData);
        if ( UrlParts >= 0 )
        {
          v7 = 443;
          if ( dwUrlScheme != 11 )
            v7 = 80;
          memset(&spszUserAgent, 0, sizeof(spszUserAgent));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUserAgent);
          spszUserAgent._cchStringData = -1LL;
          spszUserAgent._cchStringDataCapacity = -1LL;
          UrlParts = CConnectedSearchTransport::s_GetUserAgentString(&spszUserAgent._pszStringData);
          if ( UrlParts >= 0 )
          {
            v8 = spszUserAgent._pszStringData;
            v9 = InternetOpenW(spszUserAgent._pszStringData, 0, 0LL, 0LL, 0);
            UrlParts = v9 ? 0 : ResultFromKnownLastError();
            if ( UrlParts >= 0 )
            {
              fUseHttpDecoding = 1;
              if ( (InternetSetOptionW(v9, 0x41u, &fUseHttpDecoding, 4u)
                 || (UrlParts = ResultFromKnownLastError(), UrlParts >= 0))
                && ((v10 = spszHostName._pszStringData,
                     (v11 = InternetConnectW(v9, spszHostName._pszStringData, v7, 0LL, 0LL, 3u, 0, 0LL)) != 0LL)
                  ? (UrlParts = 0)
                  : (UrlParts = ResultFromKnownLastError()),
                    UrlParts >= 0) )
              {
                Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwConnectionLock, &this->_srwConnectionLock.SRWLock_);
                this->_hConnection = v11;
                this->_hSession = v9;
                v12 = this->_spszUrl._pszStringData;
                memset(&spszUrl, 0, sizeof(spszUrl));
                if ( v12 )
                  CoTaskMemFree(v12);
                v13 = spszUrlPath._pszStringData;
                this->_spszUrl._pszStringData = v5;
                this->_spszUrl._cchStringDataCapacity = -1LL;
                this->_spszUrl._cchStringData = -1LL;
                v14 = this->_spszUrlPath._pszStringData;
                memset(&spszUrlPath, 0, sizeof(spszUrlPath));
                if ( v14 )
                  CoTaskMemFree(v14);
                this->_spszUrlPath._pszStringData = v13;
                this->_spszUrlPath._cchStringDataCapacity = -1LL;
                this->_spszUrlPath._cchStringData = -1LL;
                v15 = (_MCGEN_TRACE_CONTEXT *)this->_spszUrlHost._pszStringData;
                memset(&spszHostName, 0, sizeof(spszHostName));
                if ( v15 )
                  CoTaskMemFree(v15);
                v16 = dwUrlScheme;
                this->_spszUrlHost._pszStringData = v10;
                this->_spszUrlHost._cchStringDataCapacity = -1LL;
                this->_spszUrlHost._cchStringData = -1LL;
                this->_dwUrlScheme = v16;
                if ( v16 == 11 )
                  this->_dwRequestFlags |= 0x800000u;
                if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                  McTemplateU0qzzz(
                    v15,
                    &ConnectedSearch_ConnectionEstablished,
                    this->_EndpointTag,
                    0LL,
                    (const _GUID *)this->_spszUrlPath._pszStringData,
                    (const _GUID *)v8);
                Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwConnectionLock);
              }
              else
              {
                InternetCloseHandle(v9);
              }
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUserAgent);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUrlPath);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHostName);
      }
    }
    this->_fInitialized = UrlParts >= 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUrl);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszRegistryUrl);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwInitLock);
  return (unsigned int)UrlParts;
}
