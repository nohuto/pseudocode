/*
 * XREFs of ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x18041E758
 * Callers:
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z @ 0x1804196A0 (-UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILIT.c)
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z @ 0x18041A56C (-_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@P.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x18041B020 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z @ 0x18041E1A8 (-GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z.c)
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x18041E664 (-IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180043840 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     SHGetUserSid @ 0x1800493DC (SHGetUserSid.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18014B7A8 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall ValidateParams(void *a1, const char *a2, void **a3)
{
  unsigned __int8 v3; // r10
  __int64 v6; // r8
  signed int v7; // edi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rbx

  v3 = (unsigned __int8)a1;
  v6 = (unsigned int)a1;
  v7 = -2147024809;
  *a3 = 0LL;
  if ( ((unsigned __int8)a1 & (unsigned __int8)((_BYTE)a1 - 1) & 1) == 0 && ((unsigned __int8)a1 & 1) != 0
    || (LOBYTE(a1) = ((unsigned __int8)a1 & (unsigned __int8)(((unsigned __int8)a1 & 0xFE) - 1) & 2) == 0,
        ((unsigned __int8)a1 & ((v6 & 2) != 0)) != 0)
    || (v6 & 0x10) != 0 && (v3 & (unsigned __int8)((v3 & 0xF0) - 1) & 0x10) == 0 )
  {
    if ( a2 )
    {
      v8 = -1LL;
      v9 = -1LL;
      do
        ++v9;
      while ( *(_WORD *)&a2[2 * v9] );
      *a3 = 0LL;
      if ( v9 + 1 >= v9 )
        v8 = v9 + 1;
      v7 = v9 + 1 < v9 ? 0x80070216 : 0;
      if ( v9 + 1 >= v9 )
      {
        v7 = _AllocArray<unsigned short,CTLocalAllocPolicy>(a1, 0, v8, a3);
        if ( v7 >= 0 )
          StringCchCopyNExW((char *)*a3, v8, a2, v9);
      }
    }
    else
    {
      return (unsigned int)SHGetUserSid(a1, (LPWSTR *)a3, v6);
    }
  }
  return (unsigned int)v7;
}
