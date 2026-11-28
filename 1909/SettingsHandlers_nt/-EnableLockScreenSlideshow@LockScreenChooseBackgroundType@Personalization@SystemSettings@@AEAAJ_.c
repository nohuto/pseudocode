/*
 * XREFs of ?EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180161890
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x180161640 (-DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180038834 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CA940 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?IsAutoLockEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x180178EA4 (-IsAutoLockEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenSlideshow(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        unsigned __int8 a2)
{
  SystemSettings::Personalization::CSlideshowSingleton *v3; // rcx
  unsigned __int32 v4; // eax
  BYTE v6[8]; // [rsp+40h] [rbp-78h] BYREF
  unsigned int pvData; // [rsp+48h] [rbp-70h] BYREF
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+50h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( a2 )
  {
    RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"SCRNSAVE.EXE");
    if ( SystemSettings::Personalization::CSlideshowSingleton::IsAutoLockEnabled(v3) )
      SystemParametersInfoW(0xA9u, 1u, 0LL, 1u);
    memset_0(&spc, 0, sizeof(spc));
    if ( GetPwrCapabilities(&spc) && !spc.AoAc )
    {
      *(_DWORD *)v6 = 0;
      _RegSetKeyValueWithSDDL(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"DelayLockInterval", 4u, v6, 4u);
    }
  }
  else
  {
    SystemParametersInfoW(0xA9u, 0, 0LL, 1u);
    memset_0(&spc, 0, sizeof(spc));
    if ( GetPwrCapabilities(&spc) && !spc.AoAc )
      SHDeleteValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"DelayLockInterval");
  }
  pvData = a2;
  v4 = SHSetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
         L"SlideshowEnabled",
         4u,
         &pvData,
         4u);
  if ( v4 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             315LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreen.cpp",
             (const char *)v4);
  else
    return 0LL;
}
