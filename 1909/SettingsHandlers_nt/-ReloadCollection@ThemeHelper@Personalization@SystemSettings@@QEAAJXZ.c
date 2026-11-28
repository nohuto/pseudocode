/*
 * XREFs of ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18017DD6C
 * Callers:
 *     ?NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18017D214 (-NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18017D278 (-NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18017E02C (-ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180012A4C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180065050 (--0-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800662FC (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@1234@Upermission@01234@@Z @ 0x1800B5F94 (--0-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISettingI.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1800BB060 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C6140 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800D1C00 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ??1ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x18017A5C8 (--1ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z @ 0x18017A7B4 (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z.c)
 *     ?GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x18017BB20 (-GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?LogThemeCollectionCount@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXH@Z @ 0x18017D078 (-LogThemeCollectionCount@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXH@Z.c)
 *     ?StartActivity@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x18017F30C (-StartActivity@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::ReloadCollection(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 *v3; // rsi
  _DWORD *Ptr; // rcx
  void *v5; // rax
  __int64 v6; // rax
  LSTATUS ValueW; // eax
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  int CustomThemeId; // eax
  signed int i; // ebx
  int v13; // eax
  int Size; // eax
  DWORD pcbData; // [rsp+48h] [rbp-C0h] BYREF
  signed int v17; // [rsp+4Ch] [rbp-BCh] BYREF
  int v18[2]; // [rsp+50h] [rbp-B8h] BYREF
  RTL_SRWLOCK *v19[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v20[40]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 pvData[264]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E0h] [rbp+2D8h]

  v19[1] = (RTL_SRWLOCK *)-2LL;
  v2 = this + 24;
  AcquireSRWLockExclusive(this + 24);
  v19[0] = v2;
  v3 = (__int64 *)&this[22];
  Ptr = this[22].Ptr;
  if ( Ptr )
  {
    CustomThemeId = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(Ptr);
    v8 = CustomThemeId;
    if ( CustomThemeId < 0 )
    {
      v10 = 482LL;
LABEL_17:
      v9 = (unsigned int)CustomThemeId;
      goto LABEL_18;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((__int64 *)&this[22]);
    *v3 = 0LL;
    v5 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v5
      || (v6 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>((__int64)v5)) == 0 )
    {
      v8 = -2147024882;
      v9 = 2147942414LL;
      v10 = 478LL;
      goto LABEL_18;
    }
    *v3 = v6;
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
  v8 = ValueW;
  if ( ValueW )
  {
    pvData[0] = 0;
    if ( ValueW > 0 )
      v8 = (unsigned __int16)ValueW | 0x80070000;
  }
  if ( (v8 & 0x80000000) == 0 )
  {
    CustomThemeId = SystemSettings::Personalization::ThemeHelper::GetCustomThemeId(
                      (SystemSettings::Personalization::ThemeHelper *)this,
                      v18);
    v8 = CustomThemeId;
    if ( CustomThemeId < 0 )
    {
      v10 = 494LL;
      goto LABEL_17;
    }
    CustomThemeId = (*(__int64 (__fastcall **)(PVOID, signed int *))(*(_QWORD *)this[23].Ptr + 64LL))(
                      this[23].Ptr,
                      &v17);
    v8 = CustomThemeId;
    if ( CustomThemeId < 0 )
    {
      v10 = 495LL;
      goto LABEL_17;
    }
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v20,
      (__int64)"ThemeCollectionLoadActivity");
    v20[0] = (__int64)&ThemeSettingsTelemetry::ThemeCollectionLoadActivity::`vftable';
    ThemeSettingsTelemetry::ThemeCollectionLoadActivity::StartActivity((ThemeSettingsTelemetry::ThemeCollectionLoadActivity *)v20);
    for ( i = 0; i < v17; ++i )
    {
      if ( i != v18[0] )
      {
        v13 = SystemSettings::Personalization::ThemeHelper::AddThemeToCollection(
                (SystemSettings::Personalization::ThemeHelper *)this,
                i,
                (const WCHAR *)pvData);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            505LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v13);
      }
    }
    if ( !BYTE4(this[93].Ptr) )
    {
      pcbData = 0;
      Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
               *v3,
               &pcbData);
      v8 = Size;
      if ( Size < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          512LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)Size);
LABEL_29:
        ThemeSettingsTelemetry::ThemeCollectionLoadActivity::~ThemeCollectionLoadActivity((ThemeSettingsTelemetry::ThemeCollectionLoadActivity *)v20);
        goto LABEL_30;
      }
      ThemeSettingsTelemetry::ThemeCollectionLoadActivity::LogThemeCollectionCount(
        (ThemeSettingsTelemetry::ThemeCollectionLoadActivity *)v20,
        pcbData);
      BYTE4(this[93].Ptr) = 1;
    }
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v20, 0);
    v8 = 0;
    goto LABEL_29;
  }
  v9 = v8;
  v10 = 490LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)v9);
LABEL_30:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v19);
  return v8;
}
