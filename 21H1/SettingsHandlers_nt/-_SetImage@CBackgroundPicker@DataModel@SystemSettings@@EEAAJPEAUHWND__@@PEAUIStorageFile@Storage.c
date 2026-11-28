/*
 * XREFs of ?_SetImage@CBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x180177630
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180103368 (--1-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180108B28 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180109024 (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z @ 0x180132ED8 (-UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z.c)
 *     ?StartActivity@SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180174304 (-StartActivity@SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CBackgroundPicker::_SetImage(
        SystemSettings::DataModel::CBackgroundPicker *this,
        HWND a2,
        struct Windows::Storage::IStorageFile *a3)
{
  int updated; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  SystemSettings::Personalization *StringRawBuffer; // rax
  const unsigned __int16 *v8; // rdx
  __int64 v9; // rcx
  int v11[2]; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING string[3]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v13[4]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+68h] [rbp-A0h]
  int *v15; // [rsp+70h] [rbp-98h]
  int *v16; // [rsp+78h] [rbp-90h]
  int v17; // [rsp+80h] [rbp-88h] BYREF
  char v18; // [rsp+84h] [rbp-84h]
  int v19; // [rsp+A8h] [rbp-60h] BYREF
  const char *v20; // [rsp+B0h] [rbp-58h]
  __int64 v21; // [rsp+B8h] [rbp-50h]
  char v22; // [rsp+C0h] [rbp-48h]
  __int64 v23; // [rsp+C8h] [rbp-40h]
  _BYTE v24[144]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v25; // [rsp+160h] [rbp+58h]
  __int128 v26; // [rsp+168h] [rbp+60h]
  __int64 v27; // [rsp+178h] [rbp+70h]
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  string[1] = (HSTRING)-2LL;
  v13[1] = 0LL;
  v13[2] = v13;
  v13[3] = 0LL;
  LODWORD(v14) = 0;
  v15 = &v19;
  v16 = &v17;
  v17 = 0;
  v18 = 0;
  v22 = 0;
  v19 = 0;
  v20 = "SetStartImageFromPicker";
  v21 = 0LL;
  v23 = 1LL;
  v25 = 0LL;
  memset_0(v24, 0, sizeof(v24));
  v26 = 0LL;
  v27 = 0LL;
  v13[0] = &ThemeSettingsTelemetry::SetStartImageFromPicker::`vftable';
  ThemeSettingsTelemetry::SetStartImageFromPicker::StartActivity((ThemeSettingsTelemetry::SetStartImageFromPicker *)v13);
  string[0] = 0LL;
  string[2] = (HSTRING)a3;
  if ( a3 )
    (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)a3 + 8LL))(a3);
  *(_QWORD *)v11 = 0LL;
  updated = (**(__int64 (__fastcall ***)(struct Windows::Storage::IStorageFile *, GUID *, int *))a3)(
              a3,
              &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
              v11);
  v5 = updated;
  if ( updated < 0 )
  {
    v6 = 1040LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\image.cpp",
      (const char *)(unsigned int)updated);
    goto LABEL_11;
  }
  updated = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**(_QWORD **)v11 + 96LL))(*(_QWORD *)v11, string);
  v5 = updated;
  if ( updated < 0 )
  {
    v6 = 1041LL;
    goto LABEL_9;
  }
  StringRawBuffer = (SystemSettings::Personalization *)WindowsGetStringRawBuffer(string[0], 0LL);
  updated = SystemSettings::Personalization::UpdateImage(StringRawBuffer, v8);
  v5 = updated;
  if ( updated < 0 )
  {
    v6 = 1042LL;
    goto LABEL_9;
  }
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v13,
    0);
  v5 = 0;
LABEL_11:
  v9 = *(_QWORD *)v11;
  if ( *(_QWORD *)v11 )
  {
    *(_QWORD *)v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)a3 + 16LL))(a3);
  if ( string[0] )
    WindowsDeleteString(string[0]);
  v13[0] = &ThemeSettingsTelemetry::SetStartImageFromPicker::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v13);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v13);
  return v5;
}
