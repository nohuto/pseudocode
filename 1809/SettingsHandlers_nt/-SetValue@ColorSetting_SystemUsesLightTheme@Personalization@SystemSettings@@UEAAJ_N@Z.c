/*
 * XREFs of ?SetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180183790
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1800BFF90 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ??$SystemThemeBaseColorChanged@AEAJU_GUID@@AEA_N@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEA_N@Z @ 0x18017F36C (--$SystemThemeBaseColorChanged@AEAJU_GUID@@AEA_N@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEA.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18019F028 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?SetBaseApplicationColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x1801A208C (-SetBaseApplicationColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme::SetValue(
        SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme *this,
        char a2)
{
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v6; // r8
  unsigned int v8; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v9; // [rsp+24h] [rbp-2Ch] BYREF
  __int128 v10; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v11[16]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  char v13; // [rsp+68h] [rbp+18h] BYREF

  v13 = a2;
  LOBYTE(v8) = -1;
  BYTE1(v8) = -(a2 != 0);
  BYTE2(v8) = BYTE1(v8);
  HIBYTE(v8) = BYTE1(v8);
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1803E42A8 + 56LL))(qword_1803E42A8, v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v8 = 0;
    *(_QWORD *)&v10 = &v8;
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
      (__int64)&SystemSettings::Personalization::g_ColorSingleton,
      (unsigned int **)&v10);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      278LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)v3);
  }
  v9 = v4;
  if ( v4 >= 0 )
  {
    LOBYTE(v8) = -1;
    LOBYTE(v5) = -(v13 != 0);
    BYTE1(v8) = v5;
    BYTE2(v8) = v5;
    HIBYTE(v8) = v5;
    SystemSettings::Personalization::ColorSingleton::SetBaseApplicationColor(v5, v8);
  }
  v10 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                     (SystemSettings::Personalization *)v11,
                     (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                     v6);
  ThemeSettingsTelemetry::SystemThemeBaseColorChanged<long &,_GUID,bool &>((__int64)&v9, &v10, (__int64)&v13);
  return v9;
}
