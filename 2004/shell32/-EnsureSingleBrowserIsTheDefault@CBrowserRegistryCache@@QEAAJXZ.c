/*
 * XREFs of ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x1800A8B14
 * Callers:
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x1800BAD60 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x18008661C (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x180086E8C (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800A8BCC (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrowserRegistryCache::EnsureSingleBrowserIsTheDefault(CBrowserRegistryCache *this)
{
  int DefaultBrowserProgIdsAndAppId; // ebx
  char *v2; // rsi
  const WCHAR *v4; // r15
  unsigned __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // al
  unsigned int v9; // r14d
  __int64 bIgnoreCase; // [rsp+28h] [rbp-E0h]
  char *v11; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *v12; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+58h] [rbp-B0h]
  __int64 v14; // [rsp+60h] [rbp-A8h]
  unsigned __int16 v15[2][39]; // [rsp+68h] [rbp-A0h] BYREF

  DefaultBrowserProgIdsAndAppId = CBrowserRegistryCache::EnsureCache(this, 0);
  if ( DefaultBrowserProgIdsAndAppId >= 0 )
  {
    v2 = 0LL;
    v11 = 0LL;
    CCritSecDelayInitBase::Enter(&g_BrowserRegistryCache);
    if ( *(&pv + 1) == (LPVOID)1 )
    {
      v4 = *(const WCHAR **)pv;
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      v5 = -1LL;
      v13 = -1LL;
      v14 = -1LL;
      DefaultBrowserProgIdsAndAppId = GetDefaultBrowserProgIdsAndAppId((unsigned __int16 (*)[2][39])v15, &v12);
      v8 = 1;
      if ( DefaultBrowserProgIdsAndAppId < 0 )
      {
        v9 = 0;
        do
        {
          if ( v9 >= 2 )
            break;
          v8 = CompareStringOrdinal(v15[v9], -1, &v4[39 * v9 + 260], -1, 1) == 2;
          ++v9;
        }
        while ( v8 );
      }
      if ( DefaultBrowserProgIdsAndAppId == -2147024894 )
        DefaultBrowserProgIdsAndAppId = 0;
      if ( DefaultBrowserProgIdsAndAppId >= 0 && !v8 )
      {
        do
          ++v5;
        while ( v4[v5] );
        DefaultBrowserProgIdsAndAppId = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v4, v5, bIgnoreCase, &v11);
        v2 = v11;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    }
    LeaveCriticalSection(&g_BrowserRegistryCache);
    if ( v2 )
    {
      if ( (unsigned int)SHQueueUserWorkItem(
                           CBrowserRegistryCache::_s_ResetDefaultBrowserThreadProc,
                           v2,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0) )
      {
        return (unsigned int)-2147483638;
      }
      else
      {
        CoTaskMemFree(v2);
        return (unsigned int)ResultFromKnownLastError();
      }
    }
  }
  return (unsigned int)DefaultBrowserProgIdsAndAppId;
}
