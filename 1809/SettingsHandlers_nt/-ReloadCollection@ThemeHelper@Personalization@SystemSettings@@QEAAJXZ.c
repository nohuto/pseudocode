/*
 * XREFs of ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801A6A6C
 * Callers:
 *     ?NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801A6374 (-NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801A63D8 (-NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801A6D64 (-ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800125EC (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800200D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@1234@Upermission@01234@@Z @ 0x18009C89C (--0-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISettingI.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1800A1670 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC228 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800B5990 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180171254 (--0-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180178598 (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1801A3EE0 (--1ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z @ 0x1801A40D4 (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z.c)
 *     ?GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x1801A5398 (-GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?LogThemeCollectionCount@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXH@Z @ 0x1801A62D4 (-LogThemeCollectionCount@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXH@Z.c)
 *     ?StartActivity@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801A7AE4 (-StartActivity@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::ReloadCollection(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  _DWORD *Ptr; // rcx
  __int64 *v4; // r14
  void *v5; // rax
  __int64 v6; // rsi
  unsigned int v7; // ebx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int CustomThemeId; // eax
  LSTATUS ValueW; // eax
  signed int i; // ebx
  int v14; // eax
  int Size; // eax
  DWORD pcbData; // [rsp+48h] [rbp-C0h] BYREF
  signed int v18; // [rsp+4Ch] [rbp-BCh] BYREF
  int v19[2]; // [rsp+50h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v20[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v21[40]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 pvData[264]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E0h] [rbp+2D8h]

  v20[1] = (RTL_SRWLOCK *)-2LL;
  v2 = this + 24;
  AcquireSRWLockExclusive(this + 24);
  v20[0] = v2;
  Ptr = this[22].Ptr;
  v4 = (__int64 *)&this[22];
  if ( Ptr )
  {
    CustomThemeId = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(Ptr);
    v7 = CustomThemeId;
    if ( CustomThemeId < 0 )
    {
      v10 = 482LL;
LABEL_21:
      v9 = (unsigned int)CustomThemeId;
      goto LABEL_22;
    }
LABEL_12:
    pcbData = 520;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Cursors\\Default",
               L"Arrow",
               2u,
               0LL,
               pvData,
               &pcbData);
    v7 = ValueW;
    if ( ValueW )
    {
      pvData[0] = 0;
      if ( ValueW > 0 )
        v7 = (unsigned __int16)ValueW | 0x80070000;
    }
    if ( (v7 & 0x80000000) != 0 )
    {
      v9 = v7;
      v10 = 490LL;
      goto LABEL_22;
    }
    CustomThemeId = SystemSettings::Personalization::ThemeHelper::GetCustomThemeId(
                      (SystemSettings::Personalization::ThemeHelper *)this,
                      v19);
    v7 = CustomThemeId;
    if ( CustomThemeId < 0 )
    {
      v10 = 494LL;
      goto LABEL_21;
    }
    CustomThemeId = (*(__int64 (__fastcall **)(PVOID, signed int *))(*(_QWORD *)this[23].Ptr + 64LL))(
                      this[23].Ptr,
                      &v18);
    v7 = CustomThemeId;
    if ( CustomThemeId < 0 )
    {
      v10 = 495LL;
      goto LABEL_21;
    }
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v21,
      (__int64)"ThemeCollectionLoadActivity");
    v21[0] = &ThemeSettingsTelemetry::ThemeCollectionLoadActivity::`vftable';
    ThemeSettingsTelemetry::ThemeCollectionLoadActivity::StartActivity((ThemeSettingsTelemetry::ThemeCollectionLoadActivity *)v21);
    for ( i = 0; i < v18; ++i )
    {
      if ( i != v19[0] )
      {
        v14 = SystemSettings::Personalization::ThemeHelper::AddThemeToCollection(
                (SystemSettings::Personalization::ThemeHelper *)this,
                i,
                (const WCHAR *)pvData);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            505LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v14);
      }
    }
    if ( !BYTE4(this[93].Ptr) )
    {
      pcbData = 0;
      Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
               (__int64)this[22].Ptr,
               &pcbData);
      v7 = Size;
      if ( Size < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          512LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)Size);
LABEL_33:
        ThemeSettingsTelemetry::ThemeCollectionLoadActivity::~ThemeCollectionLoadActivity((ThemeSettingsTelemetry::ThemeCollectionLoadActivity *)v21);
        goto LABEL_34;
      }
      ThemeSettingsTelemetry::ThemeCollectionLoadActivity::LogThemeCollectionCount(
        (ThemeSettingsTelemetry::ThemeCollectionLoadActivity *)v21,
        pcbData);
      BYTE4(this[93].Ptr) = 1;
    }
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v21,
      0);
    v7 = 0;
    goto LABEL_33;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((__int64 *)&this[22]);
  *v4 = 0LL;
  v5 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  if ( v5 )
    v6 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>((__int64)v5);
  v7 = v6 == 0 ? 0x8007000E : 0;
  v8 = v6;
  if ( v6 )
  {
    *v4 = v6;
    v8 = 0LL;
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v6 )
    goto LABEL_12;
  v9 = v7;
  v10 = 478LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)v9);
LABEL_34:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v20);
  return v7;
}
