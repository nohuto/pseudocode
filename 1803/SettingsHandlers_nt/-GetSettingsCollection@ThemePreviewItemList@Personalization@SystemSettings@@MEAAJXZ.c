/*
 * XREFs of ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x18019C500
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800126D8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0F60 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CAC24 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180183780 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewItemType@23@PEBG11_NK@Z @ 0x18019B700 (-AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewIt.c)
 *     ?GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z @ 0x1801A7284 (-GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z.c)
 *     ?GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z @ 0x1801A78CC (-GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z.c)
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z @ 0x1801A7974 (-GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z.c)
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801A7A68 (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV-$unique_any.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection(
        SystemSettings::Personalization::ThemePreviewItemList *this)
{
  RTL_SRWLOCK *v2; // rbx
  int v3; // eax
  unsigned int v4; // r14d
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  SystemSettings::Personalization::ThemeHelper *v7; // rcx
  unsigned int CurrentTheme; // eax
  __int64 v9; // rcx
  void *v10; // rbx
  int ThemeImageName; // eax
  SystemSettings::Personalization::ThemeHelper *v12; // rcx
  __int64 v13; // rdx
  unsigned __int16 **v14; // r8
  int ResourceStringById; // eax
  LPVOID v16; // rax
  SystemSettings::Personalization::ThemeHelper *v17; // rcx
  unsigned __int16 **v18; // r8
  int v19; // eax
  void *v20; // rsi
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rdx
  int ValueW; // eax
  unsigned __int16 **v25; // r8
  int v26; // eax
  void *v27; // rdi
  __int64 v28; // rdx
  bool v30[8]; // [rsp+48h] [rbp-C0h] BYREF
  DWORD pcbData[2]; // [rsp+50h] [rbp-B8h] BYREF
  struct ITheme *v32; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v33[2]; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v34; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID v35; // [rsp+70h] [rbp-98h] BYREF
  BSTR bstrString; // [rsp+78h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v38[3]; // [rsp+88h] [rbp-80h] BYREF
  RTL_SRWLOCK *v39[3]; // [rsp+A0h] [rbp-68h] BYREF
  _WORD pvData[264]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  v39[1] = (RTL_SRWLOCK *)-2LL;
  v2 = (RTL_SRWLOCK *)((char *)this + 248);
  AcquireSRWLockExclusive((PSRWLOCK)this + 31);
  v39[0] = v2;
  v32 = 0LL;
  v3 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_QWORD *)this + 26));
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = (unsigned int)v3;
    v6 = 101LL;
LABEL_63:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)v5);
    goto LABEL_48;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  CurrentTheme = SystemSettings::Personalization::ThemeHelper::GetCurrentTheme(v7, &v32);
  v4 = CurrentTheme;
  if ( CurrentTheme )
  {
    if ( (int)(CurrentTheme + 0x80000000) >= 0 && CurrentTheme != -2147483638 )
    {
      v5 = CurrentTheme;
      v6 = 171LL;
      goto LABEL_63;
    }
    goto LABEL_47;
  }
  v34 = 0LL;
  v10 = 0LL;
  v35 = 0LL;
  memset(v38, 0, sizeof(v38));
  ThemeImageName = SystemSettings::Personalization::ThemeHelper::GetThemeImageName(v9, v32, &v34);
  v4 = ThemeImageName;
  if ( ThemeImageName < 0 )
  {
    v13 = 109LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)ThemeImageName);
    goto LABEL_56;
  }
  ThemeImageName = SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v12, v32, (int *)pcbData);
  v4 = ThemeImageName;
  if ( ThemeImageName != -2147024893 && ThemeImageName < 0 )
  {
    v13 = 114LL;
    goto LABEL_17;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &v35,
    0LL);
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_FormatImage",
                         (STRSAFE_LPWSTR *)&v35,
                         v14);
  v4 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v10 = v35;
    ThemeImageName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                       (__int64)v38,
                       v35,
                       v34,
                       pcbData[0]);
    v4 = ThemeImageName;
    if ( ThemeImageName < 0 )
    {
      v13 = 117LL;
      goto LABEL_17;
    }
    v16 = (LPVOID)v38[0];
    if ( pcbData[0] == 1 )
      v16 = v34;
    ThemeImageName = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
                       (__int64)this,
                       0,
                       (__int64)&unk_1803CA044,
                       (__int64)L"SystemSettings_Personalize_Themes_Background",
                       (__int64)v16,
                       0,
                       0);
    v4 = ThemeImageName;
    if ( ThemeImageName < 0 )
    {
      v13 = 123LL;
      goto LABEL_17;
    }
    v33[0] = 0;
    pv = 0LL;
    SystemSettings::Personalization::ThemeHelper::GetThemeColor(v17, v32, v33, v30);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v19 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_AutoColor",
            (STRSAFE_LPWSTR *)&pv,
            v18);
    v4 = v19;
    v20 = pv;
    if ( v19 < 0 )
    {
      v21 = 129LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v19);
LABEL_54:
      if ( v20 )
        CoTaskMemFree(v20);
      goto LABEL_56;
    }
    v19 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            1u,
            (__int64)&unk_1803CA040,
            (__int64)L"SystemSettings_Personalize_Themes_Color",
            (__int64)pv,
            !v30[0],
            v33[0]);
    v4 = v19;
    if ( v19 < 0 )
    {
      v21 = 135LL;
      goto LABEL_22;
    }
    bstrString = 0LL;
    v22 = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)v32 + 280LL))(v32, &bstrString);
    v4 = v22;
    if ( v22 < 0 )
    {
      v23 = 138LL;
LABEL_51:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v22);
LABEL_52:
      if ( bstrString )
        SysFreeString(bstrString);
      goto LABEL_54;
    }
    v22 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            2u,
            (__int64)&unk_1803C9FE4,
            (__int64)L"SystemSettings_Personalize_Themes_Sounds",
            (__int64)bstrString,
            0,
            0);
    v4 = v22;
    if ( v22 < 0 )
    {
      v23 = 144LL;
      goto LABEL_51;
    }
    pcbData[0] = 520;
    ValueW = RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0LL, 2u, 0LL, pvData, pcbData);
    if ( ValueW )
    {
      pvData[0] = 0;
      if ( ValueW > 0 )
        ValueW = (unsigned __int16)ValueW | 0x80070000;
    }
    if ( ValueW >= 0 )
    {
      v22 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
              (__int64)this,
              3u,
              (__int64)&unk_1803CA24C,
              (__int64)L"SystemSettings_Personalize_Themes_MouseCursor",
              (__int64)pvData,
              0,
              0);
      v4 = v22;
      if ( v22 < 0 )
      {
        v23 = 165LL;
        goto LABEL_51;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        147LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)ValueW);
      *(_QWORD *)pcbData = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)pcbData,
        0LL);
      v26 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_CustomCursor",
              (STRSAFE_LPWSTR *)pcbData,
              v25);
      v4 = v26;
      v27 = *(void **)pcbData;
      if ( v26 < 0 )
      {
        v28 = 150LL;
        goto LABEL_35;
      }
      v26 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
              (__int64)this,
              3u,
              (__int64)&unk_1803CA24C,
              (__int64)L"SystemSettings_Personalize_Themes_MouseCursor",
              *(__int64 *)pcbData,
              0,
              0);
      v4 = v26;
      if ( v26 < 0 )
      {
        v28 = 156LL;
LABEL_35:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v28,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v26);
        if ( v27 )
          CoTaskMemFree(v27);
        goto LABEL_52;
      }
      if ( v27 )
        CoTaskMemFree(v27);
    }
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v20 )
      CoTaskMemFree(v20);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v38);
    if ( v10 )
      CoTaskMemFree(v10);
    if ( v34 )
      CoTaskMemFree(v34);
LABEL_47:
    v4 = 0;
    goto LABEL_48;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    116LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
    (const char *)(unsigned int)ResourceStringById);
  v10 = v35;
LABEL_56:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v38);
  if ( v10 )
    CoTaskMemFree(v10);
  if ( v34 )
    CoTaskMemFree(v34);
LABEL_48:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v39);
  return v4;
}
