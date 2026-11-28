/*
 * XREFs of ?OnEventQueued@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180285F20
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800815B4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180082664 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800A2848 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$_GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z @ 0x18024B10C (--$_GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__.c)
 *     ??$_GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAH@Z1@Z @ 0x18024DB78 (--$_GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??$_GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUPoint@63@@Z1@Z @ 0x18024DC40 (--$_GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJP.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802632DC (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18028CD08 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall CInputDialExperienceManager::OnEventQueued(
        CInputDialExperienceManager *this,
        CSingleViewShellExperience *sender,
        HSTRING eventName,
        Windows::Foundation::Collections::IPropertySet *propSet)
{
  HRESULT v8; // eax
  Microsoft::WRL::Details::Dummy v9; // r8
  PCWSTR StringRawBuffer; // rax
  __int64 v11; // rax
  bool v12; // al
  Microsoft::WRL::Details::Dummy v13; // r8
  EventType v14; // edx
  __int64 v15; // rax
  bool v16; // al
  Microsoft::WRL::Details::Dummy v17; // r8
  __int64 v18; // rax
  bool v19; // al
  Microsoft::WRL::Details::Dummy v20; // r8
  __int64 v21; // rax
  bool v22; // al
  Microsoft::WRL::Details::Dummy v23; // r8
  Microsoft::WRL::Details::Dummy v24; // r8
  __int64 v25; // rax
  Windows::Foundation::IPropertyValue *v26; // r8
  HRESULT v27; // eax
  char v28; // al
  __int64 v29; // rax
  bool v30; // al
  Microsoft::WRL::Details::Dummy v31; // r8
  Microsoft::WRL::Details::Dummy v32; // r8
  __int64 v33; // rax
  Windows::Foundation::IPropertyValue *v34; // r8
  HRESULT v35; // eax
  char v36; // al
  __int64 v37; // rax
  bool v38; // al
  Microsoft::WRL::Details::Dummy v39; // r8
  Microsoft::WRL::Details::Dummy v40; // r8
  __int64 v41; // rax
  Windows::Foundation::IPropertyValue *v42; // r8
  HRESULT v43; // eax
  char v44; // al
  __int64 v45; // rax
  bool v46; // al
  Microsoft::WRL::Details::Dummy v47; // r8
  __int64 v48; // rax
  __int64 v49; // rbx
  Windows::Foundation::IPropertyValue *v50; // r8
  HRESULT v51; // eax
  unsigned int LastError; // ebx
  HWND v53; // rbx
  const WCHAR *v54; // rax
  const char *v55; // r9
  Windows::Internal::ShellHelpers::PropertySetHelper propSetHelper; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::Wrappers::HString windowTitle; // [rsp+38h] [rbp-48h] BYREF
  Windows::Foundation::Point position; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HString eventNameWrapper; // [rsp+48h] [rbp-38h] BYREF
  __int64 v61; // [rsp+50h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v62; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v61 = -2LL;
  position = (Windows::Foundation::Point)eventName;
  eventNameWrapper.hstr_ = 0LL;
  v8 = Microsoft::WRL::Wrappers::HString::Set(&eventNameWrapper, (HSTRING__ **)&position);
  if ( v8 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(eventNameWrapper.hstr_, 0LL);
    InputDial::InputDialTraceProvider::Info(
      (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\input"
                                                                      "dialexperiencemanager.cpp",
      "na",
      0x386u,
      "OnEventQueued: %ws",
      StringRawBuffer);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x384u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v8);
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v62,
    (const wchar_t **)&InputDialExperienceEvents::ShowAnimationCompleted,
    v9);
  v12 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v11 + 24)) == 0;
  v62.hstr_ = 0LL;
  if ( v12 )
  {
    v14 = SuppressImplicit|SuppressPotential|0x8;
LABEL_10:
    InputDialMenuStateModel::ProcessEvent(
      *(InputDialMenuStateModel **)&this->_viewExperience._importanceOptions,
      v14,
      0LL);
LABEL_43:
    LastError = 0;
    goto LABEL_44;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v62,
    (const wchar_t **)&InputDialExperienceEvents::ShowAnimationForPreviewMenuCompleted,
    v13);
  v16 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v15 + 24)) == 0;
  v62.hstr_ = 0LL;
  if ( v16 )
  {
    v14 = 12;
    goto LABEL_10;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v62,
    (const wchar_t **)&InputDialExperienceEvents::HideAnimationCompleted,
    v17);
  v19 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v18 + 24)) == 0;
  v62.hstr_ = 0LL;
  if ( v19 )
  {
    v14 = 13;
    goto LABEL_10;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v62,
    (const wchar_t **)&InputDialExperienceEvents::ItemClickDown,
    v20);
  v22 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v21 + 24)) == 0;
  v62.hstr_ = 0LL;
  if ( v22 )
  {
    propSetHelper.m_propSetInsp.ptr_ = propSet;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&propSetHelper.m_propSetInsp);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v62,
      (const wchar_t **)&InputDialExperienceEvents::Int_Param,
      v24);
    v27 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<int>(
            &propSetHelper,
            *(HSTRING__ **)(v25 + 24),
            v26,
            (int *)&windowTitle);
    if ( v27 >= 0 )
    {
      v28 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x399u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v27);
      v28 = 0;
    }
    v62.hstr_ = 0LL;
    if ( v28 )
    {
      position.Y = 0.0;
      position.X = *(float *)&windowTitle.hstr_;
      InputDialMenuStateModel::ProcessEvent(
        *(InputDialMenuStateModel **)&this->_viewExperience._importanceOptions,
        (EventType)16,
        (EventData *)&position);
    }
    goto LABEL_42;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v62,
    (const wchar_t **)&InputDialExperienceEvents::ItemClickUp,
    v23);
  v30 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v29 + 24)) == 0;
  v62.hstr_ = 0LL;
  if ( v30 )
  {
    propSetHelper.m_propSetInsp.ptr_ = propSet;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&propSetHelper.m_propSetInsp);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v62,
      (const wchar_t **)&InputDialExperienceEvents::Int_Param,
      v32);
    v35 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<int>(
            &propSetHelper,
            *(HSTRING__ **)(v33 + 24),
            v34,
            (int *)&windowTitle);
    if ( v35 >= 0 )
    {
      v36 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x3A4u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v35);
      v36 = 0;
    }
    v62.hstr_ = 0LL;
    if ( v36 )
    {
      position.Y = 0.0;
      position.X = *(float *)&windowTitle.hstr_;
      InputDialMenuStateModel::ProcessEvent(
        *(InputDialMenuStateModel **)&this->_viewExperience._importanceOptions,
        (EventType)17,
        (EventData *)&position);
    }
    goto LABEL_42;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v62,
    (const wchar_t **)&InputDialExperienceEvents::WindowPositionChanged,
    v31);
  v38 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v37 + 24)) == 0;
  v62.hstr_ = 0LL;
  if ( v38 )
  {
    propSetHelper.m_propSetInsp.ptr_ = propSet;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&propSetHelper.m_propSetInsp);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v62,
      (const wchar_t **)&InputDialExperienceEvents::WindowPosition_Param,
      v40);
    v43 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<Windows::Foundation::Point>(
            &propSetHelper,
            *(HSTRING__ **)(v41 + 24),
            v42,
            &position);
    if ( v43 >= 0 )
    {
      v44 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x3B1u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v43);
      v44 = 0;
    }
    v62.hstr_ = 0LL;
    if ( v44 )
    {
      this->_viewExperience._launchPriorityBoostCount = (int)position.X;
      *(_DWORD *)&this->_viewExperience._isPriorityBoostedForLaunch = (int)position.Y;
    }
    goto LABEL_42;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v62,
    (const wchar_t **)&InputDialExperienceEvents::NotifyWindowName,
    v39);
  v46 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v45 + 24)) == 0;
  v62.hstr_ = 0LL;
  if ( !v46 )
    goto LABEL_43;
  propSetHelper.m_propSetInsp.ptr_ = propSet;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&propSetHelper.m_propSetInsp);
  windowTitle.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v62,
    (const wchar_t **)&InputDialExperienceEvents::TextContent_Param,
    v47);
  v49 = v48;
  WindowsDeleteString(windowTitle.hstr_);
  windowTitle.hstr_ = 0LL;
  v51 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<HSTRING__ *>(
          &propSetHelper,
          *(HSTRING__ **)(v49 + 24),
          v50,
          &windowTitle.hstr_);
  LastError = v51;
  v62.hstr_ = 0LL;
  if ( v51 >= 0 )
  {
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(windowTitle.hstr_, 0LL) )
    {
      v53 = ExperienceManagerUtils::WindowFromViewWrapper(sender->_viewWrapper.ptr_);
      if ( !v53 )
      {
        LastError = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x3BFu,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          -2147023728);
        goto LABEL_40;
      }
      v54 = WindowsGetStringRawBuffer(windowTitle.hstr_, 0LL);
      if ( !SetWindowTextW(v53, v54) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      0x3C0u,
                      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                      v55);
        goto LABEL_40;
      }
    }
    WindowsDeleteString(windowTitle.hstr_);
    windowTitle.hstr_ = 0LL;
LABEL_42:
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&propSetHelper.m_propSetInsp);
    goto LABEL_43;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x3BBu,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v51);
LABEL_40:
  WindowsDeleteString(windowTitle.hstr_);
  windowTitle.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&propSetHelper.m_propSetInsp);
LABEL_44:
  WindowsDeleteString(eventNameWrapper.hstr_);
  return LastError;
}
