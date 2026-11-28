/*
 * XREFs of ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x18012CCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1800360E0 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005B904 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800899D4 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewItemType@23@PEBG11_NK@Z @ 0x18012C9CC (-AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewIt.c)
 *     ?GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z @ 0x18013C870 (-GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z.c)
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18013CF58 (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV-$unique_any.c)
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z @ 0x18013D318 (-GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z.c)
 *     ?GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z @ 0x18013D420 (-GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection(
        SystemSettings::Personalization::ThemePreviewItemList *this)
{
  RTL_SRWLOCK *v2; // r12
  int v3; // eax
  unsigned int v4; // r14d
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  unsigned int CurrentTheme; // eax
  __int64 v8; // rcx
  unsigned __int16 *v9; // rbx
  void *v10; // r15
  int ThemeImageName; // eax
  SystemSettings::Personalization::ThemeHelper *v12; // rcx
  __int64 v13; // rdx
  unsigned __int16 **v14; // r8
  int ResourceStringById; // eax
  int v16; // eax
  const unsigned __int16 *v17; // rax
  SystemSettings::Personalization::ThemeHelper *v18; // rcx
  unsigned __int16 **v19; // r8
  int v20; // eax
  void *v21; // rsi
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  LSTATUS ValueW; // eax
  unsigned __int64 v26; // r9
  unsigned __int16 **v27; // r8
  int v28; // eax
  unsigned __int16 *v29; // rdi
  __int64 v30; // rdx
  struct ITheme *v31; // rcx
  bool v33[8]; // [rsp+48h] [rbp-C0h] BYREF
  struct ITheme *v34; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 *pcbData; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v36[2]; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v37; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *v38; // [rsp+70h] [rbp-98h] BYREF
  BSTR bstrString; // [rsp+78h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v41[6]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 pvData[264]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  v41[3] = (LPVOID)-2LL;
  v2 = (RTL_SRWLOCK *)((char *)this + 248);
  AcquireSRWLockExclusive((PSRWLOCK)this + 31);
  v41[4] = v2;
  v34 = 0LL;
  v3 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_QWORD *)this + 26));
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = (unsigned int)v3;
    v6 = 94LL;
LABEL_73:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)v5);
    goto LABEL_52;
  }
  CurrentTheme = SystemSettings::Personalization::ThemeHelper::GetCurrentTheme(v34, &v34);
  v4 = CurrentTheme;
  if ( CurrentTheme )
  {
    if ( (int)(CurrentTheme + 0x80000000) >= 0 && CurrentTheme != -2147483638 )
    {
      v5 = CurrentTheme;
      v6 = 164LL;
      goto LABEL_73;
    }
    goto LABEL_51;
  }
  v37 = 0LL;
  v9 = 0LL;
  v38 = 0LL;
  v10 = 0LL;
  memset(v41, 0, 24);
  ThemeImageName = SystemSettings::Personalization::ThemeHelper::GetThemeImageName(v8, v34, &v37);
  v4 = ThemeImageName;
  if ( ThemeImageName < 0 )
  {
    v13 = 102LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)ThemeImageName);
    goto LABEL_64;
  }
  ThemeImageName = SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v12, v34, (int *)&pcbData);
  v4 = ThemeImageName;
  if ( ThemeImageName != -2147024893 && ThemeImageName < 0 )
  {
    v13 = 107LL;
    goto LABEL_17;
  }
  v38 = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_FormatImage",
                         &v38,
                         v14);
  v4 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v9 = v38;
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
            (__int64)v41,
            v38,
            v37,
            (unsigned int)pcbData);
    v4 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v16);
      v10 = v41[0];
      goto LABEL_64;
    }
    v10 = v41[0];
    v17 = (const unsigned __int16 *)v41[0];
    if ( (_DWORD)pcbData == 1 )
      v17 = (const unsigned __int16 *)v37;
    ThemeImageName = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
                       (__int64)this,
                       0,
                       word_1802D0FAC,
                       L"SystemSettings_Personalize_Themes_Background",
                       v17,
                       0,
                       0);
    v4 = ThemeImageName;
    if ( ThemeImageName < 0 )
    {
      v13 = 116LL;
      goto LABEL_17;
    }
    v36[0] = 0;
    pv = 0LL;
    SystemSettings::Personalization::ThemeHelper::GetThemeColor(v18, v34, v36, v33);
    pv = 0LL;
    v20 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_AutoColor",
            (unsigned __int16 **)&pv,
            v19);
    v4 = v20;
    v21 = pv;
    if ( v20 < 0 )
    {
      v22 = 122LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v20);
LABEL_62:
      if ( v21 )
        CoTaskMemFree(v21);
      goto LABEL_64;
    }
    v20 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            1,
            word_1802D0E34,
            L"SystemSettings_Personalize_Themes_Color",
            (const unsigned __int16 *)pv,
            !v33[0],
            v36[0]);
    v4 = v20;
    if ( v20 < 0 )
    {
      v22 = 128LL;
      goto LABEL_22;
    }
    bstrString = 0LL;
    v23 = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)v34 + 312LL))(v34, &bstrString);
    v4 = v23;
    if ( v23 < 0 )
    {
      v24 = 131LL;
LABEL_59:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v23);
LABEL_60:
      if ( bstrString )
        SysFreeString(bstrString);
      goto LABEL_62;
    }
    v23 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            2,
            word_1802D1170,
            L"SystemSettings_Personalize_Themes_Sounds",
            (const unsigned __int16 *)bstrString,
            0,
            0);
    v4 = v23;
    if ( v23 < 0 )
    {
      v24 = 137LL;
      goto LABEL_59;
    }
    LODWORD(pcbData) = 520;
    ValueW = RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0LL, 2u, 0LL, pvData, (LPDWORD)&pcbData);
    if ( ValueW )
      pvData[0] = 0;
    v26 = (unsigned __int16)ValueW | 0x80070000;
    if ( ValueW <= 0 )
      v26 = (unsigned int)ValueW;
    if ( (v26 & 0x80000000) == 0LL )
    {
      v23 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
              (__int64)this,
              3,
              word_1802D116C,
              L"SystemSettings_Personalize_Themes_MouseCursor",
              pvData,
              0,
              0);
      v4 = v23;
      if ( v23 < 0 )
      {
        v24 = 158LL;
        goto LABEL_59;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)v26);
      pcbData = 0LL;
      v28 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_CustomCursor",
              &pcbData,
              v27);
      v4 = v28;
      v29 = pcbData;
      if ( v28 < 0 )
      {
        v30 = 143LL;
        goto LABEL_36;
      }
      v28 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
              (__int64)this,
              3,
              word_1802D116C,
              L"SystemSettings_Personalize_Themes_MouseCursor",
              pcbData,
              0,
              0);
      v4 = v28;
      if ( v28 < 0 )
      {
        v30 = 149LL;
LABEL_36:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v30,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v28);
        if ( v29 )
          CoTaskMemFree(v29);
        goto LABEL_60;
      }
      if ( v29 )
        CoTaskMemFree(v29);
    }
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v21 )
      CoTaskMemFree(v21);
    if ( v10 )
      CoTaskMemFree(v10);
    if ( v9 )
      CoTaskMemFree(v9);
    if ( v37 )
      CoTaskMemFree(v37);
LABEL_51:
    v4 = 0;
    goto LABEL_52;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6D,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
    (const char *)(unsigned int)ResourceStringById);
  v9 = v38;
LABEL_64:
  if ( v10 )
    CoTaskMemFree(v10);
  if ( v9 )
    CoTaskMemFree(v9);
  if ( v37 )
    CoTaskMemFree(v37);
LABEL_52:
  v31 = v34;
  if ( v34 )
  {
    v34 = 0LL;
    (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v31 + 16LL))(v31);
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v4;
}
