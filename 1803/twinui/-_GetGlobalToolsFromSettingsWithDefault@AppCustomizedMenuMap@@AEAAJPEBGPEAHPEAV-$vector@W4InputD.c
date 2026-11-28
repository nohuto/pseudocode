/*
 * XREFs of ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x180207200
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180206DAC (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180018210 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180023E0C (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800962CC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A8398 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112F80 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801E5648 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801ECE84 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x1801F0980 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??1InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802008C0 (--1InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180200DCC (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x180202B40 (-FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z.c)
 *     ?StartActivity@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180205558 (-StartActivity@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?UpdateActiveToolIndex@@YAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x180205DD8 (-UpdateActiveToolIndex@@YAJPEBGAEBV-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?push_back@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z @ 0x18020AAB4 (-push_back@-$vector@KV-$allocator@K@std@@@std@@QEAAXAEBK@Z.c)
 *     ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z @ 0x18020C784 (-IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z.c)
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ @ 0x18020C7B4 (-IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault(
        __int64 a1,
        void *a2,
        _DWORD *a3,
        _QWORD *a4)
{
  _QWORD *v4; // r12
  _DWORD *v5; // r15
  unsigned int v8; // esi
  const char *v9; // r9
  const char *v11; // r9
  const WCHAR *v12; // rcx
  unsigned int v13; // edi
  __int64 v14; // r15
  PCNZWCH *v15; // r14
  _DWORD *v16; // rax
  unsigned int *v17; // rdi
  __int64 v18; // r14
  PCNZWCH *v19; // rcx
  int updated; // edi
  __int64 v21; // rdx
  unsigned int v22; // r14d
  __int64 v23; // rdi
  wchar_t **v24; // r15
  const WCHAR *v25; // rcx
  const WCHAR *v26; // rcx
  int PerAppFromFallbackAppList; // eax
  PCNZWCH *v28; // rcx
  const char *v29; // r9
  PCNZWCH *v30; // rcx
  __int64 v31; // r14
  unsigned __int64 v32; // rdi
  __int64 v33; // rax
  bool v34; // [rsp+30h] [rbp-2B8h] BYREF
  unsigned int v35; // [rsp+34h] [rbp-2B4h] BYREF
  int pvParam; // [rsp+38h] [rbp-2B0h] BYREF
  _DWORD *v37; // [rsp+40h] [rbp-2A8h]
  __int128 v38; // [rsp+50h] [rbp-298h] BYREF
  __int64 v39; // [rsp+60h] [rbp-288h]
  __int64 v40; // [rsp+68h] [rbp-280h]
  _OWORD v41[4]; // [rsp+70h] [rbp-278h] BYREF
  __int64 v42; // [rsp+B0h] [rbp-238h]
  _QWORD *v43; // [rsp+C0h] [rbp-228h]
  __int64 v44; // [rsp+C8h] [rbp-220h]
  __int64 v45; // [rsp+D0h] [rbp-218h]
  __int128 v46; // [rsp+D8h] [rbp-210h] BYREF
  __int64 v47; // [rsp+E8h] [rbp-200h]
  __int64 v48; // [rsp+F0h] [rbp-1F8h]
  _OWORD v49[4]; // [rsp+F8h] [rbp-1F0h] BYREF
  __int64 v50; // [rsp+138h] [rbp-1B0h]
  PCNZWCH lpString1[3]; // [rsp+140h] [rbp-1A8h] BYREF
  unsigned __int64 v52; // [rsp+158h] [rbp-190h]
  _QWORD v53[40]; // [rsp+160h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  v44 = -2LL;
  v4 = a4;
  v43 = a4;
  v5 = a3;
  v37 = a3;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v53,
    (__int64)"InitializeGlobalToolsActivity");
  v53[0] = &InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::`vftable';
  InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::StartActivity((InputDial::InputDialTelemetry::InitializeGlobalToolsActivity *)v53);
  v52 = 7LL;
  v8 = 0;
  lpString1[2] = 0LL;
  LOWORD(lpString1[0]) = 0;
  if ( *v5 != 256 )
    *v5 = -1;
  pvParam = 0;
  if ( !SystemParametersInfoW(0xAAu, 0, &pvParam, 0) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x58D,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v9);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x58Fu,
    "_GetGlobalToolsFromSettingsWithDefault: appId=%ws, isLock=%d",
    a2,
    pvParam);
  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1425LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)0x80070057LL);
    std::wstring::_Tidy((void **)lpString1, 1, 0LL);
    InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::~InitializeGlobalToolsActivity((InputDial::InputDialTelemetry::InitializeGlobalToolsActivity *)v53);
    return 2147942487LL;
  }
  try
  {
    if ( pvParam )
      std::wstring::assign((void **)lpString1, L"Microsoft.LockApp_cw5n1h2txyewy!WindowsDefaultLockScreen");
    else
      std::wstring::assign((void **)lpString1, a2);
  }
  catch ( ... )
  {
    v35 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x59F,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            v11);
    std::wstring::_Tidy((void **)lpString1, 1, 0LL);
    InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::~InitializeGlobalToolsActivity((InputDial::InputDialTelemetry::InitializeGlobalToolsActivity *)v53);
    return v35;
  }
  AcquireSRWLockShared((PSRWLOCK)(a1 + 48));
  v45 = a1 + 48;
  v38 = 0LL;
  v39 = 0LL;
  v40 = -1LL;
  memset(v41, 0, sizeof(v41));
  v42 = 0LL;
  v34 = 0;
  if ( InputGlobalToolHandler::IsTaskViewVisible(*(InputGlobalToolHandler **)(a1 + 256)) )
  {
    v12 = (const WCHAR *)lpString1;
    if ( v52 >= 8 )
      v12 = lpString1[0];
    if ( InputGlobalToolHandler::IsStringEqualIgnoreCase(v12, L"Microsoft.Windows.Explorer") )
    {
      v13 = 0;
      v14 = 0LL;
      v15 = (PCNZWCH *)&off_180551E70;
      while ( !InputGlobalToolHandler::IsStringEqualIgnoreCase(*v15, L"AppSwitch") )
      {
        ++v13;
        ++v14;
        v15 += 3;
        if ( v13 >= 9 )
        {
          v5 = v37;
          goto LABEL_18;
        }
      }
      v22 = 0;
      v23 = 3LL * (int)v13;
      if ( LODWORD((&off_180551E70)[v23 + 1]) )
      {
        v24 = &(&off_180551E70)[3 * v14];
        do
        {
          v35 = *(_DWORD *)&v24[1][2 * v22];
          std::vector<unsigned long>::push_back(&v38, &v35);
          ++v22;
        }
        while ( v22 < *((_DWORD *)v24 + 4) );
        v4 = v43;
      }
      HIDWORD(v40) = *((_DWORD *)&off_180551E70 + 2 * v23 + 5);
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x4F0u,
        "_GetGlobalToolsFromSettingsWithDefault: fallback default found for appid=%ws",
        L"AppSwitch");
      v5 = v37;
      goto LABEL_42;
    }
  }
  v25 = (const WCHAR *)lpString1;
  if ( v52 >= 8 )
    v25 = lpString1[0];
  if ( !InputGlobalToolHandler::IsStringEqualIgnoreCase(v25, L"Global") )
  {
    v26 = (const WCHAR *)lpString1;
    if ( v52 >= 8 )
      v26 = lpString1[0];
    PerAppFromFallbackAppList = FindPerAppFromFallbackAppList(
                                  v26,
                                  &v34,
                                  (struct Windows::Data::Input::RadialControllerActions *)&v38);
    updated = PerAppFromFallbackAppList;
    if ( PerAppFromFallbackAppList < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1454LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)PerAppFromFallbackAppList);
      Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v41);
      std::vector<HWND__ *>::_Tidy((__int64)&v38);
      if ( a1 == -48 )
      {
LABEL_40:
        std::wstring::_Tidy((void **)lpString1, 1, 0LL);
        InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::~InitializeGlobalToolsActivity((InputDial::InputDialTelemetry::InitializeGlobalToolsActivity *)v53);
        return (unsigned int)updated;
      }
LABEL_39:
      ReleaseSRWLockShared((PSRWLOCK)(a1 + 48));
      goto LABEL_40;
    }
    if ( v34 )
    {
LABEL_42:
      v28 = lpString1;
      if ( v52 >= 8 )
        v28 = (PCNZWCH *)lpString1[0];
      updated = UpdateActiveToolIndex(v28, (_QWORD *)(a1 + 240), 0, (__int64)&v38);
      if ( updated < 0 )
      {
        v21 = 1459LL;
        goto LABEL_46;
      }
      goto LABEL_54;
    }
  }
LABEL_18:
  Windows::Data::Input::RadialControllerActions::operator=((__int64)&v38, a1 + 56);
  v16 = (_DWORD *)v38;
  if ( (_QWORD)v38 == *((_QWORD *)&v38 + 1) )
    goto LABEL_21;
  while ( *v16 == -1 )
  {
    if ( ++v16 == *((_DWORD **)&v38 + 1) )
      goto LABEL_21;
  }
  if ( v16 == *((_DWORD **)&v38 + 1) )
  {
LABEL_21:
    v46 = 0LL;
    v47 = 0LL;
    v48 = -1LL;
    memset(v49, 0, sizeof(v49));
    v50 = 0LL;
    Windows::Data::Input::RadialControllerActions::operator=((__int64)&v38, (__int64)&v46);
    Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v49);
    std::vector<HWND__ *>::_Tidy((__int64)&v46);
    v17 = (unsigned int *)&unk_18045DA48;
    v18 = 5LL;
    do
    {
      v35 = *v17;
      std::vector<unsigned long>::push_back(&v38, &v35);
      ++v17;
      --v18;
    }
    while ( v18 );
    v19 = lpString1;
    if ( v52 >= 8 )
      v19 = (PCNZWCH *)lpString1[0];
    updated = UpdateActiveToolIndex(v19, (_QWORD *)(a1 + 240), 1, (__int64)&v38);
    if ( updated < 0 )
    {
      v21 = 1477LL;
      goto LABEL_46;
    }
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x5C7u,
      "_GetGlobalToolsFromSettingsWithDefault: fallback default to global.");
  }
  else
  {
    v30 = lpString1;
    if ( v52 >= 8 )
      v30 = (PCNZWCH *)lpString1[0];
    updated = UpdateActiveToolIndex(v30, (_QWORD *)(a1 + 240), 0, (__int64)&v38);
    if ( updated < 0 )
    {
      v21 = 1483LL;
LABEL_46:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)updated);
      Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v41);
      std::vector<HWND__ *>::_Tidy((__int64)&v38);
      if ( a1 == -48 )
        goto LABEL_40;
      goto LABEL_39;
    }
  }
LABEL_54:
  v31 = v38;
  v32 = (__int64)(*((_QWORD *)&v38 + 1) - v38) >> 2;
  if ( !v32 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1488LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v29);
    __debugbreak();
  }
  if ( *v5 != 256 )
    *v5 = HIDWORD(v40);
  v33 = 0LL;
  do
  {
    if ( *(_DWORD *)(v31 + 4 * v33) <= 0x200u )
    {
      v35 = *(_DWORD *)(v31 + 4 * v33);
      std::vector<unsigned long>::push_back(v4, &v35);
    }
    v33 = ++v8;
  }
  while ( v8 < v32 );
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x5E4u,
    "_GetGlobalToolsFromSettingsWithDefault: defaultActionId=%d, actions.size()=%d",
    *v5,
    (__int64)(v4[1] - *v4) >> 2);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v53);
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v41);
  std::vector<HWND__ *>::_Tidy((__int64)&v38);
  if ( a1 != -48 )
    ReleaseSRWLockShared((PSRWLOCK)(a1 + 48));
  std::wstring::_Tidy((void **)lpString1, 1, 0LL);
  InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::~InitializeGlobalToolsActivity((InputDial::InputDialTelemetry::InitializeGlobalToolsActivity *)v53);
  return 0LL;
}
