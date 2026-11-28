/*
 * XREFs of SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers @ 0x180030870
 * Callers:
 *     ?HandleNotification@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800309E0 (-HandleNotification@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingN.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154A0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleInstaller@Accessibility@SystemSettings@@@std@@XZ @ 0x1800289C4 (-GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_ptr@VBrailleI.c)
 *     ?GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x180028A90 (-GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_p.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18002EAA4 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x18007E5C4 (-IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

void SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers()
{
  char v0; // bl
  char v1; // al
  int v2; // edi
  __int64 v3; // rcx
  bool v4; // si
  volatile signed __int32 *v5; // rbx
  SystemSettings::Accessibility::BrailleDriverSettings **BrailleDriverSettings; // rax
  volatile signed __int32 *v7; // rbx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  volatile signed __int32 *v9; // [rsp+28h] [rbp-30h]
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v11; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v0 = 0;
  EnterCriticalSection(&stru_18039F430);
  v1 = HIBYTE(word_18039F428);
  v2 = (int)dword_18039F4A0;
  if ( (int)dword_18039F4A0 < 0 )
    v1 = 1;
  HIBYTE(word_18039F428) = v1;
  LeaveCriticalSection(&stru_18039F430);
  v4 = 0;
  if ( v2 >= 0 )
  {
    SystemSettings::Accessibility::CBrailleLogicSingleton::GetInstaller(v3, &v8);
    v0 = 1;
    if ( SystemSettings::Accessibility::BrailleInstaller::IsInstalled() )
      v4 = 1;
  }
  if ( (v0 & 1) != 0 )
  {
    v5 = v9;
    if ( v9 )
    {
      if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
        if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
      }
    }
  }
  if ( v4 )
  {
    BrailleDriverSettings = (SystemSettings::Accessibility::BrailleDriverSettings **)SystemSettings::Accessibility::CBrailleLogicSingleton::GetBrailleDriverSettings(
                                                                                       v3,
                                                                                       &v10);
    SystemSettings::Accessibility::BrailleDriverSettings::UpdateBrailleDrivers(*BrailleDriverSettings);
    v7 = v11;
    if ( v11 )
    {
      if ( _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
        if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
      }
    }
  }
  if ( (int)(v2 + 0x80000000) >= 0 && v2 != -2147483638 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC4E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v2);
}
