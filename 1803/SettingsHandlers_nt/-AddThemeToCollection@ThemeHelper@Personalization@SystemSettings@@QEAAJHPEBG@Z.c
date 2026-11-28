/*
 * XREFs of ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z @ 0x1801A62C8
 * Callers:
 *     ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801A8AC0 (-ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180089F00 (--1-$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18008B104 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x1800A3728 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??1?$unique_ptr@EU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1800BE660 (--1-$unique_ptr@EU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0F60 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CAC24 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800DAED0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18019B308 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1PEAPEAV123@@Z @ 0x1801A6A94 (-CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1PEAPEAV123@@Z.c)
 *     ?DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z @ 0x1801A6DF4 (-DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z.c)
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z @ 0x1801A7974 (-GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::AddThemeToCollection(
        SystemSettings::Personalization::ThemeHelper *this,
        unsigned int a2,
        const WCHAR *a3)
{
  SystemSettings::Personalization::ThemeHelper *v5; // r14
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  bool v10; // r13
  SystemSettings::Personalization::ThemeHelper *v11; // rcx
  int v12; // eax
  bool v13; // r15
  int v14; // eax
  SystemSettings::Personalization::ThemeHelper *v15; // rcx
  int v16; // eax
  int ThemeImageCount; // eax
  unsigned __int16 **v18; // r8
  int ResourceStringById; // eax
  struct ITheme *v20; // rdi
  OLECHAR *v21; // rbx
  int v22; // eax
  __int64 v23; // rdi
  unsigned __int16 **v24; // r8
  int v25; // eax
  const WCHAR *v26; // rax
  __int64 v27; // rcx
  rsize_t v28; // rsi
  char *v29; // rax
  char *v30; // rbx
  int v31; // eax
  const WCHAR *v32; // rax
  rsize_t v33; // rdi
  char *v34; // rax
  char *v35; // rbx
  unsigned __int16 **v36; // r8
  int v37; // eax
  unsigned __int16 **v38; // r8
  int v39; // eax
  int v40; // eax
  int v41; // eax
  __int64 v42; // rdx
  struct ITheme *v44; // [rsp+58h] [rbp-59h] BYREF
  unsigned __int16 v45[4]; // [rsp+60h] [rbp-51h] BYREF
  struct SystemSettings::Personalization::ThemeSettingItem *v46; // [rsp+68h] [rbp-49h] BYREF
  unsigned __int16 v47[4]; // [rsp+70h] [rbp-41h] BYREF
  BSTR bstrString; // [rsp+78h] [rbp-39h] BYREF
  unsigned int v49; // [rsp+80h] [rbp-31h] BYREF
  __int64 v50; // [rsp+88h] [rbp-29h] BYREF
  LPCWCH lpString2; // [rsp+90h] [rbp-21h] BYREF
  unsigned __int16 *v52; // [rsp+98h] [rbp-19h] BYREF
  LPCWCH v53; // [rsp+A0h] [rbp-11h] BYREF
  unsigned __int16 *v54; // [rsp+A8h] [rbp-9h] BYREF
  int v55; // [rsp+B0h] [rbp-1h] BYREF
  int v56; // [rsp+B4h] [rbp+3h] BYREF
  unsigned __int16 *v57[10]; // [rsp+B8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]
  SystemSettings::Personalization::ThemeHelper *v59; // [rsp+118h] [rbp+67h] BYREF
  int v60; // [rsp+120h] [rbp+6Fh]
  unsigned int v61; // [rsp+130h] [rbp+7Fh] BYREF

  v60 = a2;
  v59 = this;
  v57[3] = (unsigned __int16 *)-2LL;
  v5 = this;
  v44 = 0LL;
  v6 = *((_QWORD *)this + 23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct ITheme **))(*(_QWORD *)v6 + 72LL))(v6, a2, &v44);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)v44 + 344LL))(v44, &v55);
    v8 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        545LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_64;
    }
    if ( v55 == 3 )
      goto LABEL_63;
    v49 = 0;
    v10 = 1;
    v52 = 0LL;
    if ( (*(int (__fastcall **)(struct ITheme *, unsigned __int16 **))(*(_QWORD *)v44 + 136LL))(v44, &v52) < 0
      || SystemSettings::Personalization::ThemeHelper::DoesBackgroundImageExist(v11, v52) )
    {
      v10 = 0;
      v12 = (*(__int64 (__fastcall **)(struct ITheme *, unsigned int *))(*(_QWORD *)v44 + 480LL))(v44, &v49);
      v8 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          556LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v12);
LABEL_61:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((OLECHAR **)&v52);
        goto LABEL_64;
      }
    }
    v61 = 0;
    v13 = 0;
    if ( (*(int (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)v44 + 376LL))(v44, &v56) >= 0 && v56 )
    {
      v13 = 1;
    }
    else
    {
      v16 = (*(__int64 (__fastcall **)(struct ITheme *, unsigned int *))(*(_QWORD *)v44 + 104LL))(v44, &v61);
      v8 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          569LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v16);
        goto LABEL_61;
      }
    }
    v54 = 0LL;
    v14 = (*(__int64 (__fastcall **)(struct ITheme *, unsigned __int16 **))(*(_QWORD *)v44 + 24LL))(v44, &v54);
    v8 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        574LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v14);
LABEL_60:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((OLECHAR **)&v54);
      goto LABEL_61;
    }
    ThemeImageCount = SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v15, v44, (int *)&v46);
    v8 = ThemeImageCount;
    if ( ThemeImageCount != -2147024893 && ThemeImageCount < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        582LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)ThemeImageCount);
      goto LABEL_60;
    }
    bstrString = 0LL;
    lpString2 = 0LL;
    *(_QWORD *)v47 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpString2,
      0LL);
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_DefaultText",
                           (STRSAFE_LPWSTR *)&lpString2,
                           v18);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        587LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)ResourceStringById);
LABEL_59:
      wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)v47);
      wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&lpString2);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(&bstrString);
      goto LABEL_60;
    }
    v20 = v44;
    v21 = bstrString;
    if ( bstrString )
    {
      LOBYTE(v45[0]) = 0;
      *(_DWORD *)&v45[2] = GetLastError();
      SysFreeString(v21);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v45);
    }
    bstrString = 0LL;
    v22 = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)v20 + 280LL))(v20, &bstrString);
    v8 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        588LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v22);
      goto LABEL_59;
    }
    v23 = 0x7FFFFFFFLL;
    if ( CompareStringOrdinal(bstrString, -1, lpString2, -1, 1) == 2 )
    {
      v26 = &PreviousValue;
      v27 = 0x7FFFFFFFLL;
      do
      {
        if ( !*v26 )
          break;
        ++v26;
        --v27;
      }
      while ( v27 );
      v28 = 2 * (v26 - &PreviousValue);
      v29 = (char *)CoTaskMemAlloc(v28 + 2);
      v30 = v29;
      if ( v29 )
      {
        memcpy_s(v29, v28 + 2, &PreviousValue, v28);
        *(_WORD *)&v30[v28] = 0;
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)v47,
        v30);
      *(_QWORD *)v45 = 0LL;
      wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)v45);
      v5 = v59;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)v47,
        0LL);
      v25 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_SecondarySoundText",
              (STRSAFE_LPWSTR *)v47,
              v24);
      v8 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          591LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v25);
        goto LABEL_59;
      }
    }
    v59 = 0LL;
    v53 = 0LL;
    v31 = (*(__int64 (__fastcall **)(struct ITheme *, const WCHAR *, LPCWCH *))(*(_QWORD *)v44 + 264LL))(
            v44,
            L"Arrow",
            &v53);
    if ( v31 >= 0 )
    {
      if ( CompareStringOrdinal(a3, -1, v53, -1, 1) != 2 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v59,
          0LL);
        v37 = SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_SecondaryCursorText",
                (STRSAFE_LPWSTR *)&v59,
                v36);
        v8 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            611LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v37);
LABEL_58:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((OLECHAR **)&v53);
          wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v59);
          goto LABEL_59;
        }
        goto LABEL_46;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        601LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v31);
    }
    v32 = &PreviousValue;
    do
    {
      if ( !*v32 )
        break;
      ++v32;
      --v23;
    }
    while ( v23 );
    v33 = 2 * (v32 - &PreviousValue);
    v34 = (char *)CoTaskMemAlloc(v33 + 2);
    v35 = v34;
    if ( v34 )
    {
      memcpy_s(v34, v33 + 2, &PreviousValue, v33);
      *(_WORD *)&v35[v33] = 0;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v59,
      v35);
    *(_QWORD *)v45 = 0LL;
    wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)v45);
LABEL_46:
    *(_QWORD *)v45 = 0LL;
    memset(v57, 0, 24);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)v45,
      0LL);
    v39 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_SecondaryText",
            (STRSAFE_LPWSTR *)v45,
            v38);
    v8 = v39;
    if ( v39 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        620LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v39);
LABEL_57:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v57);
      wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)v45);
      goto LABEL_58;
    }
    v40 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
            (__int64)v57,
            *(const void **)v45,
            (unsigned int)v46,
            *(_QWORD *)v47,
            v59);
    v8 = v40;
    if ( v40 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        621LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v40);
      goto LABEL_57;
    }
    v46 = 0LL;
    v50 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
    v41 = SystemSettings::Personalization::ThemeSettingItem::CreateInstance(
            v60,
            v52,
            v49,
            v10,
            v54,
            v57[0],
            v61,
            v13,
            &v46);
    v8 = v41;
    if ( v41 < 0 )
    {
      v42 = 635LL;
LABEL_56:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v42,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v41);
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(&v50);
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&v46);
      goto LABEL_57;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
    v41 = (**(__int64 (__fastcall ***)(struct SystemSettings::Personalization::ThemeSettingItem *, GUID *, __int64 *))v46)(
            v46,
            &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
            &v50);
    v8 = v41;
    if ( v41 < 0 )
    {
      v42 = 636LL;
      goto LABEL_56;
    }
    v41 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
            *((_QWORD *)v5 + 22),
            0,
            v50,
            1);
    v8 = v41;
    if ( v41 < 0 )
    {
      v42 = 637LL;
      goto LABEL_56;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(&v50);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&v46);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v57);
    wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)v45);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((OLECHAR **)&v53);
    wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v59);
    wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)v47);
    wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&lpString2);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(&bstrString);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((OLECHAR **)&v54);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((OLECHAR **)&v52);
LABEL_63:
    v8 = 0;
    goto LABEL_64;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    544LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v7);
LABEL_64:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&v44);
  return v8;
}
