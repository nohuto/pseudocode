/*
 * XREFs of ?OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x1801A8810
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180174A74 (--0-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017B85C (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1801A6174 (--1ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x1801A6BFC (-DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?StartActivity@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801A9CF0 (-StartActivity@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?ThemeUninstalledFromSettings@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801AA624 (-ThemeUninstalledFromSettings@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAX.c)
 *     ?CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z @ 0x180261BF0 (-CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z.c)
 *     ?GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z @ 0x180262F40 (-GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::OnThemePackageUninstalling(__int64 a1, __int64 a2)
{
  HRESULT ThemeNameFromAppxName; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  const WCHAR *StringRawBuffer; // rax
  unsigned int v8; // edi
  __int64 v9; // rbx
  int v10; // eax
  int v11; // eax
  const WCHAR *v13; // rax
  const unsigned __int16 *v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C8h] BYREF
  LPCWCH lpString2; // [rsp+48h] [rbp-C0h] BYREF
  DWORD cbData[2]; // [rsp+50h] [rbp-B8h] BYREF
  HSTRING newString[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v21[40]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR String1[264]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E0h] [rbp+2D8h]

  newString[1] = (HSTRING)-2LL;
  *(_BYTE *)(a1 + 580) = 0;
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"ThemeUninstalledFromSettingsActivity");
  v21[0] = &ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity::`vftable';
  ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity::StartActivity((ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity *)v21);
  ThemeNameFromAppxName = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)a2 + 64LL), newString);
  v5 = ThemeNameFromAppxName;
  if ( ThemeNameFromAppxName < 0 )
  {
    v6 = 815LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)ThemeNameFromAppxName);
    goto LABEL_16;
  }
  cbData[0] = 260;
  StringRawBuffer = WindowsGetStringRawBuffer(newString[0], 0LL);
  ThemeNameFromAppxName = ThemeAppModelWrapper::GetThemeNameFromAppxName(
                            StringRawBuffer,
                            (unsigned __int16 *)String1,
                            cbData);
  v5 = ThemeNameFromAppxName;
  if ( ThemeNameFromAppxName < 0 )
  {
    v6 = 819LL;
    goto LABEL_7;
  }
  ThemeNameFromAppxName = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 16) + 64LL))(
                            *(_QWORD *)(a1 + 16),
                            &v16);
  v5 = ThemeNameFromAppxName;
  if ( ThemeNameFromAppxName < 0 )
  {
    v6 = 822LL;
    goto LABEL_7;
  }
  v8 = 0;
  if ( (int)v16 <= 0 )
  {
LABEL_15:
    v5 = 0;
  }
  else
  {
    while ( 1 )
    {
      v17 = 0LL;
      v9 = *(_QWORD *)(a1 + 16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 72LL))(v9, v8, &v17);
      v5 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          826LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v10);
        goto LABEL_27;
      }
      lpString2 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v17 + 24LL))(v17, &lpString2);
      v5 = v11;
      if ( v11 < 0 )
      {
        v15 = 829LL;
        goto LABEL_23;
      }
      if ( CompareStringOrdinal(String1, -1, lpString2, -1, 0) == 2 )
        break;
      if ( lpString2 )
        SysFreeString((BSTR)lpString2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      if ( (int)++v8 >= (int)v16 )
        goto LABEL_15;
    }
    v13 = WindowsGetStringRawBuffer(newString[0], 0LL);
    v11 = ThemeAppModelWrapper::CleanupOnAppPackageUninstall(v13, v14);
    v5 = v11;
    if ( v11 >= 0 )
    {
      v11 = SystemSettings::Personalization::ThemeHelper::DeleteTheme(
              (SystemSettings::Personalization::ThemeHelper *)(a1 - 168),
              v8);
      v5 = v11;
      if ( v11 >= 0 )
      {
        ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity::ThemeUninstalledFromSettings((ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity *)v21);
        wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v21,
          0);
        v5 = 0;
        goto LABEL_24;
      }
      v15 = 834LL;
    }
    else
    {
      v15 = 833LL;
    }
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v11);
LABEL_24:
    if ( lpString2 )
      SysFreeString((BSTR)lpString2);
LABEL_27:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
LABEL_16:
  ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity::~ThemeUninstalledFromSettingsActivity((ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity *)v21);
  return v5;
}
