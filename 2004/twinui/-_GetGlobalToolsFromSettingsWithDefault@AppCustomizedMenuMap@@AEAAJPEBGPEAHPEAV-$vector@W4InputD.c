/*
 * XREFs of ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x180260518
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802600AC (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180052140 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180065130 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800683E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18007D0A8 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009C9A4 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18010E638 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801624F4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x180233148 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 *     ??1InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802595D4 (--1InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x180259684 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18025A024 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18025BF30 (-FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z.c)
 *     ?StartActivity@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x18025E910 (-StartActivity@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?UpdateActiveToolIndex@@YAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18025F0B4 (-UpdateActiveToolIndex@@YAJPEBGAEBV-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z @ 0x18026D30C (-IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z.c)
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ @ 0x18026D348 (-IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault(
        __int64 a1,
        void *a2,
        int *a3,
        __int64 *a4)
{
  int *v4; // r12
  const char *v7; // r9
  unsigned int v8; // ebx
  const char *v9; // r9
  RTL_SRWLOCK *v10; // rdi
  const WCHAR *v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // r12
  PCNZWCH *v14; // r15
  _DWORD *v15; // rax
  PCNZWCH *v16; // rcx
  int PerAppFromFallbackAppList; // eax
  const char *v18; // r9
  __int64 v19; // rdx
  __int64 v20; // r14
  const WCHAR *v21; // rcx
  const WCHAR *v22; // rcx
  PCNZWCH *v23; // rcx
  unsigned int *v24; // rbx
  __int64 v25; // r14
  PCNZWCH *v26; // rcx
  __int64 v28; // r15
  unsigned __int64 v29; // rbx
  unsigned int v30; // r14d
  __int64 *v31; // r13
  __int64 v32; // rax
  unsigned int v33; // edx
  bool v34; // [rsp+30h] [rbp-2B8h] BYREF
  unsigned int v35; // [rsp+34h] [rbp-2B4h] BYREF
  int pvParam; // [rsp+38h] [rbp-2B0h] BYREF
  int *v37; // [rsp+40h] [rbp-2A8h]
  __int64 *v38; // [rsp+48h] [rbp-2A0h]
  __int128 v39; // [rsp+50h] [rbp-298h] BYREF
  __int64 v40; // [rsp+60h] [rbp-288h]
  int v41; // [rsp+68h] [rbp-280h]
  int v42; // [rsp+6Ch] [rbp-27Ch]
  _OWORD v43[4]; // [rsp+70h] [rbp-278h] BYREF
  __int64 v44; // [rsp+B0h] [rbp-238h]
  __int64 v45; // [rsp+C0h] [rbp-228h]
  __int64 v46; // [rsp+C8h] [rbp-220h]
  __int128 v47; // [rsp+D0h] [rbp-218h] BYREF
  __int64 v48; // [rsp+E0h] [rbp-208h]
  int v49; // [rsp+E8h] [rbp-200h]
  int v50; // [rsp+ECh] [rbp-1FCh]
  _OWORD v51[4]; // [rsp+F0h] [rbp-1F8h] BYREF
  __int64 v52; // [rsp+130h] [rbp-1B8h]
  PCNZWCH lpString1[3]; // [rsp+138h] [rbp-1B0h] BYREF
  unsigned __int64 v54; // [rsp+150h] [rbp-198h]
  _QWORD v55[40]; // [rsp+160h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  v45 = -2LL;
  v38 = a4;
  v4 = a3;
  v37 = a3;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v55,
    (__int64)"InitializeGlobalToolsActivity");
  v55[0] = &InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::`vftable';
  InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::StartActivity((InputDial::InputDialTelemetry::InitializeGlobalToolsActivity *)v55);
  v54 = 7LL;
  lpString1[2] = 0LL;
  LOWORD(lpString1[0]) = 0;
  if ( *v4 != 256 )
    *v4 = -1;
  pvParam = 0;
  if ( !SystemParametersInfoW(0xAAu, 0, &pvParam, 0) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x592,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v7);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x594u,
    "_GetGlobalToolsFromSettingsWithDefault: appId=%ws, isLock=%d",
    a2,
    pvParam);
  if ( !a2 )
  {
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x596,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)0x80070057LL);
LABEL_49:
    std::wstring::_Tidy((void **)lpString1, 1, 0LL);
    InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::~InitializeGlobalToolsActivity((InputDial::InputDialTelemetry::InitializeGlobalToolsActivity *)v55);
    return v8;
  }
  try
  {
    if ( pvParam )
      std::wstring::assign(lpString1, L"Microsoft.LockApp_cw5n1h2txyewy!WindowsDefaultLockScreen");
    else
      std::wstring::assign(lpString1, a2);
  }
  catch ( ... )
  {
    v35 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x5A4,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            v9);
    std::wstring::_Tidy((void **)lpString1, 1, 0LL);
    InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::~InitializeGlobalToolsActivity((InputDial::InputDialTelemetry::InitializeGlobalToolsActivity *)v55);
    return v35;
  }
  v10 = (RTL_SRWLOCK *)(a1 + 48);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 48));
  v46 = a1 + 48;
  v39 = 0LL;
  v40 = 0LL;
  v41 = -1;
  v42 = -1;
  memset(v43, 0, sizeof(v43));
  v44 = 0LL;
  v34 = 0;
  if ( InputGlobalToolHandler::IsTaskViewVisible(*(InputGlobalToolHandler **)(a1 + 256)) )
  {
    v11 = (const WCHAR *)lpString1;
    if ( v54 >= 8 )
      v11 = lpString1[0];
    if ( InputGlobalToolHandler::IsStringEqualIgnoreCase(v11, L"Microsoft.Windows.Explorer") )
    {
      v12 = 0;
      v13 = 0LL;
      v14 = (PCNZWCH *)&off_1805951D0;
      while ( !InputGlobalToolHandler::IsStringEqualIgnoreCase(*v14, L"AppSwitch") )
      {
        ++v12;
        ++v13;
        v14 += 3;
        if ( v12 >= 9 )
        {
          v4 = v37;
          goto LABEL_18;
        }
      }
      v20 = 0LL;
      if ( LODWORD((&off_1805951D0)[3 * (int)v12 + 1]) )
      {
        do
        {
          v35 = *(_DWORD *)&(*(&off_1805951D0 + 3 * v13 + 1))[2 * v20];
          std::vector<int>::push_back((__int64 *)&v39, &v35);
          v20 = (unsigned int)(v20 + 1);
        }
        while ( (unsigned int)v20 < LODWORD((&off_1805951D0)[3 * v13 + 1]) );
      }
      v42 = *((_DWORD *)&off_1805951D0 + 6 * (int)v12 + 5);
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x4F0u,
        "_GetGlobalToolsFromSettingsWithDefault: fallback default found for appid=%ws",
        L"AppSwitch");
      v4 = v37;
      goto LABEL_37;
    }
  }
  v21 = (const WCHAR *)lpString1;
  if ( v54 >= 8 )
    v21 = lpString1[0];
  if ( !InputGlobalToolHandler::IsStringEqualIgnoreCase(v21, L"Global") )
  {
    v22 = (const WCHAR *)lpString1;
    if ( v54 >= 8 )
      v22 = lpString1[0];
    PerAppFromFallbackAppList = FindPerAppFromFallbackAppList(
                                  v22,
                                  &v34,
                                  (struct Windows::Data::Input::RadialControllerActions *)&v39);
    v8 = PerAppFromFallbackAppList;
    if ( PerAppFromFallbackAppList < 0 )
    {
      v19 = 1459LL;
      goto LABEL_47;
    }
    if ( v34 )
    {
LABEL_37:
      v23 = lpString1;
      if ( v54 >= 8 )
        v23 = (PCNZWCH *)lpString1[0];
      PerAppFromFallbackAppList = UpdateActiveToolIndex(v23, a1 + 240, 0, (__int64)&v39);
      v8 = PerAppFromFallbackAppList;
      if ( PerAppFromFallbackAppList < 0 )
      {
        v19 = 1464LL;
        goto LABEL_47;
      }
      goto LABEL_51;
    }
  }
LABEL_18:
  Windows::Data::Input::RadialControllerActions::operator=((__int64)&v39, a1 + 56);
  v15 = (_DWORD *)v39;
  if ( (_QWORD)v39 == *((_QWORD *)&v39 + 1) )
    goto LABEL_41;
  do
  {
    if ( *v15 != -1 )
      break;
    ++v15;
  }
  while ( v15 != *((_DWORD **)&v39 + 1) );
  if ( v15 == *((_DWORD **)&v39 + 1) )
  {
LABEL_41:
    v47 = 0LL;
    v48 = 0LL;
    v49 = -1;
    v50 = -1;
    memset(v51, 0, sizeof(v51));
    v52 = 0LL;
    Windows::Data::Input::RadialControllerActions::operator=((__int64)&v39, (__int64)&v47);
    Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v51);
    std::vector<HWND__ *>::_Tidy((__int64)&v47);
    v24 = (unsigned int *)&unk_180495358;
    v25 = 5LL;
    do
    {
      v35 = *v24;
      std::vector<int>::push_back((__int64 *)&v39, &v35);
      ++v24;
      --v25;
    }
    while ( v25 );
    v26 = lpString1;
    if ( v54 >= 8 )
      v26 = (PCNZWCH *)lpString1[0];
    PerAppFromFallbackAppList = UpdateActiveToolIndex(v26, a1 + 240, 1, (__int64)&v39);
    v8 = PerAppFromFallbackAppList;
    if ( PerAppFromFallbackAppList < 0 )
    {
      v19 = 1482LL;
LABEL_47:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)PerAppFromFallbackAppList);
      Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v43);
      std::vector<HWND__ *>::_Tidy((__int64)&v39);
      if ( a1 != -48 )
        ReleaseSRWLockShared((PSRWLOCK)(a1 + 48));
      goto LABEL_49;
    }
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x5CCu,
      "_GetGlobalToolsFromSettingsWithDefault: fallback default to global.");
  }
  else
  {
    v16 = lpString1;
    if ( v54 >= 8 )
      v16 = (PCNZWCH *)lpString1[0];
    PerAppFromFallbackAppList = UpdateActiveToolIndex(v16, a1 + 240, 0, (__int64)&v39);
    v8 = PerAppFromFallbackAppList;
    if ( PerAppFromFallbackAppList < 0 )
    {
      v19 = 1488LL;
      goto LABEL_47;
    }
  }
LABEL_51:
  v28 = v39;
  v29 = (__int64)(*((_QWORD *)&v39 + 1) - v39) >> 2;
  if ( !v29 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5D5,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v18);
    __debugbreak();
  }
  if ( *v4 != 256 )
    *v4 = v42;
  v30 = 0;
  v31 = v38;
  v32 = 0LL;
  do
  {
    if ( *(_DWORD *)(v28 + 4 * v32) <= 0x200u )
    {
      v35 = *(_DWORD *)(v28 + 4 * v32);
      std::vector<int>::push_back(v31, &v35);
    }
    v32 = ++v30;
  }
  while ( v30 < v29 );
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x5E9u,
    "_GetGlobalToolsFromSettingsWithDefault: defaultActionId=%d, actions.size()=%d",
    *v4,
    (v31[1] - *v31) >> 2);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v55,
    v33);
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v43);
  std::vector<HWND__ *>::_Tidy((__int64)&v39);
  if ( v10 )
    ReleaseSRWLockShared(v10);
  std::wstring::_Tidy((void **)lpString1, 1, 0LL);
  InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::~InitializeGlobalToolsActivity((InputDial::InputDialTelemetry::InitializeGlobalToolsActivity *)v55);
  return 0LL;
}
