/*
 * XREFs of ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x18022B00C
 * Callers:
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180141000 (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180038074 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004C920 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18007B5E0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?ValidateRegistryRootState@@YAJPEBG@Z @ 0x18022AE00 (-ValidateRegistryRootState@@YAJPEBG@Z.c)
 *     ?FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18022BFB4 (-FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU-$IVectorView@PEAVAppExtension@StateRepository@.c)
 *     ?UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@0@Z @ 0x18022C36C (-UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV-$ComPtr@U-$IVectorView@PEAVAppExtension@StateRe.c)
 *     ?GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z @ 0x18022DE20 (-GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z.c)
 *     ?push_back@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAX$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18022F7A0 (-push_back@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTask.c)
 *     ?_Reallocate@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@IEAAX_K@Z @ 0x18022F8EC (-_Reallocate@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
__int64 __fastcall ThemeAppModelWrapper::ValidateRegistry(const unsigned __int16 *a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  unsigned int v5; // edi
  _QWORD *v6; // rcx
  int v8; // eax
  unsigned int v9; // edi
  _QWORD *v10; // rcx
  int v11; // edi
  LPVOID *v12; // rsi
  int v13; // eax
  unsigned int v14; // r15d
  __int64 v15; // rcx
  LPVOID *i; // rdi
  _QWORD *v17; // rcx
  int v18; // eax
  const char *v19; // r9
  unsigned int v20; // r15d
  __int64 v21; // rcx
  LPVOID *j; // rdi
  _QWORD *v23; // rcx
  __int64 v24; // rcx
  LPVOID *k; // rdi
  _QWORD *v26; // rcx
  __int64 v27; // rcx
  unsigned __int32 v28; // eax
  LPVOID *m; // rdi
  __int64 v30; // rcx
  unsigned int v31; // r15d
  LPVOID *n; // rdi
  __int64 v33; // rcx
  unsigned __int32 v34; // eax
  LPVOID *jj; // rdi
  __int64 v36; // rcx
  unsigned int v37; // r15d
  LPVOID *kk; // rdi
  __int64 v39; // rcx
  int ThemeNameFromAppxName; // eax
  unsigned int v41; // r15d
  LPVOID *mm; // rdi
  __int64 v43; // rcx
  int v44; // r15d
  LPCWCH *v45; // rdi
  int AllThemes; // eax
  unsigned int v47; // r15d
  LPVOID v48; // rcx
  LPVOID *nn; // rdi
  _QWORD *v50; // rcx
  int v51; // eax
  unsigned int v52; // r15d
  LPVOID v53; // rcx
  LPVOID *i1; // rdi
  _QWORD *v55; // rcx
  unsigned int i2; // r15d
  int v57; // eax
  unsigned int v58; // r12d
  __int64 v59; // rcx
  LPVOID v60; // rcx
  LPVOID *i3; // rdi
  _QWORD *v62; // rcx
  __int64 v63; // rdi
  int v64; // eax
  unsigned int v65; // r12d
  __int64 v66; // rcx
  LPVOID v67; // rcx
  LPVOID *i4; // rdi
  _QWORD *v69; // rcx
  const WCHAR *StringRawBuffer; // rax
  LPVOID v71; // rcx
  int v72; // eax
  unsigned int v73; // r15d
  __int64 v74; // rcx
  LPVOID v75; // rcx
  LPVOID *i5; // rdi
  _QWORD *v77; // rcx
  __int64 v78; // rcx
  LPVOID v79; // rcx
  DWORD ii; // r13d
  const WCHAR *v81; // rax
  LPVOID v82; // rcx
  int v83; // eax
  unsigned int v84; // r15d
  __int64 v85; // rcx
  LPVOID v86; // rcx
  LPVOID *i6; // rdi
  _QWORD *v88; // rcx
  __int64 v89; // rcx
  __int64 v90; // [rsp+40h] [rbp-4C8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-4C0h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-4B8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-4B0h] BYREF
  __int128 v94; // [rsp+60h] [rbp-4A8h] BYREF
  __int64 v95; // [rsp+70h] [rbp-498h]
  int v96; // [rsp+78h] [rbp-490h] BYREF
  DWORD cchValueName; // [rsp+7Ch] [rbp-48Ch] BYREF
  unsigned int v98; // [rsp+80h] [rbp-488h] BYREF
  LPVOID v99; // [rsp+88h] [rbp-480h] BYREF
  const unsigned __int16 *v100; // [rsp+90h] [rbp-478h]
  _QWORD *v101; // [rsp+98h] [rbp-470h]
  __int64 v102; // [rsp+A0h] [rbp-468h]
  __int64 v103; // [rsp+A8h] [rbp-460h]
  WCHAR ValueName[264]; // [rsp+B0h] [rbp-458h] BYREF
  WCHAR String1[264]; // [rsp+2C0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+0h]

  v102 = -2LL;
  v100 = a1;
  v101 = a3;
  v4 = ValidateRegistryRootState(a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v4);
    v6 = (_QWORD *)*a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*v6 + 16LL))(v6, *v6);
    }
    return v5;
  }
  v94 = 0LL;
  v95 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a3 + 64LL))(*a3, &v96);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v8);
    v10 = (_QWORD *)*a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*v10 + 16LL))(v10, *v10);
    }
    return v9;
  }
  if ( v96 )
  {
    if ( (unsigned __int64)v96 > 0x1FFFFFFFFFFFFFFFLL )
      std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::_Reallocate(&v94);
  }
  v11 = 0;
  v12 = (LPVOID *)v94;
  while ( v11 < v96 )
  {
    v90 = 0LL;
    v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(*(_QWORD *)*a3 + 72LL))(*a3, (unsigned int)v11, &v90);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD1,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v13);
      v15 = v90;
      if ( v90 )
      {
        v90 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      if ( v12 )
      {
        for ( i = v12; i != *((LPVOID **)&v94 + 1); ++i )
        {
          if ( *i )
            CoTaskMemFree(*i);
        }
        operator delete(v12);
      }
      v17 = (_QWORD *)*a3;
      if ( *a3 )
      {
        *a3 = 0LL;
        (*(void (__fastcall **)(_QWORD *, _QWORD))(*v17 + 16LL))(v17, *v17);
      }
      return v14;
    }
    bstrString = 0LL;
    v18 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v90 + 24LL))(v90, &bstrString);
    v20 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v18);
      if ( bstrString )
        SysFreeString(bstrString);
      v21 = v90;
      if ( v90 )
      {
        v90 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      if ( v12 )
      {
        for ( j = v12; j != *((LPVOID **)&v94 + 1); ++j )
        {
          if ( *j )
            CoTaskMemFree(*j);
        }
        operator delete(v12);
      }
      v23 = (_QWORD *)*a3;
      if ( *a3 )
      {
        *a3 = 0LL;
        (*(void (__fastcall **)(_QWORD *, _QWORD))(*v23 + 16LL))(v23, *v23);
      }
      return v20;
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      (char *)bstrString,
      0xFFFFFFFFFFFFFFFFuLL,
      v19);
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::push_back(
      &v94,
      &pv);
    if ( pv )
      CoTaskMemFree(pv);
    v12 = (LPVOID *)v94;
    if ( !*(_QWORD *)(v94 + 8LL * v11) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)0x8007000ELL);
      if ( bstrString )
        SysFreeString(bstrString);
      v24 = v90;
      if ( v90 )
      {
        v90 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      if ( v12 )
      {
        for ( k = v12; k != *((LPVOID **)&v94 + 1); ++k )
        {
          if ( *k )
            CoTaskMemFree(*k);
        }
        operator delete(v12);
      }
      v26 = (_QWORD *)*a3;
      if ( *a3 )
      {
        *a3 = 0LL;
        (*(void (__fastcall **)(_QWORD *, _QWORD))(*v26 + 16LL))(v26, *v26);
      }
      return 2147942414LL;
    }
    if ( bstrString )
      SysFreeString(bstrString);
    v27 = v90;
    if ( v90 )
    {
      v90 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    ++v11;
  }
  hKey = 0LL;
  v28 = RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\ThemeAppxMapping",
          0,
          1u,
          &hKey);
  if ( v28 == 2 )
  {
    if ( hKey )
      RegCloseKey(hKey);
    if ( v12 )
    {
      for ( m = v12; m != *((LPVOID **)&v94 + 1); ++m )
      {
        if ( *m )
          CoTaskMemFree(*m);
      }
      operator delete(v12);
    }
    v30 = *a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    return 0LL;
  }
  if ( v28 )
  {
    v31 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0xE0,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)v28);
    if ( hKey )
      RegCloseKey(hKey);
    if ( v12 )
    {
      for ( n = v12; n != *((LPVOID **)&v94 + 1); ++n )
      {
        if ( *n )
          CoTaskMemFree(*n);
      }
      operator delete(v12);
    }
    v33 = *a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    return v31;
  }
  for ( ii = 0; ; ++ii )
  {
    cchValueName = 260;
    v34 = RegEnumValueW(hKey, ii, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL);
    if ( v34 == 259 )
    {
      if ( hKey )
        RegCloseKey(hKey);
      if ( v12 )
      {
        for ( jj = v12; jj != *((LPVOID **)&v94 + 1); ++jj )
        {
          if ( *jj )
            CoTaskMemFree(*jj);
        }
        operator delete(v12);
      }
      v36 = *a3;
      if ( *a3 )
      {
        *a3 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
      }
      return 0LL;
    }
    if ( v34 )
    {
      v37 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xEE,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)v34);
      if ( hKey )
        RegCloseKey(hKey);
      if ( v12 )
      {
        for ( kk = v12; kk != *((LPVOID **)&v94 + 1); ++kk )
        {
          if ( *kk )
            CoTaskMemFree(*kk);
        }
        operator delete(v12);
      }
      v39 = *a3;
      if ( *a3 )
      {
        *a3 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      }
      return v37;
    }
    cchValueName = 260;
    ThemeNameFromAppxName = ThemeAppModelWrapper::GetThemeNameFromAppxName(
                              ValueName,
                              (unsigned __int16 *)String1,
                              &cchValueName);
    v41 = ThemeNameFromAppxName;
    if ( ThemeNameFromAppxName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)ThemeNameFromAppxName);
      if ( hKey )
        RegCloseKey(hKey);
      if ( v12 )
      {
        for ( mm = v12; mm != *((LPVOID **)&v94 + 1); ++mm )
        {
          if ( *mm )
            CoTaskMemFree(*mm);
        }
        operator delete(v12);
      }
      v43 = *a3;
      if ( *a3 )
      {
        *a3 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
      }
      return v41;
    }
    v44 = 0;
    if ( v96 <= 0 )
      break;
    v45 = (LPCWCH *)v12;
    while ( CompareStringOrdinal(ValueName, -1, *v45, -1, 0) != 2 && CompareStringOrdinal(String1, -1, *v45, -1, 0) != 2 )
    {
      ++v44;
      ++v45;
      if ( v44 >= v96 )
        goto LABEL_126;
    }
LABEL_211:
    ;
  }
LABEL_126:
  pv = 0LL;
  AllThemes = ThemeAppModelWrapper::FindAllThemes(v100, &pv);
  v47 = AllThemes;
  if ( AllThemes < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x103,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)AllThemes);
    v48 = pv;
    if ( pv )
    {
      pv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v48 + 16LL))(v48);
    }
    if ( hKey )
      RegCloseKey(hKey);
    if ( v12 )
    {
      for ( nn = v12; nn != *((LPVOID **)&v94 + 1); ++nn )
      {
        if ( *nn )
          CoTaskMemFree(*nn);
      }
      operator delete(v12);
    }
    v50 = (_QWORD *)*a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*v50 + 16LL))(v50, *v50);
    }
    return v47;
  }
  v51 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)pv + 56LL))(pv, &v98);
  v52 = v51;
  if ( v51 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x105,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v51);
    v53 = pv;
    if ( pv )
    {
      pv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v53 + 16LL))(v53);
    }
    if ( hKey )
      RegCloseKey(hKey);
    if ( v12 )
    {
      for ( i1 = v12; i1 != *((LPVOID **)&v94 + 1); ++i1 )
      {
        if ( *i1 )
          CoTaskMemFree(*i1);
      }
      operator delete(v12);
    }
    v55 = (_QWORD *)*a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*v55 + 16LL))(v55, *v55);
    }
    return v52;
  }
  v103 = 0LL;
  for ( i2 = 0; ; ++i2 )
  {
    if ( i2 >= v98 )
      goto LABEL_209;
    v90 = 0LL;
    v57 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)pv + 48LL))(pv, i2, &v90);
    v58 = v57;
    if ( v57 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v57);
      v59 = v90;
      if ( v90 )
      {
        v90 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
      }
      WindowsDeleteString(0LL);
      v60 = pv;
      if ( pv )
      {
        pv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v60 + 16LL))(v60);
      }
      if ( hKey )
        RegCloseKey(hKey);
      if ( v12 )
      {
        for ( i3 = v12; i3 != *((LPVOID **)&v94 + 1); ++i3 )
        {
          if ( *i3 )
            CoTaskMemFree(*i3);
        }
        operator delete(v12);
      }
      v62 = (_QWORD *)*a3;
      if ( *a3 )
      {
        *a3 = 0LL;
        (*(void (__fastcall **)(_QWORD *, _QWORD))(*v62 + 16LL))(v62, *v62);
      }
      return v58;
    }
    bstrString = 0LL;
    v63 = v90;
    WindowsDeleteString(0LL);
    bstrString = 0LL;
    v64 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v63 + 160LL))(v63, &bstrString);
    v65 = v64;
    if ( v64 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v64);
      WindowsDeleteString((HSTRING)bstrString);
      bstrString = 0LL;
      v66 = v90;
      if ( v90 )
      {
        v90 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
      }
      WindowsDeleteString(0LL);
      v67 = pv;
      if ( pv )
      {
        pv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v67 + 16LL))(v67);
      }
      if ( hKey )
        RegCloseKey(hKey);
      if ( v12 )
      {
        for ( i4 = v12; i4 != *((LPVOID **)&v94 + 1); ++i4 )
        {
          if ( *i4 )
            CoTaskMemFree(*i4);
        }
        operator delete(v12);
      }
      v69 = (_QWORD *)*a3;
      if ( *a3 )
      {
        *a3 = 0LL;
        (*(void (__fastcall **)(_QWORD *, _QWORD))(*v69 + 16LL))(v69, *v69);
      }
      return v65;
    }
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)bstrString, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, ValueName, -1, 0) == 2 )
    {
      v71 = pv;
      v99 = pv;
      if ( pv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 8LL))(pv);
      v72 = ThemeAppModelWrapper::UninstallTheme(v71, ValueName, &v99);
      v73 = v72;
      if ( v72 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x111,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
          (const char *)(unsigned int)v72);
        WindowsDeleteString((HSTRING)bstrString);
        bstrString = 0LL;
        v74 = v90;
        if ( v90 )
        {
          v90 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
        }
        WindowsDeleteString(0LL);
        v75 = pv;
        if ( pv )
        {
          pv = 0LL;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v75 + 16LL))(v75);
        }
        if ( hKey )
          RegCloseKey(hKey);
        if ( v12 )
        {
          for ( i5 = v12; i5 != *((LPVOID **)&v94 + 1); ++i5 )
          {
            if ( *i5 )
              CoTaskMemFree(*i5);
          }
          operator delete(v12);
        }
        v77 = (_QWORD *)*a3;
        if ( *a3 )
        {
          *a3 = 0LL;
          (*(void (__fastcall **)(_QWORD *, _QWORD))(*v77 + 16LL))(v77, *v77);
        }
        return v73;
      }
      goto LABEL_207;
    }
    v81 = WindowsGetStringRawBuffer((HSTRING)bstrString, 0LL);
    if ( CompareStringOrdinal(v81, -1, String1, -1, 0) == 2 )
      break;
    WindowsDeleteString((HSTRING)bstrString);
    bstrString = 0LL;
    v89 = v90;
    if ( v90 )
    {
      v90 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 16LL))(v89);
    }
  }
  v82 = pv;
  v99 = pv;
  if ( pv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 8LL))(pv);
  v83 = ThemeAppModelWrapper::UninstallTheme(v82, String1, &v99);
  v84 = v83;
  if ( v83 >= 0 )
  {
LABEL_207:
    WindowsDeleteString((HSTRING)bstrString);
    bstrString = 0LL;
    v78 = v90;
    if ( v90 )
    {
      v90 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
    }
LABEL_209:
    WindowsDeleteString(0LL);
    v79 = pv;
    if ( pv )
    {
      pv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v79 + 16LL))(v79);
    }
    goto LABEL_211;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x116,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)(unsigned int)v83);
  WindowsDeleteString((HSTRING)bstrString);
  bstrString = 0LL;
  v85 = v90;
  if ( v90 )
  {
    v90 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
  }
  WindowsDeleteString(0LL);
  v86 = pv;
  if ( pv )
  {
    pv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v86 + 16LL))(v86);
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( v12 )
  {
    for ( i6 = v12; i6 != *((LPVOID **)&v94 + 1); ++i6 )
    {
      if ( *i6 )
        CoTaskMemFree(*i6);
    }
    operator delete(v12);
  }
  v88 = (_QWORD *)*a3;
  if ( *a3 )
  {
    *a3 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v88 + 16LL))(v88, *v88);
  }
  return v84;
}
