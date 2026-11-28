/*
 * XREFs of ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x1803F7CBC
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803F85A8 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     GetSidStringFromToken @ 0x18004A9E8 (GetSidStringFromToken.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18004BB38 (-IsPPIEdition@@YA_NXZ.c)
 *     IsUserSidAssignedAccessMultiApp @ 0x18005F750 (IsUserSidAssignedAccessMultiApp.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800767F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800846D8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

bool __fastcall TabletModeController::IsAllowedModeSwitch(__int64 a1, int a2)
{
  char v4; // bl
  BOOL v5; // edi
  LPWSTR StringSid[5]; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+68h] [rbp+10h] BYREF

  if ( a2 == *(_DWORD *)(a1 + 184) )
    return 0;
  if ( IsPPIEdition()
    || (v4 = 1, a2 != 1)
    && ((memset(StringSid, 0, 24), (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, StringSid) >= 0)
      ? (v5 = IsUserSidAssignedAccessMultiApp((unsigned __int16 *)StringSid[0]))
      : (v5 = 0),
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)StringSid),
        v5) )
  {
    v7 = 0;
    v4 = 0;
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                (const WCHAR *)L"AllowPPITabletModeExit",
                0,
                &v7) >= 0 )
      return v7 != 0;
  }
  return v4;
}
