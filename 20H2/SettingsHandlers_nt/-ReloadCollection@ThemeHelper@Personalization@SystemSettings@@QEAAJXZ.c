/*
 * XREFs of ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18013F1B8
 * Callers:
 *     ?NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18013FC58 (-NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18013FD14 (-NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180140B60 (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154A0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18003A6F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18003ACF0 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?Make@?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x180047864 (-Make@-$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredi.c)
 *     ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180104B18 (--1-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18010A2D8 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010A7D4 (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x18013C7E4 (-StartActivity@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?LogThemeCollectionCount@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXH@Z @ 0x18013C90C (-LogThemeCollectionCount@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXH@Z.c)
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z @ 0x18013F4BC (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::ReloadCollection(
        SystemSettings::Personalization::ThemeHelper *this)
{
  RTL_SRWLOCK *v2; // rsi
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  LSTATUS ValueW; // eax
  unsigned __int64 v8; // r9
  int i; // ebx
  int v10; // eax
  int Size; // eax
  DWORD pcbData; // [rsp+48h] [rbp-C0h] BYREF
  int v14; // [rsp+4Ch] [rbp-BCh] BYREF
  _QWORD v15[3]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v16[4]; // [rsp+68h] [rbp-A0h] BYREF
  int v17; // [rsp+88h] [rbp-80h]
  int *v18; // [rsp+90h] [rbp-78h]
  int *v19; // [rsp+98h] [rbp-70h]
  int v20; // [rsp+A0h] [rbp-68h] BYREF
  char v21; // [rsp+A4h] [rbp-64h]
  int v22; // [rsp+C8h] [rbp-40h] BYREF
  const char *v23; // [rsp+D0h] [rbp-38h]
  __int64 v24; // [rsp+D8h] [rbp-30h]
  char v25; // [rsp+E0h] [rbp-28h]
  __int64 v26; // [rsp+E8h] [rbp-20h]
  _BYTE v27[144]; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v28; // [rsp+180h] [rbp+78h]
  __int128 v29; // [rsp+188h] [rbp+80h]
  __int64 v30; // [rsp+198h] [rbp+90h]
  unsigned __int16 pvData[264]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3F0h] [rbp+2E8h]

  v15[1] = -2LL;
  v2 = (RTL_SRWLOCK *)((char *)this + 192);
  AcquireSRWLockExclusive((PSRWLOCK)this + 24);
  v15[2] = v2;
  v3 = *((_QWORD *)this + 22);
  if ( v3 )
  {
    v4 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(v3);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 482LL;
      goto LABEL_16;
    }
  }
  else
  {
    v4 = Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::Make((__int64 *)this + 22);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 478LL;
LABEL_16:
      v8 = (unsigned int)v4;
      goto LABEL_17;
    }
  }
  pcbData = 520;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Cursors\\Default",
             L"Arrow",
             2u,
             0LL,
             pvData,
             &pcbData);
  if ( ValueW )
    pvData[0] = 0;
  v5 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v5 = ValueW;
  if ( (v5 & 0x80000000) != 0 )
  {
    v8 = v5;
    v6 = 490LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)v8);
    goto LABEL_29;
  }
  if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 23) + 104LL))(*((_QWORD *)this + 23), &v14) < 0 )
    v14 = -1;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 23) + 64LL))(*((_QWORD *)this + 23), v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 495LL;
    goto LABEL_16;
  }
  v16[1] = 0LL;
  v16[2] = v16;
  v16[3] = 0LL;
  v17 = 0;
  v18 = &v22;
  v19 = &v20;
  v20 = 0;
  v21 = 0;
  v25 = 0;
  v22 = 0;
  v23 = "ThemeCollectionLoadActivity";
  v24 = 0LL;
  v26 = 1LL;
  v28 = 0LL;
  memset_0(v27, 0, sizeof(v27));
  v29 = 0LL;
  v30 = 0LL;
  v16[0] = &ThemeSettingsTelemetry::ThemeCollectionLoadActivity::`vftable';
  ThemeSettingsTelemetry::ThemeCollectionLoadActivity::StartActivity((ThemeSettingsTelemetry::ThemeCollectionLoadActivity *)v16);
  for ( i = 0; i < SLODWORD(v15[0]); ++i )
  {
    if ( i != v14 )
    {
      v10 = SystemSettings::Personalization::ThemeHelper::AddThemeToCollection(this, i, pvData);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1F9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v10);
    }
  }
  if ( *((_BYTE *)this + 748) )
    goto LABEL_27;
  pcbData = 0;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           *((_QWORD *)this + 22),
           &pcbData);
  v5 = Size;
  if ( Size >= 0 )
  {
    ThemeSettingsTelemetry::ThemeCollectionLoadActivity::LogThemeCollectionCount(
      (ThemeSettingsTelemetry::ThemeCollectionLoadActivity *)v16,
      pcbData);
    *((_BYTE *)this + 748) = 1;
LABEL_27:
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v16,
      0);
    v5 = 0;
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x200,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)Size);
LABEL_28:
  v16[0] = &ThemeSettingsTelemetry::ThemeCollectionLoadActivity::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v16);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v16);
LABEL_29:
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v5;
}
