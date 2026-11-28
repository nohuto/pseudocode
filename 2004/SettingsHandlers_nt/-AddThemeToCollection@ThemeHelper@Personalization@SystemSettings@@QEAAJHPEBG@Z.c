/*
 * XREFs of ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z @ 0x18013F95C
 * Callers:
 *     ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18013F658 (-ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004C4DC (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005D068 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180079CB4 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18007B5E0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18008B134 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1PEAPEAV123@@Z @ 0x18013C2D8 (-CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1PEAPEAV123@@Z.c)
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z @ 0x18013EF68 (-GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::AddThemeToCollection(
        SystemSettings::Personalization::ThemeHelper *this,
        __int64 a2,
        const WCHAR *a3)
{
  int v4; // eax
  unsigned int v5; // r12d
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  int ThemeImageCount; // eax
  SystemSettings::Personalization::ThemeHelper *v10; // rcx
  __int64 v11; // rdx
  unsigned __int16 **v12; // r8
  unsigned __int16 *v13; // rsi
  int ResourceStringById; // eax
  __int64 v15; // rdx
  struct ITheme *v16; // r14
  OLECHAR *v17; // rdi
  DWORD LastError; // ebx
  unsigned __int16 **v19; // r8
  const char *v20; // r9
  int v21; // eax
  int v22; // eax
  const char *v23; // r9
  unsigned __int16 **v24; // r8
  unsigned __int16 *v25; // r13
  int v26; // eax
  void *v27; // rbx
  unsigned __int16 *v28; // r14
  unsigned __int16 **v29; // r8
  int v30; // eax
  int v31; // eax
  int v32; // eax
  struct SystemSettings::Personalization::ThemeSettingItem *v33; // rdi
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  struct ITheme *v38; // rcx
  char v40; // [rsp+50h] [rbp-69h]
  struct ITheme *v41; // [rsp+58h] [rbp-61h] BYREF
  __int64 v42; // [rsp+60h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-51h] BYREF
  LPCWCH lpString2; // [rsp+70h] [rbp-49h] BYREF
  BSTR bstrString; // [rsp+78h] [rbp-41h] BYREF
  unsigned int v46; // [rsp+80h] [rbp-39h] BYREF
  unsigned int v47; // [rsp+84h] [rbp-35h] BYREF
  unsigned __int16 *v48; // [rsp+88h] [rbp-31h] BYREF
  LPCWCH lpString1; // [rsp+90h] [rbp-29h] BYREF
  unsigned __int16 *v50; // [rsp+98h] [rbp-21h] BYREF
  struct SystemSettings::Personalization::ThemeSettingItem *v51; // [rsp+A0h] [rbp-19h] BYREF
  LPCWCH v52; // [rsp+A8h] [rbp-11h] BYREF
  BSTR v53; // [rsp+B0h] [rbp-9h] BYREF
  int v54; // [rsp+B8h] [rbp-1h] BYREF
  int v55; // [rsp+BCh] [rbp+3h] BYREF
  unsigned __int16 *v56[10]; // [rsp+C0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  int v59; // [rsp+128h] [rbp+6Fh]
  bool v60; // [rsp+138h] [rbp+7Fh]

  v59 = a2;
  v56[3] = (unsigned __int16 *)-2LL;
  v41 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct ITheme **))(**((_QWORD **)this + 23) + 72LL))(
         *((_QWORD *)this + 23),
         a2,
         &v41);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 544LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_97;
  }
  v4 = (*(__int64 (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)v41 + 376LL))(v41, &v54);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 545LL;
    goto LABEL_5;
  }
  if ( v54 == 3 )
    goto LABEL_96;
  v47 = 0;
  v40 = 1;
  lpString1 = 0LL;
  if ( (*(int (__fastcall **)(struct ITheme *, LPCWCH *))(*(_QWORD *)v41 + 168LL))(v41, &lpString1) >= 0
    && CompareStringOrdinal(lpString1, -1, &pszDefault, -1, 1) != 2
    || (v40 = 0,
        v7 = (*(__int64 (__fastcall **)(struct ITheme *, unsigned int *))(*(_QWORD *)v41 + 512LL))(v41, &v47),
        v5 = v7,
        v7 >= 0) )
  {
    v46 = 0;
    v60 = 0;
    if ( (*(int (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)v41 + 408LL))(v41, &v55) >= 0 && v55 )
    {
      v60 = 1;
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(struct ITheme *, unsigned int *))(*(_QWORD *)v41 + 104LL))(v41, &v46);
      v5 = v7;
      if ( v7 < 0 )
      {
        v8 = 569LL;
        goto LABEL_18;
      }
    }
    v53 = 0LL;
    ThemeImageCount = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)v41 + 24LL))(v41, &v53);
    v5 = ThemeImageCount;
    if ( ThemeImageCount < 0 )
    {
      v11 = 574LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)ThemeImageCount);
LABEL_72:
      if ( v53 )
        SysFreeString(v53);
      goto LABEL_74;
    }
    ThemeImageCount = SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v10, v41, (int *)&v51);
    v5 = ThemeImageCount;
    if ( ThemeImageCount != -2147024893 && ThemeImageCount < 0 )
    {
      v11 = 582LL;
      goto LABEL_22;
    }
    bstrString = 0LL;
    v13 = 0LL;
    v48 = 0LL;
    lpString2 = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_DefaultText",
                           (unsigned __int16 **)&lpString2,
                           v12);
    v5 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v15 = 587LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)ResourceStringById);
LABEL_66:
      if ( v13 )
        CoTaskMemFree(v13);
      if ( lpString2 )
        CoTaskMemFree((LPVOID)lpString2);
      if ( bstrString )
        SysFreeString(bstrString);
      goto LABEL_72;
    }
    v16 = v41;
    v17 = bstrString;
    if ( bstrString )
    {
      LastError = GetLastError();
      SysFreeString(v17);
      SetLastError(LastError);
    }
    bstrString = 0LL;
    ResourceStringById = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)v16 + 312LL))(v16, &bstrString);
    v5 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v15 = 588LL;
      goto LABEL_29;
    }
    if ( CompareStringOrdinal(bstrString, -1, lpString2, -1, 1) == 2 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &pv,
        (char *)&pszDefault,
        0xFFFFFFFFFFFFFFFFuLL,
        v20);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        (void **)&v48,
        &pv);
      if ( pv )
        CoTaskMemFree(pv);
    }
    else
    {
      v48 = 0LL;
      v21 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_SecondarySoundText",
              &v48,
              v19);
      v5 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x24F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v21);
        v13 = v48;
        goto LABEL_66;
      }
    }
    pv = 0LL;
    v52 = 0LL;
    v22 = (*(__int64 (__fastcall **)(struct ITheme *, const WCHAR *, LPCWCH *))(*(_QWORD *)v41 + 296LL))(
            v41,
            L"Arrow",
            &v52);
    v13 = v48;
    if ( v22 >= 0 )
    {
      if ( CompareStringOrdinal(a3, -1, v52, -1, 1) != 2 )
      {
        pv = 0LL;
        v30 = SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_SecondaryCursorText",
                (unsigned __int16 **)&pv,
                v29);
        v5 = v30;
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x263,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v30);
          v27 = pv;
LABEL_62:
          if ( v52 )
            SysFreeString((BSTR)v52);
          if ( v27 )
            CoTaskMemFree(v27);
          goto LABEL_66;
        }
        goto LABEL_39;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x259,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v22);
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v50,
      (char *)&pszDefault,
      0xFFFFFFFFFFFFFFFFuLL,
      v23);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      &pv,
      (void **)&v50);
    if ( v50 )
      CoTaskMemFree(v50);
LABEL_39:
    v25 = 0LL;
    memset(v56, 0, 24);
    v50 = 0LL;
    v26 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_SecondaryText",
            &v50,
            v24);
    v5 = v26;
    v27 = pv;
    v28 = v50;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v26);
LABEL_58:
      if ( v25 )
        CoTaskMemFree(v25);
      if ( v28 )
        CoTaskMemFree(v28);
      goto LABEL_62;
    }
    v31 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
            (__int64)v56,
            v50,
            (unsigned int)v51,
            v13,
            pv);
    v5 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v31);
      v25 = v56[0];
      goto LABEL_58;
    }
    v51 = 0LL;
    v42 = 0LL;
    v25 = v56[0];
    v32 = SystemSettings::Personalization::ThemeSettingItem::CreateInstance(
            v59,
            (const unsigned __int16 *)lpString1,
            v47,
            v40,
            (const unsigned __int16 *)v53,
            v56[0],
            v46,
            v60,
            &v51);
    v5 = v32;
    v33 = v51;
    if ( v32 < 0 )
    {
      v34 = 635LL;
LABEL_54:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v34,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v32);
      v36 = v42;
      if ( v42 )
      {
        v42 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
      }
      if ( v33 )
        (*(void (__fastcall **)(struct SystemSettings::Personalization::ThemeSettingItem *))(*(_QWORD *)v33 + 16LL))(v33);
      goto LABEL_58;
    }
    v35 = v42;
    if ( v42 )
    {
      v42 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
    }
    v32 = (**(__int64 (__fastcall ***)(struct SystemSettings::Personalization::ThemeSettingItem *, GUID *, __int64 *))v33)(
            v33,
            &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
            &v42);
    v5 = v32;
    if ( v32 < 0 )
    {
      v34 = 636LL;
      goto LABEL_54;
    }
    v32 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
            *((_QWORD *)this + 22),
            0,
            v42,
            1);
    v5 = v32;
    if ( v32 < 0 )
    {
      v34 = 637LL;
      goto LABEL_54;
    }
    v37 = v42;
    if ( v42 )
    {
      v42 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
    }
    (*(void (__fastcall **)(struct SystemSettings::Personalization::ThemeSettingItem *))(*(_QWORD *)v33 + 16LL))(v33);
    if ( v25 )
      CoTaskMemFree(v25);
    if ( v28 )
      CoTaskMemFree(v28);
    if ( v52 )
      SysFreeString((BSTR)v52);
    if ( v27 )
      CoTaskMemFree(v27);
    if ( v13 )
      CoTaskMemFree(v13);
    if ( lpString2 )
      CoTaskMemFree((LPVOID)lpString2);
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v53 )
      SysFreeString(v53);
    if ( lpString1 )
      SysFreeString((BSTR)lpString1);
LABEL_96:
    v5 = 0;
    goto LABEL_97;
  }
  v8 = 556LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v7);
LABEL_74:
  if ( lpString1 )
    SysFreeString((BSTR)lpString1);
LABEL_97:
  v38 = v41;
  if ( v41 )
  {
    v41 = 0LL;
    (*(void (__fastcall **)(struct ITheme *, _QWORD))(*(_QWORD *)v38 + 16LL))(v38, *(_QWORD *)v38);
  }
  return v5;
}
