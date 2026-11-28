/*
 * XREFs of ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180107C80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005D0F4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1800CF5B4 (--1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?StartActivity@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x180103054 (-StartActivity@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18010475C (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x180104B04 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18010B434 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010B924 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$BackgroundFitTypeChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEAPEBG1@Z @ 0x18010CA44 (--$BackgroundFitTypeChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEAPE.c)
 *     ??$FitTypeEvent@AEBW4DESKTOP_WALLPAPER_POSITION@@@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXAEBW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18010CB08 (--$FitTypeEvent@AEBW4DESKTOP_WALLPAPER_POSITION@@@BackgroundChooseFitSetValue@PersonalizeSetting.c)
 *     ??$_Notify@V_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@Z @ 0x18013423C (--$_Notify@V_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@-$CSingletonHelper@W4BackgroundNotificat.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180135074 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801354C0 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseFit::SetValue(
        SystemSettings::Personalization::BackgroundChooseFit *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // r15
  int v4; // eax
  int v5; // edi
  int v6; // r14d
  SystemSettings::DataModel **v7; // rsi
  HSTRING *v8; // r8
  int ResourceStringById; // eax
  const WCHAR *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  _DWORD *v13; // rcx
  int v14; // edi
  LPVOID v15; // rcx
  GUID *v16; // r8
  int v17; // ecx
  _DWORD *v18; // rax
  unsigned int *v19; // rsi
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v23; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID ppv[4]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v26[16]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v27[4]; // [rsp+78h] [rbp-90h] BYREF
  int v28; // [rsp+98h] [rbp-70h]
  int *v29; // [rsp+A0h] [rbp-68h]
  int *v30; // [rsp+A8h] [rbp-60h]
  int v31; // [rsp+B0h] [rbp-58h] BYREF
  char v32; // [rsp+B4h] [rbp-54h]
  int v33; // [rsp+D8h] [rbp-30h] BYREF
  const char *v34; // [rsp+E0h] [rbp-28h]
  __int64 v35; // [rsp+E8h] [rbp-20h]
  char v36; // [rsp+F0h] [rbp-18h]
  __int64 v37; // [rsp+F8h] [rbp-10h]
  _BYTE v38[144]; // [rsp+100h] [rbp-8h] BYREF
  __int64 v39; // [rsp+190h] [rbp+88h]
  __int128 v40; // [rsp+198h] [rbp+90h]
  __int64 v41; // [rsp+1A8h] [rbp+A0h]
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  ppv[3] = (LPVOID)-2LL;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  v27[1] = 0LL;
  v27[2] = v27;
  v27[3] = 0LL;
  v28 = 0;
  v29 = &v33;
  v30 = &v31;
  v31 = 0;
  v32 = 0;
  v36 = 0;
  v33 = 0;
  v34 = "BackgroundChooseFitSetValue";
  v35 = 0LL;
  v37 = 1LL;
  v39 = 0LL;
  memset_0(v38, 0, sizeof(v38));
  v40 = 0LL;
  v41 = 0LL;
  v27[0] = &PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue *)v27,
    StringRawBuffer);
  ppv[0] = 0LL;
  v4 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(ppv);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x289,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_26;
  }
  v6 = 0;
  v7 = (SystemSettings::DataModel **)off_18038A520;
  while ( 1 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v7, &string, v8);
    v5 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v20 = (unsigned int)ResourceStringById;
      v21 = 654LL;
      goto LABEL_25;
    }
    v10 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v10, -1, (LPCWCH)StringRawBuffer, -1, 1) == 2 )
      break;
    WindowsDeleteString(string);
    ++v6;
    if ( (__int64)++v7 >= (__int64)&`ThemeSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner )
      goto LABEL_22;
  }
  v13 = (_DWORD *)*((_QWORD *)ThemeSettingsTelemetry::Instance() + 1);
  if ( !v13 || !*v13 )
    goto LABEL_18;
  v14 = 0;
  LODWORD(v23) = 3;
  v15 = ppv[0];
  if ( ppv[0] )
  {
    if ( (*(int (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv[0] + 88LL))(ppv[0], &v23) >= 0 )
    {
      v17 = 0;
      v18 = &unk_1802CE3E0;
      while ( (_DWORD)v23 != *v18 )
      {
        ++v17;
        ++v18;
        v16 = &GUID_f8e6532b_c735_4517_bf1d_cbe30df8fe1c;
        if ( (__int64)v18 >= (__int64)&GUID_f8e6532b_c735_4517_bf1d_cbe30df8fe1c )
          goto LABEL_17;
      }
      v14 = v17;
LABEL_17:
      *(struct _GUID *)&ppv[1] = *SystemSettings::Personalization::GetPageSessionId(
                                    (SystemSettings::Personalization *)v26,
                                    (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                                    (struct SystemSettings::DataModel::ISettingItemTelemetry *)v16);
      ThemeSettingsTelemetry::BackgroundFitTypeChanged<_GUID,unsigned short const * &,unsigned short const * &>(
        &ppv[1],
        &off_18038A520[v6],
        &off_18038A520[v14]);
    }
LABEL_18:
    v15 = ppv[0];
  }
  v19 = (unsigned int *)((char *)&unk_1802CE3E0 + 4 * v6);
  v5 = -2147467259;
  if ( v15 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v15 + 80LL))(v15, *v19);
    if ( v5 >= 0 )
    {
      PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::FitTypeEvent<enum DESKTOP_WALLPAPER_POSITION const &>(
        v27,
        v19);
      byte_180394FB0 = 1;
      LODWORD(v23) = 3;
      ppv[1] = &v23;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::_Notify<_lambda_40f301f94954b4fa16933ba3c1bd82e1_>(
        &SystemSettings::Personalization::g_BackgroundSingleton,
        &ppv[1]);
      WindowsDeleteString(string);
LABEL_22:
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v27,
        0LL,
        v11,
        v12);
      v5 = 0;
      goto LABEL_26;
    }
  }
  v20 = (unsigned int)v5;
  v21 = 676LL;
LABEL_25:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)v20);
  WindowsDeleteString(string);
LABEL_26:
  SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)ppv);
  v27[0] = &PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v27);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v27);
  return (unsigned int)v5;
}
