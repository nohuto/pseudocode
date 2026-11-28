/*
 * XREFs of ?_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z @ 0x18014D948
 * Callers:
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x18014CBDC (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023760 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043600 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180095F5C (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A22F8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CAJPEBGPEAKPEAPEAG2@Z @ 0x18014DBB4 (-s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CAJPEBGPEAKPEAPEAG2@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::CConnectedEndpoint::_UpdateDomain(
        CConnectedSearchTransport::CConnectedEndpoint *this,
        const WCHAR *a2,
        unsigned __int16 **a3)
{
  const WCHAR *v6; // rsi
  int UrlParts; // edi
  _WORD *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rax
  const wchar_t *v14; // r8
  unsigned __int16 *v16; // [rsp+30h] [rbp-89h] BYREF
  __int64 v17; // [rsp+38h] [rbp-81h]
  __int64 v18; // [rsp+40h] [rbp-79h]
  unsigned __int16 *v19; // [rsp+48h] [rbp-71h] BYREF
  __int64 v20; // [rsp+50h] [rbp-69h]
  __int64 v21; // [rsp+58h] [rbp-61h]
  unsigned __int16 *v22; // [rsp+60h] [rbp-59h] BYREF
  __int64 v23; // [rsp+68h] [rbp-51h]
  __int64 v24; // [rsp+70h] [rbp-49h]
  const WCHAR *v25; // [rsp+78h] [rbp-41h] BYREF
  __int64 v26; // [rsp+80h] [rbp-39h]
  __int64 v27; // [rsp+88h] [rbp-31h]
  unsigned __int16 *v28; // [rsp+90h] [rbp-29h] BYREF
  __int64 v29; // [rsp+98h] [rbp-21h]
  __int64 v30; // [rsp+A0h] [rbp-19h]
  unsigned __int16 *v31; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-9h]
  __int64 v33; // [rsp+B8h] [rbp-1h]
  _QWORD v34[10]; // [rsp+C0h] [rbp+7h] BYREF
  RTL_SRWLOCK *v35; // [rsp+120h] [rbp+67h] BYREF
  unsigned int v36; // [rsp+130h] [rbp+77h] BYREF

  *a3 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v6 = 0LL;
  UrlParts = -2147023728;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v35, (RTL_SRWLOCK *)this + 4);
  v8 = (_WORD *)*((_QWORD *)this + 17);
  if ( v8 && *v8 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    v26 = -1LL;
    v27 = -1LL;
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
            (__int64 *)this + 17,
            &v25,
            v9,
            v10);
    v6 = v25;
    UrlParts = v11;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v35);
  if ( UrlParts >= 0 )
  {
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
    v32 = -1LL;
    v33 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    UrlParts = CConnectedSearchTransport::CConnectedEndpoint::s_GetUrlParts(a2, (unsigned int *)&v35, &v16, &v31);
    if ( UrlParts >= 0 )
    {
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      v29 = -1LL;
      v30 = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      v23 = -1LL;
      v24 = -1LL;
      UrlParts = CConnectedSearchTransport::CConnectedEndpoint::s_GetUrlParts(v6, &v36, &v22, &v28);
      if ( UrlParts >= 0 )
      {
        memset(v34, 0, 24);
        UrlParts = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     v34,
                     (__int64)a2,
                     0xFFFFFFFFFFFFFFFFuLL,
                     v12);
        if ( UrlParts >= 0 )
        {
          v13 = v17;
          if ( v17 == -1 )
          {
            if ( v16 )
            {
              v13 = -1LL;
              do
                ++v13;
              while ( v16[v13] );
            }
            else
            {
              v13 = 0LL;
            }
            v17 = v13;
          }
          v14 = L"http://";
          v19 = 0LL;
          v20 = 0LL;
          if ( v36 != 2 )
            v14 = L"https://";
          v21 = 0LL;
          UrlParts = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                       (__int64)&v19,
                       L"%s%s%s",
                       v14,
                       v22,
                       v34[0] + 2 * (v13 + ((_DWORD)v35 != 2) + 7LL));
          if ( UrlParts >= 0 )
          {
            *a3 = v19;
            v19 = 0LL;
            v21 = 0LL;
            v20 = 0LL;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  return (unsigned int)UrlParts;
}
