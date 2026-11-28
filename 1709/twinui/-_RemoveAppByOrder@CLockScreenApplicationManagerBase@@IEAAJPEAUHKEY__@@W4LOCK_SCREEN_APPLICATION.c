/*
 * XREFs of ?_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@IPEAPEAG2@Z @ 0x180493D7C
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180493EA8 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x1800EF04B (CoTaskMemFree_0.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180493C00 (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_RemoveAppByOrder(
        CLockScreenApplicationManagerBase *this,
        HKEY hKey,
        LOCK_SCREEN_APPLICATION_CAPABILITIES type,
        unsigned int uiOrder,
        wchar_t **ppszAppId,
        wchar_t **ppszPackageFullName)
{
  int v9; // edi
  DWORD v10; // r14d
  DWORD i; // edx
  CLockScreenApplicationManagerBase *v12; // rcx
  unsigned int v13; // edx
  void *v14; // rcx
  unsigned __int64 v15; // r9
  wchar_t **v17; // [rsp+20h] [rbp-E0h]
  unsigned int cchAppId; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int dwAppOrder[3]; // [rsp+34h] [rbp-CCh] BYREF
  WCHAR szAppId[264]; // [rsp+40h] [rbp-C0h] BYREF

  *ppszAppId = 0LL;
  if ( ppszPackageFullName )
    *ppszPackageFullName = 0LL;
  v9 = -2147023728;
  v10 = 0;
  for ( i = 0; ; i = v10 )
  {
    cchAppId = 260;
    if ( SHEnumKeyExW(hKey, i, szAppId, &cchAppId) )
      break;
    ++v10;
    if ( SHRegGetDWORD(hKey, szAppId, L"UiOrder", dwAppOrder) >= 0 && uiOrder == dwAppOrder[0] )
    {
      v9 = CLockScreenApplicationManagerBase::_RemoveAppByAppId(v12, hKey, type, szAppId, ppszPackageFullName);
      if ( v9 >= 0 )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( szAppId[v15] );
        v9 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, szAppId, v15, (unsigned __int64)v17, ppszAppId);
        if ( v9 < 0 )
        {
          if ( ppszPackageFullName )
          {
            CoTaskMemFree_0(*ppszPackageFullName);
            *ppszPackageFullName = 0LL;
          }
        }
      }
      return (unsigned int)v9;
    }
  }
  return (unsigned int)v9;
}
