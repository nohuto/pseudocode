/*
 * XREFs of ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x18036FD9C
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180370E14 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180056A14 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800968A4 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18012B3A0 (-IsPPIEdition@@YA_NXZ.c)
 *     GetSidStringFromToken @ 0x18039B584 (GetSidStringFromToken.c)
 *     IsUserSidAssignedAccessMultiApp @ 0x18039B744 (IsUserSidAssignedAccessMultiApp.c)
 */

bool __fastcall TabletModeController::IsAllowedModeSwitch(__int64 a1, int a2)
{
  char v4; // bl
  int v5; // edi
  LPWSTR StringSid[5]; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+68h] [rbp+10h] BYREF

  if ( a2 == *(_DWORD *)(a1 + 184) )
    return 0;
  if ( IsPPIEdition()
    || (v4 = 1, a2 != 1)
    && ((memset(StringSid, 0, 24), (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, StringSid) >= 0)
      ? (v5 = IsUserSidAssignedAccessMultiApp(StringSid[0]))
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
