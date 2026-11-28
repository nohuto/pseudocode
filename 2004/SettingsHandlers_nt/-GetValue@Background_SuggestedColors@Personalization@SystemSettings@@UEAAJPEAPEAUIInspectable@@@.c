/*
 * XREFs of ?GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18010A240
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ??1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1800CF5B4 (--1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?StartActivity@BackgroundColorGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180104634 (-StartActivity@BackgroundColorGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18010475C (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18010B434 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010B924 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$ColorIndex@AEAH@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAH@Z @ 0x18010CCF4 (--$ColorIndex@AEAH@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAH@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180135074 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::Background_SuggestedColors::GetValue(
        SystemSettings::Personalization::Background_SuggestedColors *this,
        struct IInspectable **a2)
{
  unsigned int v3; // edi
  int v4; // ecx
  __int64 v5; // rdx
  bool v6; // cf
  int v7; // eax
  int PVStatics; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // esi
  int *v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v16; // [rsp+28h] [rbp-E0h] BYREF
  int v17; // [rsp+2Ch] [rbp-DCh] BYREF
  __int64 v18; // [rsp+30h] [rbp-D8h] BYREF
  LPVOID ppv[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v20[4]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+68h] [rbp-A0h]
  int *v22; // [rsp+70h] [rbp-98h]
  int *v23; // [rsp+78h] [rbp-90h]
  int v24; // [rsp+80h] [rbp-88h] BYREF
  char v25; // [rsp+84h] [rbp-84h]
  int v26; // [rsp+A8h] [rbp-60h] BYREF
  const char *v27; // [rsp+B0h] [rbp-58h]
  __int64 v28; // [rsp+B8h] [rbp-50h]
  char v29; // [rsp+C0h] [rbp-48h]
  __int64 v30; // [rsp+C8h] [rbp-40h]
  _BYTE v31[144]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v32; // [rsp+160h] [rbp+58h]
  __int128 v33; // [rsp+168h] [rbp+60h]
  __int64 v34; // [rsp+178h] [rbp+70h]
  _DWORD v35[24]; // [rsp+188h] [rbp+80h]
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  ppv[1] = (LPVOID)-2LL;
  v20[0] = &wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  v3 = 0;
  v20[1] = 0LL;
  v20[2] = v20;
  v20[3] = 0LL;
  LODWORD(v21) = 0;
  v22 = &v26;
  v23 = &v24;
  v24 = 0;
  v25 = 0;
  v29 = 0;
  v26 = 0;
  v27 = "BackgroundColorGetValue";
  v28 = 0LL;
  v30 = 1LL;
  v32 = 0LL;
  memset_0(v31, 0, sizeof(v31));
  v33 = 0LL;
  v34 = 0LL;
  v20[0] = &PersonalizeSettingsTelemetry::BackgroundColorGetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundColorGetValue::StartActivity((PersonalizeSettingsTelemetry::BackgroundColorGetValue *)v20);
  LODWORD(v18) = 24;
  v4 = 0;
  v5 = 0LL;
  v6 = 1;
  do
  {
    if ( !v6 )
      break;
    v35[v5] = *(_DWORD *)((char *)&unk_1802FDDE0 + v5 * 4);
    ++v4;
    ++v5;
    v6 = (unsigned int)v4 < 0x18;
  }
  while ( v4 < 24 );
  ppv[0] = 0LL;
  v7 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(ppv);
  PVStatics = v7;
  if ( v7 < 0 )
  {
    v9 = (unsigned int)v7;
    v10 = 1294LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)v9);
    v3 = PVStatics;
    goto LABEL_32;
  }
  PVStatics = -2147467259;
  if ( !ppv[0]
    || (PVStatics = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv[0] + 72LL))(ppv[0], &v17), PVStatics < 0) )
  {
    v10 = 1295LL;
    goto LABEL_30;
  }
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      0LL,
                      a2),
        PVStatics < 0) )
  {
    *a2 = 0LL;
  }
  if ( PVStatics < 0 )
  {
    v10 = 1297LL;
LABEL_30:
    v9 = (unsigned int)PVStatics;
    goto LABEL_31;
  }
  v16 = 0;
  v11 = 0;
  while ( v35[v11] != v17 )
  {
    v16 = ++v11;
    if ( v11 >= 24 )
    {
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          24LL,
                          a2),
            PVStatics < 0) )
      {
        *a2 = 0LL;
      }
      if ( PVStatics < 0 )
      {
        v10 = 1312LL;
        goto LABEL_30;
      }
      v12 = (int *)&v18;
      goto LABEL_28;
    }
  }
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      (unsigned int)v11,
                      a2),
        PVStatics < 0) )
  {
    *a2 = 0LL;
  }
  if ( PVStatics < 0 )
  {
    v10 = 1303LL;
    goto LABEL_30;
  }
  v12 = &v16;
LABEL_28:
  PersonalizeSettingsTelemetry::ColorGetValue::ColorIndex<int &>(v20, v12);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v20,
    0LL,
    v13,
    v14);
LABEL_32:
  SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)ppv);
  v20[0] = &PersonalizeSettingsTelemetry::BackgroundColorGetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v20);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v20);
  return v3;
}
