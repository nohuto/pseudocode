/*
 * XREFs of ?get_IsApplicable@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180120530
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x18005C438 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x18013980C (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LogonScreenBackgroundUseColor::get_IsApplicable(
        SystemSettings::Personalization::LogonScreenBackgroundUseColor *this,
        bool *a2)
{
  BOOL v3; // eax
  SystemSettings::Personalization::ColorSingleton *v4; // rcx
  BOOL v6; // [rsp+38h] [rbp+10h] BYREF

  v3 = SHWindowsPolicy(&POLID_NoChangingLockScreen, (LPCSTR)a2);
  LOBYTE(v4) = !v3;
  *a2 = !v3;
  if ( !v3 )
  {
    v6 = 0;
    if ( (int)SHRegGetBOOL(
                HKEY_LOCAL_MACHINE,
                L"Software\\Policies\\Microsoft\\Windows\\System",
                (const WCHAR *)L"DisableLogonBackgroundImage",
                &v6) >= 0 )
      *a2 = !v6;
  }
  if ( *a2 )
  {
    LOBYTE(v6) = 0;
    SystemSettings::Personalization::ColorSingleton::get_IsEnabled(v4, (unsigned __int8 *)&v6);
    *a2 = v6;
  }
  return 0LL;
}
