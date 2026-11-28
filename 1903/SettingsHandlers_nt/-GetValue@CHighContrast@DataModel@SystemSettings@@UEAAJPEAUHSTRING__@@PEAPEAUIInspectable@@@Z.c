/*
 * XREFs of ?GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800DE7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180011694 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??1?$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18001EF64 (--1-$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@WRL@Microsoft@@@Details@23@UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180025F5C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$Implem_ea_180025F5C.c)
 *     ?AreThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@QEAA_NXZ @ 0x18003897C (-AreThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme@23@@Z @ 0x180038A3C (-GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme.c)
 *     ?LoadThemes@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ @ 0x180038B5C (-LoadThemes@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AF018 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800E0DD0 (-_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrast::GetValue(
        SystemSettings::DataModel::CHighContrast *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  SystemSettings::DataModel::CHighContrastHelper *v6; // rcx
  SystemSettings::DataModel::CHighContrastHelper *v7; // rcx
  int CanCastTo; // ebx
  const WCHAR *StringRawBuffer; // rbp
  RTL_SRWLOCK *v11; // rcx
  int SelectedHCTheme; // eax
  int v13; // eax
  __int64 v14; // rdx
  const WCHAR *v15; // rax
  unsigned int v16; // r8d
  __int64 v17; // rdx
  const struct _GUID *v18; // rcx
  struct IInspectable *v19; // r9
  const struct _GUID *v20; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING string; // [rsp+70h] [rbp+18h] BYREF
  struct SystemSettings::DataModel::CHighContrastTheme *v23; // [rsp+78h] [rbp+20h] BYREF

  WindowsGetStringRawBuffer(a2, 0LL);
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::CHighContrastHelper::AreThemesLoaded(v6) )
  {
    SystemSettings::DataModel::CHighContrastHelper::LoadThemes(v7);
    return 0LL;
  }
  CanCastTo = -2147024809;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 1) == 2 )
  {
    v23 = 0LL;
    SelectedHCTheme = SystemSettings::DataModel::CHighContrastHelper::GetSelectedHCTheme(v11, &v23);
    CanCastTo = SelectedHCTheme;
    if ( SelectedHCTheme < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        810LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
        (const char *)(unsigned int)SelectedHCTheme);
LABEL_13:
      Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>((__int64 *)&v23);
      return (unsigned int)CanCastTo;
    }
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v13 = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *, HSTRING *))(*(_QWORD *)v23 + 48LL))(
            v23,
            &string);
    CanCastTo = v13;
    if ( v13 >= 0 )
    {
      v15 = WindowsGetStringRawBuffer(string, 0LL);
      v13 = SystemSettings::DataModel::PropValueHelper::CreateString(v15, a3, v16);
      CanCastTo = v13;
      if ( v13 >= 0 )
      {
        CanCastTo = 0;
        goto LABEL_12;
      }
      v14 = 814LL;
    }
    else
    {
      v14 = 813LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)v13);
LABEL_12:
    SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&string);
    goto LABEL_13;
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"PossibleValues", -1, 1) == 2 )
  {
    CanCastTo = SystemSettings::DataModel::CHighContrast::_PopulateHCThemeList(this, 1);
    if ( CanCastTo >= 0 )
    {
      *a3 = 0LL;
      if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v18, v18) )
      {
        *a3 = v19;
        ((void (__fastcall *)(struct IInspectable *))v19->lpVtbl->AddRef)(v19);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>>,IWeakReferenceSource,Microsoft::WRL::FtmBase>::CanCastTo(
                      (__int64)v19,
                      v20);
        if ( CanCastTo >= 0 )
          ((void (__fastcall *)(_QWORD))(*a3)->lpVtbl->AddRef)(*a3);
      }
      if ( CanCastTo >= 0 )
        return 0;
      v17 = 823LL;
    }
    else
    {
      v17 = 822LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)CanCastTo);
  }
  return (unsigned int)CanCastTo;
}
