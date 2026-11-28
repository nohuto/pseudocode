/*
 * XREFs of ?_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@IPEAPEAG2@Z @ 0x1803CF284
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1803CF3B0 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003DC80 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x18005836B (CoTaskMemFree_0.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1803CF108 (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_RemoveAppByOrder(
        __int64 a1,
        HKEY a2,
        unsigned int a3,
        int a4,
        unsigned __int16 **a5,
        void **a6)
{
  int v9; // edi
  DWORD v10; // r14d
  DWORD i; // edx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v17; // [rsp+20h] [rbp-E0h]
  DWORD pcchName; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v19[3]; // [rsp+34h] [rbp-CCh] BYREF
  WCHAR pszName[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a5 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  v9 = -2147023728;
  v10 = 0;
  for ( i = 0; ; i = v10 )
  {
    pcchName = 260;
    if ( SHEnumKeyExW(a2, i, pszName, &pcchName) )
      break;
    ++v10;
    if ( SHRegGetDWORD(a2, pszName, (const WCHAR *)L"UiOrder", v19) >= 0 && a4 == v19[0] )
    {
      v9 = CLockScreenApplicationManagerBase::_RemoveAppByAppId(v12, a2, a3, pszName, a6);
      if ( v9 >= 0 )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( pszName[v15] );
        v9 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, (const unsigned __int16 *)pszName, v15, v17, a5);
        if ( v9 < 0 )
        {
          if ( a6 )
          {
            CoTaskMemFree_0(*a6);
            *a6 = 0LL;
          }
        }
      }
      return (unsigned int)v9;
    }
  }
  return (unsigned int)v9;
}
