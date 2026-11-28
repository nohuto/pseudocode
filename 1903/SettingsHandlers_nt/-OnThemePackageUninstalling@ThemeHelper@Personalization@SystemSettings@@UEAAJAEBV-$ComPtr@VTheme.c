/*
 * XREFs of ?OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x18017C7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180064B60 (--0-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180065E0C (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18006939C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800693CC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1801797D0 (--1ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18017A3C8 (-DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?StartActivity@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x18017E69C (-StartActivity@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?ThemeUninstalledFromSettings@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x18017F104 (-ThemeUninstalledFromSettings@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAX.c)
 *     ?CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z @ 0x180229140 (-CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z.c)
 *     ?GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z @ 0x18022A4F0 (-GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::OnThemePackageUninstalling(__int64 a1, __int64 a2)
{
  HRESULT ThemeNameFromAppxName; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  const WCHAR *StringRawBuffer; // rax
  unsigned int v8; // esi
  __int64 v9; // rbx
  int v10; // eax
  _QWORD *v11; // rbx
  __int64 v12; // rdi
  OLECHAR **v13; // rdx
  int v14; // eax
  const WCHAR *v16; // rcx
  const unsigned __int16 *v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD *v20; // [rsp+40h] [rbp-C8h] BYREF
  LPCWCH lpString2; // [rsp+48h] [rbp-C0h] BYREF
  DWORD cbData[2]; // [rsp+50h] [rbp-B8h] BYREF
  HSTRING newString[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v24[40]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR String1[264]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E0h] [rbp+2D8h]

  newString[1] = (HSTRING)-2LL;
  *(_BYTE *)(a1 + 580) = 0;
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v24,
    (__int64)"ThemeUninstalledFromSettingsActivity");
  v24[0] = (__int64)&ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity::`vftable';
  ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity::StartActivity((ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity *)v24);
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
    goto LABEL_14;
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
                            &v19);
  v5 = ThemeNameFromAppxName;
  if ( ThemeNameFromAppxName < 0 )
  {
    v6 = 822LL;
    goto LABEL_7;
  }
  v8 = 0;
  if ( (int)v19 <= 0 )
  {
LABEL_13:
    v5 = 0;
  }
  else
  {
    while ( 1 )
    {
      v20 = 0LL;
      v9 = *(_QWORD *)(a1 + 16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v9 + 72LL))(v9, v8, &v20);
      v5 = v10;
      if ( v10 < 0 )
        break;
      lpString2 = 0LL;
      v11 = v20;
      v12 = *v20;
      v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((OLECHAR **)&lpString2);
      v14 = (*(__int64 (__fastcall **)(_QWORD *, OLECHAR **))(v12 + 24))(v11, v13);
      v5 = v14;
      if ( v14 < 0 )
      {
        v18 = 829LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v14);
        goto LABEL_22;
      }
      if ( CompareStringOrdinal(String1, -1, lpString2, -1, 0) == 2 )
      {
        v16 = WindowsGetStringRawBuffer(newString[0], 0LL);
        v14 = ThemeAppModelWrapper::CleanupOnAppPackageUninstall(v16, v17);
        v5 = v14;
        if ( v14 < 0 )
        {
          v18 = 833LL;
          goto LABEL_21;
        }
        v14 = SystemSettings::Personalization::ThemeHelper::DeleteTheme(
                (SystemSettings::Personalization::ThemeHelper *)(a1 - 168),
                v8);
        v5 = v14;
        if ( v14 < 0 )
        {
          v18 = 834LL;
          goto LABEL_21;
        }
        ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity::ThemeUninstalledFromSettings((ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity *)v24);
        wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v24, 0);
        v5 = 0;
LABEL_22:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((OLECHAR **)&lpString2);
        goto LABEL_24;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((OLECHAR **)&lpString2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      if ( (int)++v8 >= (int)v19 )
        goto LABEL_13;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      826LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v10);
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
LABEL_14:
  ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity::~ThemeUninstalledFromSettingsActivity((ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity *)v24);
  return v5;
}
