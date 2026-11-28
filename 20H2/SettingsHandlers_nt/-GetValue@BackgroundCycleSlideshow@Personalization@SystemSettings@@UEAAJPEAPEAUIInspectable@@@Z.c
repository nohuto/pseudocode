/*
 * XREFs of ?GetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180108870
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x180002A1C (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FD0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005C244 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1800CEDF4 (--1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1801011B0 (-Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?StartActivity@BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180103294 (-StartActivity@BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18010426C (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18010AF44 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010B434 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180134BA4 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::BackgroundCycleSlideshow::GetValue(
        SystemSettings::Personalization::BackgroundCycleSlideshow *this,
        struct IInspectable **a2)
{
  int v3; // eax
  int PVStatics; // ebx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // edx
  int *v8; // r9
  unsigned int v9; // r8d
  unsigned int v10; // eax
  int v11; // r11d
  __int64 v12; // rbx
  __int64 v13; // rdi
  HSTRING *v14; // r8
  int ResourceStringById; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  const struct _tlgProvider_t *v19; // r9
  __int64 v21; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v25[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v26[4]; // [rsp+68h] [rbp-A0h] BYREF
  int v27; // [rsp+88h] [rbp-80h]
  int *v28; // [rsp+90h] [rbp-78h]
  int *v29; // [rsp+98h] [rbp-70h]
  int v30; // [rsp+A0h] [rbp-68h] BYREF
  char v31; // [rsp+A4h] [rbp-64h]
  int v32; // [rsp+C8h] [rbp-40h] BYREF
  const char *v33; // [rsp+D0h] [rbp-38h]
  __int64 v34; // [rsp+D8h] [rbp-30h]
  char v35; // [rsp+E0h] [rbp-28h]
  __int64 v36; // [rsp+E8h] [rbp-20h]
  _BYTE v37[144]; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v38; // [rsp+180h] [rbp+78h]
  __int128 v39; // [rsp+188h] [rbp+80h]
  __int64 v40; // [rsp+198h] [rbp+90h]
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v25[1] = -2LL;
  v26[1] = 0LL;
  v26[2] = v26;
  v26[3] = 0LL;
  v27 = 0;
  v28 = &v32;
  v29 = &v30;
  v30 = 0;
  v31 = 0;
  v35 = 0;
  v32 = 0;
  v33 = "BackgroundCycleSlideshowGetValue";
  v34 = 0LL;
  v36 = 1LL;
  v38 = 0LL;
  memset_0(v37, 0, sizeof(v37));
  v39 = 0LL;
  v40 = 0LL;
  v26[0] = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue::StartActivity((PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue *)v26);
  *a2 = 0LL;
  ppv = 0LL;
  v3 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  PVStatics = v3;
  if ( v3 < 0 )
  {
    v5 = (unsigned int)v3;
    v6 = 883LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)v5);
    goto LABEL_26;
  }
  LODWORD(v21) = 0;
  PVStatics = -2147467259;
  if ( !ppv
    || (PVStatics = (*(__int64 (__fastcall **)(LPVOID, __int64 *, __int64 *))(*(_QWORD *)ppv + 120LL))(ppv, &v24, &v21),
        PVStatics < 0) )
  {
    v5 = (unsigned int)PVStatics;
    v6 = 887LL;
    goto LABEL_25;
  }
  v7 = 0;
  v8 = &dword_1802D1C80;
  v9 = 60000;
  do
  {
    v10 = v9;
    v9 = *++v8;
    v11 = v7 + 1;
    if ( (unsigned int)v21 - v10 >= *v8 - (int)v21 )
      ++v7;
    v12 = v7;
    if ( (unsigned int)v21 <= v9 )
      break;
    v7 = v11;
  }
  while ( v11 < 5 );
  WindowsDeleteString(0LL);
  string = 0LL;
  v13 = v12;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)off_18038F4E8[v12],
                         &string,
                         v14);
  PVStatics = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        string,
                        a2),
          PVStatics < 0) )
    {
      *a2 = 0LL;
    }
    if ( PVStatics >= 0 )
    {
      v19 = PersonalizeSettingsLogging::Provider();
      if ( *(_DWORD *)v19 > 5u
        && (*((_QWORD *)v19 + 2) & 0x200000000000LL) != 0
        && (*((_QWORD *)v19 + 3) & 0x200000000000LL) == *((_QWORD *)v19 + 3) )
      {
        v25[0] = (__int64)off_18038F4E8[v13];
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          (__int64)v19,
          (unsigned __int8 *)dword_18032BCAF,
          (const GUID *)(v29 + 2),
          (__int64)v19,
          (const WCHAR **)v25);
      }
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v26,
        0LL,
        v18,
        v19);
      PVStatics = 0;
      goto LABEL_23;
    }
    v16 = (unsigned int)PVStatics;
    v17 = 915LL;
  }
  else
  {
    v16 = (unsigned int)ResourceStringById;
    v17 = 914LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)v16);
LABEL_23:
  WindowsDeleteString(string);
LABEL_26:
  SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv);
  v26[0] = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v26);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v26);
  return (unsigned int)PVStatics;
}
