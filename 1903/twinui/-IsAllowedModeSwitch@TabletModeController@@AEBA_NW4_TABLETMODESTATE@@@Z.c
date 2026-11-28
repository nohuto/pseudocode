/*
 * XREFs of ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x1803F2B0C
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803F33F8 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800323F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     IsUserSidAssignedAccessMultiApp @ 0x180035F3C (IsUserSidAssignedAccessMultiApp.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     GetSidStringFromToken @ 0x180056888 (GetSidStringFromToken.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180057940 (-IsPPIEdition@@YA_NXZ.c)
 */

char __fastcall TabletModeController::IsAllowedModeSwitch(
        TabletModeController *this,
        const _TABLETMODESTATE targetMode)
{
  char v4; // bl
  BOOL v5; // edi
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > sid; // [rsp+30h] [rbp-28h] BYREF
  int allowModeSwitchValue; // [rsp+68h] [rbp+10h] BYREF

  if ( targetMode == this->m_mode )
    return 0;
  if ( IsPPIEdition()
    || (v4 = 1, targetMode != TABLETMODESTATE_TABLETMODE)
    && ((memset(&sid, 0, sizeof(sid)), GetSidStringFromToken((void *)0xFFFFFFFFFFFFFFFCLL, &sid) >= 0)
      ? (v5 = IsUserSidAssignedAccessMultiApp(sid._pszStringData))
      : (v5 = 0),
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&sid),
        v5) )
  {
    allowModeSwitchValue = 0;
    v4 = 0;
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                L"AllowPPITabletModeExit",
                0,
                &allowModeSwitchValue) >= 0 )
      return allowModeSwitchValue != 0;
  }
  return v4;
}
