/*
 * XREFs of ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1802A09A0
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802A07EC (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180087CFC (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180087F18 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800883FC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180088D70 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180088E04 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180176074 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x18028B618 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??1InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180299E60 (--1InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18029A340 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18029C430 (-FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z.c)
 *     ?StartActivity@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x18029EFEC (-StartActivity@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?UpdateActiveToolIndex@@YAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18029F86C (-UpdateActiveToolIndex@@YAJPEBGAEBV-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z @ 0x1802A5BC4 (-IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z.c)
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ @ 0x1802A5BF4 (-IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x1802A7938 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault(
        AppCustomizedMenuMap *this,
        const wchar_t *appId,
        int *defaultActionId,
        std::vector<int> *actions)
{
  std::vector<int> *v4; // r12
  int *v5; // r15
  unsigned int v8; // esi
  const char *v9; // r9
  const char *v11; // r9
  std::wstring *p_appIdString; // rcx
  unsigned int v13; // edi
  __int64 v14; // r15
  const InputDialCommon::DefaultSettingsForApplications *v15; // r14
  unsigned int v16; // r14d
  __int64 v17; // rdi
  const InputDialCommon::DefaultSettingsForApplications *v18; // r15
  std::wstring *Ptr; // rcx
  std::wstring *v20; // rcx
  HRESULT PerAppFromFallbackAppList; // eax
  HRESULT updated; // edi
  std::wstring *v23; // rcx
  unsigned int v24; // edx
  int *Myfirst; // rax
  std::wstring *v26; // rcx
  int *v27; // rdi
  __int64 v28; // r14
  std::wstring *v29; // rcx
  int *v30; // r14
  unsigned __int64 v31; // rdi
  __int64 v32; // rax
  HRESULT v33; // edx
  bool hasCustomization; // [rsp+30h] [rbp-2B8h] BYREF
  int _Val; // [rsp+34h] [rbp-2B4h] BYREF
  int isLocked; // [rsp+38h] [rbp-2B0h] BYREF
  int *v37; // [rsp+40h] [rbp-2A8h]
  Windows::Data::Input::RadialControllerActions configs; // [rsp+50h] [rbp-298h] BYREF
  std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *v39; // [rsp+C0h] [rbp-228h]
  __int64 v40; // [rsp+C8h] [rbp-220h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+D0h] [rbp-218h]
  Windows::Data::Input::RadialControllerActions __that; // [rsp+D8h] [rbp-210h] BYREF
  std::wstring appIdString; // [rsp+140h] [rbp-1A8h] BYREF
  InputDial::InputDialTelemetry::InitializeGlobalToolsActivity activity; // [rsp+160h] [rbp-188h] BYREF
  void *retaddr; // [rsp+2E8h] [rbp+0h]

  v40 = -2LL;
  v4 = actions;
  v39 = (std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *)actions;
  v5 = defaultActionId;
  v37 = defaultActionId;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "InitializeGlobalToolsActivity",
    (bool)defaultActionId);
  activity.__vftable = (InputDial::InputDialTelemetry::InitializeGlobalToolsActivity_vtbl *)InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::`vftable';
  InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::StartActivity(&activity);
  appIdString._Myres = 7LL;
  v8 = 0;
  appIdString._Mysize = 0LL;
  appIdString._Bx._Buf[0] = 0;
  if ( *v5 != 256 )
    *v5 = -1;
  isLocked = 0;
  if ( !SystemParametersInfoW(0xAAu, 0, &isLocked, 0) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      0x596u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v9);
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alcustomizedappstate.cpp",
    "na",
    0x598u,
    "_GetGlobalToolsFromSettingsWithDefault: appId=%ws, isLock=%d",
    appId,
    isLocked);
  if ( !appId )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x59Au,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      -2147024809);
    std::wstring::_Tidy(&appIdString, 1, 0LL);
    InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::~InitializeGlobalToolsActivity(&activity);
    return 2147942487LL;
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
             0x5A8u,
             "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
             v11);
    std::wstring::_Tidy(&appIdString, 1, 0LL);
    InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::~InitializeGlobalToolsActivity(&activity);
    return (unsigned int)_Val;
  }
  AcquireSRWLockShared(&this->_settingsDataLock.m_lock);
  lock.m_ptr = &this->_settingsDataLock.m_lock;
  memset(&configs, 0, 24);
  *(_QWORD *)&configs.defaultActionIndex = -1LL;
  memset(&configs.triggers, 0, sizeof(configs.triggers));
  hasCustomization = 0;
  if ( !InputGlobalToolHandler::IsTaskViewVisible(this->_globalToolsHandler._Ptr) )
    goto LABEL_23;
  p_appIdString = &appIdString;
  if ( appIdString._Myres >= 8 )
    p_appIdString = (std::wstring *)appIdString._Bx._Ptr;
  if ( InputGlobalToolHandler::IsStringEqualIgnoreCase(p_appIdString->_Bx._Buf, L"Microsoft.Windows.Explorer") )
  {
    v13 = 0;
    v14 = 0LL;
    v15 = InputDialCommon::c_defaultSettings;
    while ( !InputGlobalToolHandler::IsStringEqualIgnoreCase(v15->appId, L"AppSwitch") )
    {
      ++v13;
      ++v14;
      ++v15;
      if ( v13 >= 9 )
      {
        v5 = v37;
        goto LABEL_39;
      }
    }
    v16 = 0;
    v17 = (int)v13;
    if ( InputDialCommon::c_defaultSettings[v17].actionsCount )
    {
      v18 = &InputDialCommon::c_defaultSettings[v14];
      do
      {
        _Val = v18->actions[v16];
        std::vector<int>::push_back(&configs.actions, &_Val);
        ++v16;
      }
      while ( v16 < v18->actionsCount );
      v4 = (std::vector<int> *)v39;
    }
    configs.defaultActionId = InputDialCommon::c_defaultSettings[v17].defaultActionId;
    InputDial::InputDialTraceProvider::Info(
      (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\input"
                                                                      "dialcustomizedappstate.cpp",
      "na",
      0x4F9u,
      "_GetGlobalToolsFromSettingsWithDefault: fallback default found for appid=%ws",
      L"AppSwitch");
    v5 = v37;
  }
  else
  {
LABEL_23:
    Ptr = &appIdString;
    if ( appIdString._Myres >= 8 )
      Ptr = (std::wstring *)appIdString._Bx._Ptr;
    if ( InputGlobalToolHandler::IsStringEqualIgnoreCase(Ptr->_Bx._Buf, L"Global") )
      goto LABEL_39;
    v20 = &appIdString;
    if ( appIdString._Myres >= 8 )
      v20 = (std::wstring *)appIdString._Bx._Ptr;
    PerAppFromFallbackAppList = FindPerAppFromFallbackAppList(v20->_Bx._Buf, &hasCustomization, &configs);
    updated = PerAppFromFallbackAppList;
    if ( PerAppFromFallbackAppList < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x5B7u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        PerAppFromFallbackAppList);
      Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&configs.triggers);
      std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&configs);
      if ( this == (AppCustomizedMenuMap *)-48LL )
      {
LABEL_31:
        std::wstring::_Tidy(&appIdString, 1, 0LL);
        InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::~InitializeGlobalToolsActivity(&activity);
        return (unsigned int)updated;
      }
LABEL_30:
      ReleaseSRWLockShared(&this->_settingsDataLock.m_lock);
      goto LABEL_31;
    }
    if ( !hasCustomization )
    {
LABEL_39:
      Windows::Data::Input::RadialControllerActions::operator=(
        &configs,
        (const std::vector<unsigned int> *)&this->_settingsData);
      Myfirst = configs.actions._Myfirst;
      if ( configs.actions._Myfirst == configs.actions._Mylast )
        goto LABEL_48;
      while ( *Myfirst == -1 )
      {
        if ( ++Myfirst == configs.actions._Mylast )
          goto LABEL_48;
      }
      if ( Myfirst == configs.actions._Mylast )
      {
LABEL_48:
        memset(&__that, 0, 24);
        *(_QWORD *)&__that.defaultActionIndex = -1LL;
        memset(&__that.triggers, 0, sizeof(__that.triggers));
        Windows::Data::Input::RadialControllerActions::operator=(&configs, (const std::vector<unsigned int> *)&__that);
        Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&__that.triggers);
        std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&__that);
        v27 = (int *)InputDialCommon::c_defaultGlobalTools;
        v28 = 5LL;
        do
        {
          _Val = *v27;
          std::vector<int>::push_back(&configs.actions, &_Val);
          ++v27;
          --v28;
        }
        while ( v28 );
        v29 = &appIdString;
        if ( appIdString._Myres >= 8 )
          v29 = (std::wstring *)appIdString._Bx._Ptr;
        updated = UpdateActiveToolIndex(v29->_Bx._Buf, &this->_activeToolIdForApp, 1, &configs);
        if ( updated >= 0 )
        {
          InputDial::InputDialTraceProvider::Info(
            (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\"
                                                                            "inputdialcustomizedappstate.cpp",
            "na",
            0x5D0u,
            "_GetGlobalToolsFromSettingsWithDefault: fallback default to global.");
          goto LABEL_55;
        }
        v24 = 1486;
      }
      else
      {
        v26 = &appIdString;
        if ( appIdString._Myres >= 8 )
          v26 = (std::wstring *)appIdString._Bx._Ptr;
        updated = UpdateActiveToolIndex(v26->_Bx._Buf, &this->_activeToolIdForApp, 0, &configs);
        if ( updated >= 0 )
          goto LABEL_55;
        v24 = 1492;
      }
LABEL_37:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v24,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        updated);
      Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&configs.triggers);
      std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&configs);
      if ( this == (AppCustomizedMenuMap *)-48LL )
        goto LABEL_31;
      goto LABEL_30;
    }
  }
  v23 = &appIdString;
  if ( appIdString._Myres >= 8 )
    v23 = (std::wstring *)appIdString._Bx._Ptr;
  updated = UpdateActiveToolIndex(v23->_Bx._Buf, &this->_activeToolIdForApp, 0, &configs);
  if ( updated < 0 )
  {
    v24 = 1468;
    goto LABEL_37;
  }
LABEL_55:
  v30 = configs.actions._Myfirst;
  v31 = configs.actions._Mylast - configs.actions._Myfirst;
  if ( !v31 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x5D9u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp");
    __debugbreak();
  }
  if ( *v5 != 256 )
    *v5 = configs.defaultActionId;
  v32 = 0LL;
  do
  {
    if ( (unsigned int)v30[v32] <= 0x200 )
    {
      _Val = v30[v32];
      std::vector<int>::push_back(v4, &_Val);
    }
    v32 = ++v8;
  }
  while ( v8 < v31 );
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alcustomizedappstate.cpp",
    "na",
    0x5EDu,
    "_GetGlobalToolsFromSettingsWithDefault: defaultActionId=%d, actions.size()=%d",
    *v5,
    v4->_Mylast - v4->_Myfirst);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v33);
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&configs.triggers);
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&configs);
  if ( this != (AppCustomizedMenuMap *)-48LL )
    ReleaseSRWLockShared(&this->_settingsDataLock.m_lock);
  std::wstring::_Tidy(&appIdString, 1, 0LL);
  InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::~InitializeGlobalToolsActivity(&activity);
  return 0LL;
}
