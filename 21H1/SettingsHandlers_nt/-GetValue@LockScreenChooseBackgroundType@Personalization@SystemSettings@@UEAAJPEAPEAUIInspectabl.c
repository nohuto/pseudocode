/*
 * XREFs of ?GetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18011DE20
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x180002A1C (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005B990 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FFA00 (-Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180102ABC (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180109794 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180109C84 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?StartActivity@LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18011BBE4 (-StartActivity@LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x180138BA8 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::GetValue(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        struct IInspectable **a2)
{
  enum LockScreenBackgroundType *v3; // rdx
  __int64 v4; // rsi
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  int PVStatics; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  const struct _tlgProvider_t *v10; // r9
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string[3]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v14[4]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+78h] [rbp-90h]
  int *v16; // [rsp+80h] [rbp-88h]
  int *v17; // [rsp+88h] [rbp-80h]
  int v18; // [rsp+90h] [rbp-78h] BYREF
  char v19; // [rsp+94h] [rbp-74h]
  int v20; // [rsp+B8h] [rbp-50h] BYREF
  const char *v21; // [rsp+C0h] [rbp-48h]
  __int64 v22; // [rsp+C8h] [rbp-40h]
  char v23; // [rsp+D0h] [rbp-38h]
  __int64 v24; // [rsp+D8h] [rbp-30h]
  _BYTE v25[144]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v26; // [rsp+170h] [rbp+68h]
  __int128 v27; // [rsp+178h] [rbp+70h]
  __int64 v28; // [rsp+188h] [rbp+80h]
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  string[1] = (HSTRING)-2LL;
  *a2 = 0LL;
  v14[1] = 0LL;
  v14[2] = v14;
  v14[3] = 0LL;
  LODWORD(v15) = 0;
  v16 = &v20;
  v17 = &v18;
  v18 = 0;
  v19 = 0;
  v23 = 0;
  v20 = 0;
  v21 = "LockScreenChooseBackgroundTypeGetValue";
  v22 = 0LL;
  v24 = 1LL;
  v26 = 0LL;
  memset_0(v25, 0, sizeof(v25));
  v27 = 0LL;
  v28 = 0LL;
  v14[0] = &PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::`vftable';
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::StartActivity((PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue *)v14);
  SystemSettings::Personalization::GetCurrentLockScreenBackgroundType((SystemSettings::Personalization *)&v12, v3);
  WindowsDeleteString(0LL);
  string[0] = 0LL;
  v4 = (int)v12;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)off_180389650[(int)v12],
                         string,
                         v5);
  PVStatics = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v8 = (unsigned int)ResourceStringById;
    v9 = 139LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreen.cpp",
      (const char *)v8);
    goto LABEL_14;
  }
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      string[0],
                      a2),
        PVStatics < 0) )
  {
    *a2 = 0LL;
  }
  if ( PVStatics < 0 )
  {
    v8 = (unsigned int)PVStatics;
    v9 = 140LL;
    goto LABEL_8;
  }
  v10 = PersonalizeSettingsLogging::Provider();
  if ( *(_DWORD *)v10 > 5u
    && (*((_QWORD *)v10 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v10 + 3) & 0x200000000000LL) == *((_QWORD *)v10 + 3) )
  {
    v12 = (__int64)off_180389650[v4];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v10,
      (unsigned __int8 *)dword_180329353,
      (const GUID *)(v17 + 2),
      (__int64)v10,
      (const WCHAR **)&v12);
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v14,
    0);
  PVStatics = 0;
LABEL_14:
  WindowsDeleteString(string[0]);
  v14[0] = &PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v14);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v14);
  return (unsigned int)PVStatics;
}
