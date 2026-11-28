/*
 * XREFs of ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x180295934
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802954C8 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x180048D50 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180053B30 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180067070 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087B7C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x180259CC8 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x18027FCFC (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??1InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18028EEF0 (--1InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18028F418 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1802912FC (-FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z.c)
 *     ?StartActivity@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180293CC4 (-StartActivity@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?UpdateActiveToolIndex@@YAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x180294650 (-UpdateActiveToolIndex@@YAJPEBGAEBV-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z @ 0x18029AA9C (-IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z.c)
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ @ 0x18029AAD8 (-IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault(
        AppCustomizedMenuMap *this,
        const wchar_t *appId,
        int *defaultActionId,
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *actions)
{
  int *v4; // r12
  const char *v7; // r9
  unsigned int v8; // ebx
  const char *v9; // r9
  wil::srwlock *p_settingsDataLock; // rdi
  std::wstring *p_appIdString; // rcx
  unsigned int v12; // ebx
  __int64 v13; // r12
  const InputDialCommon::DefaultSettingsForApplications *v14; // r15
  int *Myfirst; // rax
  std::wstring *v16; // rcx
  HRESULT PerAppFromFallbackAppList; // eax
  unsigned int v18; // edx
  __int64 v19; // r14
  std::wstring *Ptr; // rcx
  std::wstring *v21; // rcx
  std::wstring *v22; // rcx
  InputDialCommon::InputDialMenuGlobalTool *v23; // rbx
  __int64 v24; // r14
  std::wstring *v25; // rcx
  int *v27; // r15
  unsigned __int64 v28; // rbx
  unsigned int v29; // r14d
  std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *v30; // r13
  __int64 v31; // rax
  HRESULT v32; // edx
  bool hasCustomization; // [rsp+30h] [rbp-2B8h] BYREF
  InputDialCommon::InputDialMenuGlobalTool _Val; // [rsp+34h] [rbp-2B4h] BYREF
  int isLocked; // [rsp+38h] [rbp-2B0h] BYREF
  int *v36; // [rsp+40h] [rbp-2A8h]
  std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *v37; // [rsp+48h] [rbp-2A0h]
  Windows::Data::Input::RadialControllerActions configs; // [rsp+50h] [rbp-298h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-228h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+C8h] [rbp-220h]
  Windows::Data::Input::RadialControllerActions __that; // [rsp+D0h] [rbp-218h] BYREF
  std::wstring appIdString; // [rsp+138h] [rbp-1B0h] BYREF
  InputDial::InputDialTelemetry::InitializeGlobalToolsActivity activity; // [rsp+160h] [rbp-188h] BYREF
  void *retaddr; // [rsp+2E8h] [rbp+0h]

  v39 = -2LL;
  v37 = actions;
  v4 = defaultActionId;
  v36 = defaultActionId;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "InitializeGlobalToolsActivity",
    (bool)defaultActionId);
  activity.__vftable = (InputDial::InputDialTelemetry::InitializeGlobalToolsActivity_vtbl *)InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::`vftable';
  InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::StartActivity(&activity);
  appIdString._Myres = 7LL;
  appIdString._Mysize = 0LL;
  appIdString._Bx._Buf[0] = 0;
  if ( *v4 != 256 )
    *v4 = -1;
  isLocked = 0;
  if ( !SystemParametersInfoW(0xAAu, 0, &isLocked, 0) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      0x592u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v7);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x594u,
    "_GetGlobalToolsFromSettingsWithDefault: appId=%ws, isLock=%d",
    appId,
    isLocked);
  if ( !appId )
  {
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x596u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      -2147024809);
LABEL_49:
    std::wstring::_Tidy(&appIdString, 1, 0LL);
    InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::~InitializeGlobalToolsActivity(&activity);
    return v8;
  }
  try
  {
    if ( isLocked )
      std::wstring::assign(&appIdString, L"Microsoft.LockApp_cw5n1h2txyewy!WindowsDefaultLockScreen");
    else
      std::wstring::assign(&appIdString, appId);
  }
  catch ( ... )
  {
    _Val = wil::details::in1diag3::Return_CaughtException(
             retaddr,
             0x5A4u,
             "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
             v9);
    std::wstring::_Tidy(&appIdString, 1, 0LL);
    InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::~InitializeGlobalToolsActivity(&activity);
    return (unsigned int)_Val;
  }
  p_settingsDataLock = &this->_settingsDataLock;
  AcquireSRWLockShared(&this->_settingsDataLock.m_lock);
  lock.m_ptr = &this->_settingsDataLock.m_lock;
  memset(&configs, 0, 24);
  configs.defaultActionIndex = -1;
  configs.defaultActionId = -1;
  memset(&configs.triggers, 0, sizeof(configs.triggers));
  hasCustomization = 0;
  if ( InputGlobalToolHandler::IsTaskViewVisible(this->_globalToolsHandler._Ptr) )
  {
    p_appIdString = &appIdString;
    if ( appIdString._Myres >= 8 )
      p_appIdString = (std::wstring *)appIdString._Bx._Ptr;
    if ( InputGlobalToolHandler::IsStringEqualIgnoreCase(p_appIdString->_Bx._Buf, L"Microsoft.Windows.Explorer") )
    {
      v12 = 0;
      v13 = 0LL;
      v14 = InputDialCommon::c_defaultSettings;
      while ( !InputGlobalToolHandler::IsStringEqualIgnoreCase(v14->appId, L"AppSwitch") )
      {
        ++v12;
        ++v13;
        ++v14;
        if ( v12 >= 9 )
        {
          v4 = v36;
          goto LABEL_18;
        }
      }
      v19 = 0LL;
      if ( InputDialCommon::c_defaultSettings[v12].actionsCount )
      {
        do
        {
          _Val = InputDialCommon::c_defaultSettings[v13].actions[v19];
          std::vector<int>::push_back((std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *)&configs, &_Val);
          v19 = (unsigned int)(v19 + 1);
        }
        while ( (unsigned int)v19 < InputDialCommon::c_defaultSettings[v13].actionsCount );
      }
      configs.defaultActionId = InputDialCommon::c_defaultSettings[v12].defaultActionId;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x4F0u,
        "_GetGlobalToolsFromSettingsWithDefault: fallback default found for appid=%ws",
        L"AppSwitch");
      v4 = v36;
      goto LABEL_37;
    }
  }
  Ptr = &appIdString;
  if ( appIdString._Myres >= 8 )
    Ptr = (std::wstring *)appIdString._Bx._Ptr;
  if ( !InputGlobalToolHandler::IsStringEqualIgnoreCase(Ptr->_Bx._Buf, L"Global") )
  {
    v21 = &appIdString;
    if ( appIdString._Myres >= 8 )
      v21 = (std::wstring *)appIdString._Bx._Ptr;
    PerAppFromFallbackAppList = FindPerAppFromFallbackAppList(
                                  v21->_Bx._Buf,
                                  &hasCustomization,
                                  (std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *)&configs);
    v8 = PerAppFromFallbackAppList;
    if ( PerAppFromFallbackAppList < 0 )
    {
      v18 = 1459;
      goto LABEL_47;
    }
    if ( hasCustomization )
    {
LABEL_37:
      v22 = &appIdString;
      if ( appIdString._Myres >= 8 )
        v22 = (std::wstring *)appIdString._Bx._Ptr;
      PerAppFromFallbackAppList = UpdateActiveToolIndex(v22->_Bx._Buf, &this->_activeToolIdForApp, 0, &configs);
      v8 = PerAppFromFallbackAppList;
      if ( PerAppFromFallbackAppList < 0 )
      {
        v18 = 1464;
        goto LABEL_47;
      }
      goto LABEL_51;
    }
  }
LABEL_18:
  Windows::Data::Input::RadialControllerActions::operator=(
    &configs,
    (const std::vector<unsigned int> *)&this->_settingsData);
  Myfirst = configs.actions._Myfirst;
  if ( configs.actions._Myfirst == configs.actions._Mylast )
    goto LABEL_41;
  do
  {
    if ( *Myfirst != -1 )
      break;
    ++Myfirst;
  }
  while ( Myfirst != configs.actions._Mylast );
  if ( Myfirst == configs.actions._Mylast )
  {
LABEL_41:
    memset(&__that, 0, 24);
    __that.defaultActionIndex = -1;
    __that.defaultActionId = -1;
    memset(&__that.triggers, 0, sizeof(__that.triggers));
    Windows::Data::Input::RadialControllerActions::operator=(&configs, (const std::vector<unsigned int> *)&__that);
    Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&__that.triggers);
    std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&__that);
    v23 = (InputDialCommon::InputDialMenuGlobalTool *)InputDialCommon::c_defaultGlobalTools;
    v24 = 5LL;
    do
    {
      _Val = *v23;
      std::vector<int>::push_back((std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *)&configs, &_Val);
      ++v23;
      --v24;
    }
    while ( v24 );
    v25 = &appIdString;
    if ( appIdString._Myres >= 8 )
      v25 = (std::wstring *)appIdString._Bx._Ptr;
    PerAppFromFallbackAppList = UpdateActiveToolIndex(v25->_Bx._Buf, &this->_activeToolIdForApp, 1, &configs);
    v8 = PerAppFromFallbackAppList;
    if ( PerAppFromFallbackAppList < 0 )
    {
      v18 = 1482;
LABEL_47:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        PerAppFromFallbackAppList);
      Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&configs.triggers);
      std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&configs);
      if ( this != (AppCustomizedMenuMap *)-48LL )
        ReleaseSRWLockShared(&this->_settingsDataLock.m_lock);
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
    v16 = &appIdString;
    if ( appIdString._Myres >= 8 )
      v16 = (std::wstring *)appIdString._Bx._Ptr;
    PerAppFromFallbackAppList = UpdateActiveToolIndex(v16->_Bx._Buf, &this->_activeToolIdForApp, 0, &configs);
    v8 = PerAppFromFallbackAppList;
    if ( PerAppFromFallbackAppList < 0 )
    {
      v18 = 1488;
      goto LABEL_47;
    }
  }
LABEL_51:
  v27 = configs.actions._Myfirst;
  v28 = configs.actions._Mylast - configs.actions._Myfirst;
  if ( !v28 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x5D5u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp");
    __debugbreak();
  }
  if ( *v4 != 256 )
    *v4 = configs.defaultActionId;
  v29 = 0;
  v30 = v37;
  v31 = 0LL;
  do
  {
    if ( (unsigned int)v27[v31] <= 0x200 )
    {
      _Val = v27[v31];
      std::vector<int>::push_back(v30, &_Val);
    }
    v31 = ++v29;
  }
  while ( v29 < v28 );
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x5E9u,
    "_GetGlobalToolsFromSettingsWithDefault: defaultActionId=%d, actions.size()=%d",
    *v4,
    v30->_Mylast - v30->_Myfirst);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v32);
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&configs.triggers);
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&configs);
  if ( p_settingsDataLock )
    ReleaseSRWLockShared(&p_settingsDataLock->m_lock);
  std::wstring::_Tidy(&appIdString, 1, 0LL);
  InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::~InitializeGlobalToolsActivity(&activity);
  return 0LL;
}
