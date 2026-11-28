/*
 * XREFs of ?EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18011E884
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x18011E650 (-DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180046570 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18005BAB4 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x18005BB84 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenSlideshow(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        unsigned __int8 a2)
{
  unsigned int v2; // ebx
  int BOOL; // edx
  bool v4; // al
  unsigned __int32 v5; // eax
  int v7; // [rsp+30h] [rbp-19h] BYREF
  unsigned int pvData; // [rsp+38h] [rbp-11h] BYREF
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+40h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v2 = a2;
  if ( a2 )
  {
    RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"SCRNSAVE.EXE");
    BOOL = SHRegGetBOOL(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
             (const WCHAR *)L"SlideshowAutoLock",
             &v7);
    if ( BOOL < 0 )
    {
      if ( (BOOL & 0x1FFF0000) == 0x70000 )
        BOOL = (unsigned __int16)BOOL;
      if ( BOOL != 2 )
        goto LABEL_10;
      v4 = 1;
    }
    else
    {
      v4 = v7 != 0;
    }
    if ( v4 )
      SystemParametersInfoW(0xA9u, 1u, 0LL, 1u);
LABEL_10:
    memset_0(&spc, 0, sizeof(spc));
    if ( GetPwrCapabilities(&spc) && !spc.AoAc )
    {
      v7 = 0;
      _RegSetKeyValue(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"DelayLockInterval", 4u, (BYTE *)&v7, 4u);
    }
    goto LABEL_16;
  }
  SystemParametersInfoW(0xA9u, 0, 0LL, 1u);
  memset_0(&spc, 0, sizeof(spc));
  if ( GetPwrCapabilities(&spc) && !spc.AoAc )
    SHDeleteValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"DelayLockInterval");
LABEL_16:
  pvData = v2;
  v5 = SHSetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
         L"SlideshowEnabled",
         4u,
         &pvData,
         4u);
  if ( v5 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x13C,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreen.cpp",
             (const char *)v5);
  else
    return 0LL;
}
