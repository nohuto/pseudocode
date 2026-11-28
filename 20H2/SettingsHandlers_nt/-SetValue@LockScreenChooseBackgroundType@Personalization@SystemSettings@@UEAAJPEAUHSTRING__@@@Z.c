/*
 * XREFs of ?SetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18011FBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x18005216C (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005C244 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18010426C (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18010AF44 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010B434 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?StartActivity@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x18011D754 (-StartActivity@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ??$LockScreenBackgroundTypeEvent@K@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAAX$$QEAK@Z @ 0x180121B94 (--$LockScreenBackgroundTypeEvent@K@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTel.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::SetValue(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // r12
  unsigned int v4; // ebx
  int v5; // r14d
  unsigned __int64 i; // r15
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  int v9; // edi
  const WCHAR *v10; // rax
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string[2]; // [rsp+40h] [rbp-C8h] BYREF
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
  char v25[144]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v26; // [rsp+170h] [rbp+68h]
  __int128 v27; // [rsp+178h] [rbp+70h]
  __int64 v28; // [rsp+188h] [rbp+80h]
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  string[1] = (HSTRING)-2LL;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  v4 = 0;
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
  v21 = "LockScreenChooseBackgroundTypeSetValue";
  v22 = 0LL;
  v24 = 1LL;
  v26 = 0LL;
  memset_0(v25, 0, sizeof(v25));
  v27 = 0LL;
  v28 = 0LL;
  v14[0] = &PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::`vftable';
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue *)v14,
    StringRawBuffer);
  v5 = 0;
  for ( i = 0LL; i < 3; ++i )
  {
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)off_18038F650[i],
                           string,
                           v7);
    v9 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBB,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreen.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string[0]);
      v4 = v9;
      goto LABEL_10;
    }
    v10 = WindowsGetStringRawBuffer(string[0], 0LL);
    if ( CompareStringOrdinal(v10, -1, (LPCWCH)StringRawBuffer, -1, 1) == 2 )
      v5 = i;
    WindowsDeleteString(string[0]);
  }
  *((_DWORD *)this + 70) = v5;
  LODWORD(string[0]) = v5;
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::LockScreenBackgroundTypeEvent<unsigned long>(
    v14,
    string);
  (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenChooseBackgroundType *, SystemSettings::Personalization::LockScreenChooseBackgroundType *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  if ( !*((_DWORD *)this + 70) )
  {
    LOBYTE(v12) = 1;
    string[0] = (HSTRING)&v12;
    SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
      (__int64)&g_LockScreenBackgroundUpdatingSingleton,
      (_BYTE **)string);
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v14,
    0);
LABEL_10:
  v14[0] = &PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v14);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v14);
  return v4;
}
