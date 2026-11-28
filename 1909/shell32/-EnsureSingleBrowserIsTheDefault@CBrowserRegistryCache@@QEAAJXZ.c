/*
 * XREFs of ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x1800418CC
 * Callers:
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x180053CC0 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x180041980 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180041CC0 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800482EC (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CBrowserRegistryCache::EnsureSingleBrowserIsTheDefault(CBrowserRegistryCache *this)
{
  int DefaultBrowserProgIdsAndAppId; // ebx
  __int64 v3; // r15
  __int64 v4; // rdi
  int v5; // edx
  int v6; // ecx
  bool v7; // al
  unsigned int v8; // r14d
  unsigned __int16 *v9; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v10; // [rsp+58h] [rbp-B0h]
  __int64 v11; // [rsp+60h] [rbp-A8h]
  unsigned __int16 v12[2][39]; // [rsp+68h] [rbp-A0h] BYREF

  DefaultBrowserProgIdsAndAppId = CBrowserRegistryCache::EnsureCache(this, 0);
  if ( DefaultBrowserProgIdsAndAppId >= 0 )
  {
    CCritSecDelayInitBase::Enter(&g_BrowserRegistryCache);
    if ( *(&pv + 1) == (LPVOID)1 )
    {
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      v3 = *(_QWORD *)pv;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
      v4 = -1LL;
      v10 = -1LL;
      v11 = -1LL;
      DefaultBrowserProgIdsAndAppId = GetDefaultBrowserProgIdsAndAppId((unsigned __int16 (*)[2][39])v12, &v9);
      v7 = 1;
      if ( DefaultBrowserProgIdsAndAppId < 0 )
      {
        v8 = 0;
        do
        {
          if ( v8 >= 2 )
            break;
          v7 = CompareStringOrdinal(v12[v8], -1, (LPCWCH)(78LL * (int)v8 + v3 + 520), -1, 1) == 2;
          ++v8;
        }
        while ( v7 );
      }
      if ( DefaultBrowserProgIdsAndAppId == -2147024894 )
        DefaultBrowserProgIdsAndAppId = 0;
      if ( DefaultBrowserProgIdsAndAppId >= 0 && !v7 )
      {
        do
          ++v4;
        while ( *(_WORD *)(v3 + 2 * v4) );
        DefaultBrowserProgIdsAndAppId = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v3, v4);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    }
    LeaveCriticalSection(&g_BrowserRegistryCache);
  }
  return (unsigned int)DefaultBrowserProgIdsAndAppId;
}
