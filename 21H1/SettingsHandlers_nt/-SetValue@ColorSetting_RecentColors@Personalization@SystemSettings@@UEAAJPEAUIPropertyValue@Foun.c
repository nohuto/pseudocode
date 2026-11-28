/*
 * XREFs of ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180116640
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180102ABC (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x180102E64 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180109794 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180109C84 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180114684 (--$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x180114738 (--$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x1801147EC (--$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ?RecentColorPaletteInvoked_@ThemeSettingsTelemetry@@QEAAXJAEBU_GUID@@IIKKHMM@Z @ 0x180115C10 (-RecentColorPaletteInvoked_@ThemeSettingsTelemetry@@QEAAXJAEBU_GUID@@IIKKHMM@Z.c)
 *     ?IsSuggestedColor@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAA_NK@Z @ 0x1801163F8 (-IsSuggestedColor@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAA_NK@Z.c)
 *     ?GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z @ 0x180116484 (-GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180133840 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180137114 (-AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x1801380E4 (-SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 *     ??$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_1666ab8971f367108eaea986ca8b7774_@@@Z @ 0x180138778 (--$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@-$CSingletonHelper@W4ColorNotification@P.c)
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x1801389F0 (-RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::SetValue(
        SystemSettings::Personalization::ColorSetting_RecentColors *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  bool v3; // r14
  unsigned int v4; // r15d
  unsigned int v5; // ebx
  __int64 v6; // rdx
  SystemSettings::Personalization::ColorSingleton *v7; // rcx
  _DWORD *v8; // rcx
  int v9; // edi
  unsigned int v10; // esi
  SystemSettings::Personalization::ColorSetting_RecentColors *v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // ebx
  int v15; // r14d
  struct SystemSettings::DataModel::ISettingItemTelemetry *v16; // r8
  _DWORD *v17; // rcx
  ThemeSettingsTelemetry *v18; // rcx
  float *v20; // [rsp+28h] [rbp-E0h]
  unsigned int v21; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v22[4]; // [rsp+5Ch] [rbp-ACh] BYREF
  float v23[2]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v24[2]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v25[16]; // [rsp+78h] [rbp-90h] BYREF
  struct _GUID v26; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v27[40]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v24[1] = -2LL;
  v3 = 0;
  v4 = -1;
  *(float *)&v21 = NAN;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, float *))(*(_QWORD *)a2 + 88LL))(
         a2,
         &v23[1]);
  if ( (v5 & 0x80000000) != 0 )
  {
    v6 = 227LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
      (const char *)v5);
    return v5;
  }
  if ( LODWORD(v23[1]) == -1 )
  {
    v5 = -2147418113;
    v6 = 230LL;
    goto LABEL_3;
  }
  PersonalizeSettingsTelemetry::ColorSetValue::Start<>((PersonalizeSettingsTelemetry::ColorSetValue *)v27);
  SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v7);
  v8 = (_DWORD *)*((_QWORD *)ThemeSettingsTelemetry::Instance() + 1);
  v9 = 1;
  if ( v8 && *v8 )
  {
    v3 = (int)SystemSettings::Personalization::ColorSetting_RecentColors::GetCurrentIndex(this, (int *)&v21) >= 0;
    v4 = v21;
  }
  v21 = *((unsigned int *)this + SLODWORD(v23[1]) + 60);
  v10 = v21;
  PersonalizeSettingsTelemetry::ColorSetValue::ColorStart<unsigned long &>((__int64)v27, (int *)&v21);
  PersonalizeSettingsTelemetry::ColorSetValue::ColorAccent<unsigned long &>((__int64)v27, (int *)&v21);
  *((_BYTE *)this + 296) = SystemSettings::Personalization::ColorSetting_RecentColors::IsSuggestedColor(v11, v10);
  SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory = 1;
  v12 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)qword_180394048 + 72LL))(
          qword_180394048,
          3LL,
          v22);
  v5 = v12;
  if ( v12 >= 0 )
  {
    v14 = v22[1] | ((v22[2] | ((v22[3] | (v22[0] << 8)) << 8)) << 8);
    if ( ((v10 ^ v14) & 0xFFFFFF) != 0 )
    {
      LOBYTE(v21) = -1;
      *(_WORD *)((char *)&v21 + 1) = v10;
      HIBYTE(v21) = BYTE2(v10);
      v9 = SystemSettings::Personalization::ColorSingleton::SetAccentColor(v13, v21);
      if ( v3 )
      {
        *(float *)&v21 = 0.0;
        v23[0] = 0.0;
        LODWORD(v24[0]) = 0;
        AccentColorUtils::RGBtoHSL((AccentColorUtils *)v10, (unsigned int)&v21, v23, (float *)v24, v20);
        v15 = (int)(float)((float)(*(float *)&v21 * 360.0) + 0.5);
        v26 = *SystemSettings::Personalization::GetPageSessionId(
                 (SystemSettings::Personalization *)v25,
                 (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                 v16);
        v17 = (_DWORD *)*((_QWORD *)ThemeSettingsTelemetry::Instance() + 1);
        if ( v17 )
        {
          if ( *v17 )
          {
            ThemeSettingsTelemetry::Instance();
            ThemeSettingsTelemetry::RecentColorPaletteInvoked_(
              v18,
              v9,
              &v26,
              v4,
              LODWORD(v23[1]),
              v14,
              v10,
              v15,
              v23[0],
              *(float *)v24);
          }
        }
      }
    }
    else
    {
      v23[0] = 0.0;
      v24[0] = v23;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::_Notify<_lambda_1666ab8971f367108eaea986ca8b7774_>(
        &SystemSettings::Personalization::g_ColorSingleton,
        v24);
    }
    if ( v9 >= 0 )
    {
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v27,
        0);
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
        (const char *)(unsigned int)v9);
      v5 = v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x102,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
      (const char *)(unsigned int)v12);
  }
  v27[0] = &PersonalizeSettingsTelemetry::ColorSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v27);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v27);
  return v5;
}
