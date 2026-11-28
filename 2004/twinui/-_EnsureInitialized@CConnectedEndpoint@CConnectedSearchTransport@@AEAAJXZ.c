/*
 * XREFs of ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x18019F06C
 * Callers:
 *     ?GetConnectionDetails@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAXPEAKPEAPEAG@Z @ 0x18019E700 (-GetConnectionDetails@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAXPEAKPEAPEAG@Z.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x18019E998 (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800402D8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180043F54 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x1800820F4 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087988 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180118338 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     McTemplateU0qzzz_EventWriteTransfer @ 0x18019378C (McTemplateU0qzzz_EventWriteTransfer.c)
 *     ?_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z @ 0x18019FE5C (-_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CAJPEBGPEAKPEAPEAG2@Z @ 0x1801A00D8 (-s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CAJPEBGPEAKPEAPEAG2@Z.c)
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x1801A0268 (-s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::CConnectedEndpoint::_EnsureInitialized(
        CConnectedSearchTransport::CConnectedEndpoint *this)
{
  RTL_SRWLOCK *v1; // rbx
  signed int UrlParts; // esi
  __int64 v4; // r9
  const WCHAR *v5; // r9
  BYTE *v6; // rdx
  const WCHAR *v7; // r15
  signed int v8; // eax
  INTERNET_PORT v9; // bx
  void *v10; // r14
  LPCWSTR v11; // r13
  HINTERNET v12; // r12
  void *v13; // rcx
  unsigned __int16 *v14; // rbx
  void *v15; // rcx
  void *v16; // rcx
  unsigned int v17; // eax
  LPCWSTR lpszAgent; // [rsp+40h] [rbp-69h] BYREF
  __int64 v20; // [rsp+48h] [rbp-61h]
  __int64 v21; // [rsp+50h] [rbp-59h]
  LPCWSTR pwzURI; // [rsp+58h] [rbp-51h] BYREF
  __int64 v23; // [rsp+60h] [rbp-49h]
  __int64 v24; // [rsp+68h] [rbp-41h]
  unsigned __int16 *v25; // [rsp+70h] [rbp-39h] BYREF
  __int64 v26; // [rsp+78h] [rbp-31h]
  __int64 v27; // [rsp+80h] [rbp-29h]
  LPCWSTR lpszServerName; // [rsp+88h] [rbp-21h] BYREF
  __int64 v29; // [rsp+90h] [rbp-19h]
  __int64 v30; // [rsp+98h] [rbp-11h]
  BYTE *v31[12]; // [rsp+A0h] [rbp-9h] BYREF
  unsigned int v32; // [rsp+110h] [rbp+67h] BYREF
  int Buffer; // [rsp+118h] [rbp+6Fh] BYREF
  RTL_SRWLOCK *v34; // [rsp+120h] [rbp+77h] BYREF
  RTL_SRWLOCK *v35; // [rsp+128h] [rbp+7Fh] BYREF

  v1 = (RTL_SRWLOCK *)((char *)this + 16);
  UrlParts = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  v35 = v1;
  if ( !*((_BYTE *)this + 24) )
  {
    v4 = 200LL * *(unsigned int *)this;
    memset(v31, 0, 24);
    pwzURI = 0LL;
    v5 = *(const WCHAR **)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v4 + 32);
    v23 = 0LL;
    v24 = 0LL;
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                v31,
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                v5) < 0 )
      v6 = (BYTE *)*(&CConnectedSearchTransport::s_rgEndpointRegMap + 25 * *(unsigned int *)this);
    else
      v6 = v31[0];
    UrlParts = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)&pwzURI,
                 (__int64)v6,
                 0xFFFFFFFFFFFFFFFFuLL);
    if ( UrlParts >= 0 )
    {
      lpszAgent = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszAgent);
      v7 = pwzURI;
      v20 = -1LL;
      v21 = -1LL;
      if ( CConnectedSearchTransport::CConnectedEndpoint::_UpdateDomain(
             this,
             (const unsigned __int16 *)pwzURI,
             (unsigned __int16 **)&lpszAgent) >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwzURI);
        v23 = -1LL;
        v24 = -1LL;
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
               &lpszAgent,
               &pwzURI);
        v7 = pwzURI;
        UrlParts = v8;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszAgent);
      if ( UrlParts >= 0 )
      {
        lpszServerName = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        v26 = -1LL;
        v27 = -1LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszServerName);
        v29 = -1LL;
        v30 = -1LL;
        UrlParts = CConnectedSearchTransport::CConnectedEndpoint::s_GetUrlParts(
                     v7,
                     &v32,
                     (unsigned __int16 **)&lpszServerName,
                     &v25);
        if ( UrlParts >= 0 )
        {
          v9 = 443;
          if ( v32 != 11 )
            v9 = 80;
          lpszAgent = 0LL;
          v20 = 0LL;
          v21 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszAgent);
          v20 = -1LL;
          v21 = -1LL;
          UrlParts = CConnectedSearchTransport::s_GetUserAgentString((unsigned __int16 **)&lpszAgent);
          if ( UrlParts >= 0 )
          {
            v10 = InternetOpenW(lpszAgent, 0, 0LL, 0LL, 0);
            UrlParts = v10 ? 0 : ResultFromKnownLastError();
            if ( UrlParts >= 0 )
            {
              Buffer = 1;
              if ( (InternetSetOptionW(v10, 0x41u, &Buffer, 4u) || (UrlParts = ResultFromKnownLastError(), UrlParts >= 0))
                && ((v11 = lpszServerName, (v12 = InternetConnectW(v10, lpszServerName, v9, 0LL, 0LL, 3u, 0, 0LL)) != 0LL)
                  ? (UrlParts = 0)
                  : (UrlParts = ResultFromKnownLastError()),
                    UrlParts >= 0) )
              {
                AcquireSRWLockExclusive((PSRWLOCK)this + 4);
                *((_QWORD *)this + 1) = v10;
                *((_QWORD *)this + 5) = v12;
                v13 = (void *)*((_QWORD *)this + 7);
                v34 = (RTL_SRWLOCK *)((char *)this + 32);
                pwzURI = 0LL;
                v24 = 0LL;
                v23 = 0LL;
                if ( v13 )
                  CoTaskMemFree(v13);
                v14 = v25;
                *((_QWORD *)this + 7) = v7;
                *((_QWORD *)this + 9) = -1LL;
                *((_QWORD *)this + 8) = -1LL;
                v15 = (void *)*((_QWORD *)this + 10);
                v25 = 0LL;
                v27 = 0LL;
                v26 = 0LL;
                if ( v15 )
                  CoTaskMemFree(v15);
                *((_QWORD *)this + 10) = v14;
                *((_QWORD *)this + 12) = -1LL;
                *((_QWORD *)this + 11) = -1LL;
                v16 = (void *)*((_QWORD *)this + 13);
                lpszServerName = 0LL;
                v30 = 0LL;
                v29 = 0LL;
                if ( v16 )
                  CoTaskMemFree(v16);
                v17 = v32;
                *((_QWORD *)this + 13) = v11;
                *((_QWORD *)this + 15) = -1LL;
                *((_QWORD *)this + 14) = -1LL;
                *((_DWORD *)this + 32) = v17;
                if ( v17 == 11 )
                  *((_DWORD *)this + 12) |= 0x800000u;
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                  McTemplateU0qzzz_EventWriteTransfer(
                    (__int64)v16,
                    &ConnectedSearch_ConnectionEstablished,
                    *(_DWORD *)this,
                    0LL,
                    *((const wchar_t **)this + 10),
                    (const wchar_t *)lpszAgent);
                Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v34);
              }
              else
              {
                InternetCloseHandle(v10);
              }
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszAgent);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszServerName);
      }
    }
    *((_BYTE *)this + 24) = UrlParts >= 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwzURI);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v35);
  return (unsigned int)UrlParts;
}
