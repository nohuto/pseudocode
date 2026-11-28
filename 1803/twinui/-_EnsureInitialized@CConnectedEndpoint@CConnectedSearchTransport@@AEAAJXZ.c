/*
 * XREFs of ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x18014CBDC
 * Callers:
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x18014C6C4 (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18014D3A4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180095F5C (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     McTemplateU0qzzz @ 0x1801439D0 (McTemplateU0qzzz.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180144E7C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z @ 0x18014D948 (-_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CAJPEBGPEAKPEAPEAG2@Z @ 0x18014DBB4 (-s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CAJPEBGPEAKPEAPEAG2@Z.c)
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x18014DD24 (-s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::CConnectedEndpoint::_EnsureInitialized(
        CConnectedSearchTransport::CConnectedEndpoint *this)
{
  signed int UrlParts; // edi
  __int64 v3; // r9
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // rdx
  const WCHAR *v7; // r15
  __int64 v8; // r8
  __int64 v9; // r9
  signed int v10; // eax
  INTERNET_PORT v11; // r14
  const wchar_t *v12; // r13
  void *v13; // rsi
  LPCWSTR v14; // r12
  HINTERNET v15; // r14
  void *v16; // rcx
  unsigned __int16 *v17; // rsi
  void *v18; // rcx
  void *v19; // rcx
  unsigned int v20; // eax
  LPCWSTR lpszServerName; // [rsp+40h] [rbp-69h] BYREF
  __int64 v23; // [rsp+48h] [rbp-61h]
  __int64 v24; // [rsp+50h] [rbp-59h]
  LPCWSTR pwzURI; // [rsp+58h] [rbp-51h] BYREF
  __int64 v26; // [rsp+60h] [rbp-49h]
  __int64 v27; // [rsp+68h] [rbp-41h]
  unsigned __int16 *v28; // [rsp+70h] [rbp-39h] BYREF
  __int64 v29; // [rsp+78h] [rbp-31h]
  __int64 v30; // [rsp+80h] [rbp-29h]
  LPCWSTR lpszAgent; // [rsp+88h] [rbp-21h] BYREF
  __int64 v32; // [rsp+90h] [rbp-19h]
  __int64 v33; // [rsp+98h] [rbp-11h]
  _QWORD v34[12]; // [rsp+A0h] [rbp-9h] BYREF
  unsigned int v35; // [rsp+110h] [rbp+67h] BYREF
  int Buffer; // [rsp+118h] [rbp+6Fh] BYREF
  RTL_SRWLOCK *v37; // [rsp+120h] [rbp+77h] BYREF
  RTL_SRWLOCK *v38; // [rsp+128h] [rbp+7Fh] BYREF

  UrlParts = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v38, (RTL_SRWLOCK *)this + 2);
  if ( !*((_BYTE *)this + 24) )
  {
    v3 = 200LL * *(unsigned int *)this;
    memset(v34, 0, 24);
    pwzURI = 0LL;
    v4 = *(__int64 *)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v3 + 32);
    v26 = 0LL;
    v27 = 0LL;
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (__int64)v34,
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                v4) < 0 )
      v6 = (__int64)*(&CConnectedSearchTransport::s_rgEndpointRegMap + 25 * *(unsigned int *)this);
    else
      v6 = v34[0];
    UrlParts = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &pwzURI,
                 v6,
                 0xFFFFFFFFFFFFFFFFuLL,
                 v5);
    if ( UrlParts >= 0 )
    {
      lpszServerName = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszServerName);
      v7 = pwzURI;
      v23 = -1LL;
      v24 = -1LL;
      if ( CConnectedSearchTransport::CConnectedEndpoint::_UpdateDomain(
             this,
             (const unsigned __int16 *)pwzURI,
             (unsigned __int16 **)&lpszServerName) >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwzURI);
        v26 = -1LL;
        v27 = -1LL;
        v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                (__int64 *)&lpszServerName,
                &pwzURI,
                v8,
                v9);
        v7 = pwzURI;
        UrlParts = v10;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszServerName);
      if ( UrlParts >= 0 )
      {
        lpszServerName = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
        v29 = -1LL;
        v30 = -1LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszServerName);
        v23 = -1LL;
        v24 = -1LL;
        UrlParts = CConnectedSearchTransport::CConnectedEndpoint::s_GetUrlParts(
                     v7,
                     &v35,
                     (unsigned __int16 **)&lpszServerName,
                     &v28);
        if ( UrlParts >= 0 )
        {
          v11 = 443;
          if ( v35 != 11 )
            v11 = 80;
          lpszAgent = 0LL;
          v32 = 0LL;
          v33 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszAgent);
          v32 = -1LL;
          v33 = -1LL;
          UrlParts = CConnectedSearchTransport::s_GetUserAgentString((unsigned __int16 **)&lpszAgent);
          if ( UrlParts >= 0 )
          {
            v12 = (const wchar_t *)lpszAgent;
            v13 = InternetOpenW(lpszAgent, 0, 0LL, 0LL, 0);
            UrlParts = v13 ? 0 : ResultFromKnownLastError();
            if ( UrlParts >= 0 )
            {
              Buffer = 1;
              if ( (InternetSetOptionW(v13, 0x41u, &Buffer, 4u) || (UrlParts = ResultFromKnownLastError(), UrlParts >= 0))
                && ((v14 = lpszServerName,
                     (v15 = InternetConnectW(v13, lpszServerName, v11, 0LL, 0LL, 3u, 0, 0LL)) != 0LL)
                  ? (UrlParts = 0)
                  : (UrlParts = ResultFromKnownLastError()),
                    UrlParts >= 0) )
              {
                Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v37, (RTL_SRWLOCK *)this + 4);
                *((_QWORD *)this + 5) = v15;
                *((_QWORD *)this + 1) = v13;
                v16 = (void *)*((_QWORD *)this + 7);
                pwzURI = 0LL;
                v27 = 0LL;
                v26 = 0LL;
                if ( v16 )
                  CoTaskMemFree(v16);
                v17 = v28;
                *((_QWORD *)this + 7) = v7;
                *((_QWORD *)this + 9) = -1LL;
                *((_QWORD *)this + 8) = -1LL;
                v18 = (void *)*((_QWORD *)this + 10);
                v28 = 0LL;
                v30 = 0LL;
                v29 = 0LL;
                if ( v18 )
                  CoTaskMemFree(v18);
                *((_QWORD *)this + 10) = v17;
                *((_QWORD *)this + 12) = -1LL;
                *((_QWORD *)this + 11) = -1LL;
                v19 = (void *)*((_QWORD *)this + 13);
                lpszServerName = 0LL;
                v24 = 0LL;
                v23 = 0LL;
                if ( v19 )
                  CoTaskMemFree(v19);
                v20 = v35;
                *((_QWORD *)this + 13) = v14;
                *((_QWORD *)this + 15) = -1LL;
                *((_QWORD *)this + 14) = -1LL;
                *((_DWORD *)this + 32) = v20;
                if ( v20 == 11 )
                  *((_DWORD *)this + 12) |= 0x800000u;
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                  McTemplateU0qzzz(
                    (__int64)v19,
                    &ConnectedSearch_ConnectionEstablished,
                    *(_DWORD *)this,
                    0LL,
                    *((const wchar_t **)this + 10),
                    v12);
                Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v37);
              }
              else
              {
                InternetCloseHandle(v13);
              }
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszAgent);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszServerName);
      }
    }
    *((_BYTE *)this + 24) = UrlParts >= 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwzURI);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v38);
  return (unsigned int)UrlParts;
}
