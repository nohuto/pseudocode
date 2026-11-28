/*
 * XREFs of ?SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180109050
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005D0F4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1800CF5B4 (--1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?StartActivity@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x180103B44 (-StartActivity@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18010475C (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18010B434 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010B924 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$TimeMillisecondsEvent@AEBI@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAAXAEBI@Z @ 0x18010CBBC (--$TimeMillisecondsEvent@AEBI@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEA.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180135074 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::BackgroundCycleSlideshow::SetValue(
        SystemSettings::Personalization::BackgroundCycleSlideshow *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // r15
  int v3; // eax
  int v4; // edi
  int v5; // r14d
  SystemSettings::DataModel **v6; // rsi
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  const WCHAR *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // esi
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C8h] BYREF
  int v18; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v19; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v20; // [rsp+50h] [rbp-B8h]
  _QWORD v21[4]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+78h] [rbp-90h]
  int *v23; // [rsp+80h] [rbp-88h]
  int *v24; // [rsp+88h] [rbp-80h]
  int v25; // [rsp+90h] [rbp-78h] BYREF
  char v26; // [rsp+94h] [rbp-74h]
  int v27; // [rsp+B8h] [rbp-50h] BYREF
  const char *v28; // [rsp+C0h] [rbp-48h]
  __int64 v29; // [rsp+C8h] [rbp-40h]
  char v30; // [rsp+D0h] [rbp-38h]
  __int64 v31; // [rsp+D8h] [rbp-30h]
  char v32[144]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v33; // [rsp+170h] [rbp+68h]
  __int128 v34; // [rsp+178h] [rbp+70h]
  __int64 v35; // [rsp+188h] [rbp+80h]
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v20 = -2LL;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  v21[1] = 0LL;
  v21[2] = v21;
  v21[3] = 0LL;
  LODWORD(v22) = 0;
  v23 = &v27;
  v24 = &v25;
  v25 = 0;
  v26 = 0;
  v30 = 0;
  v27 = 0;
  v28 = "BackgroundCycleSlideshowSetValue";
  v29 = 0LL;
  v31 = 1LL;
  v33 = 0LL;
  memset_0(v32, 0, sizeof(v32));
  v34 = 0LL;
  v35 = 0LL;
  v21[0] = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue *)v21,
    StringRawBuffer);
  ppv = 0LL;
  v3 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = 0;
    v6 = (SystemSettings::DataModel **)off_18038A4F0;
    while ( 1 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v6, &string, v7);
      v4 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v13 = (unsigned int)ResourceStringById;
        v14 = 938LL;
        goto LABEL_17;
      }
      v9 = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(v9, -1, (LPCWCH)StringRawBuffer, -1, 1) == 2 )
        break;
      WindowsDeleteString(string);
      ++v5;
      if ( (__int64)++v6 >= (__int64)off_18038A520 )
        goto LABEL_13;
    }
    v18 = 0;
    v4 = -2147467259;
    v12 = -2147467259;
    if ( !ppv
      || (v12 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *, int *))(*(_QWORD *)ppv + 120LL))(ppv, &v19, &v18),
          v12 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B1,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)v12);
      v4 = v12;
      goto LABEL_18;
    }
    if ( ppv )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 112LL))(
             ppv,
             v19,
             (unsigned int)dword_1802CE3A8[v5]);
      if ( v4 >= 0 )
      {
        PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::TimeMillisecondsEvent<unsigned int const &>(
          v21,
          &dword_1802CE3A8[v5]);
        WindowsDeleteString(string);
LABEL_13:
        byte_180394FB0 = 1;
        wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v21,
          0LL,
          v10,
          v11);
        v4 = 0;
        goto LABEL_19;
      }
    }
    v13 = (unsigned int)v4;
    v14 = 946LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)v13);
LABEL_18:
    WindowsDeleteString(string);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v3);
  }
LABEL_19:
  SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv);
  v21[0] = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v21);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v21);
  return (unsigned int)v4;
}
