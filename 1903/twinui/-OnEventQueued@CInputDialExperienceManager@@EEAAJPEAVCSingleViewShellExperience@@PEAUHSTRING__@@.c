/*
 * XREFs of ?OnEventQueued@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180279DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x180068480 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18006CBD0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18006CC34 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z @ 0x180212A78 (--$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ??$GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAH@Z1@Z @ 0x180215200 (--$GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUPoint@63@@Z1@Z @ 0x1802152AC (--$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPE.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022B610 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

// Hidden C++ exception states: #wind=20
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
  HRESULT (__fastcall *v26)(Windows::Foundation::IPropertyValue *, int *); // r8
  HRESULT v27; // eax
  char v28; // al
  __int64 v29; // rax
  bool v30; // al
  Microsoft::WRL::Details::Dummy v31; // r8
  Microsoft::WRL::Details::Dummy v32; // r8
  __int64 v33; // rax
  HRESULT (__fastcall *v34)(Windows::Foundation::IPropertyValue *, int *); // r8
  HRESULT v35; // eax
  char v36; // al
  __int64 v37; // rax
  bool v38; // al
  Microsoft::WRL::Details::Dummy v39; // r8
  Microsoft::WRL::Details::Dummy v40; // r8
  __int64 v41; // rax
  HRESULT (__fastcall *v42)(Windows::Foundation::IPropertyValue *, Windows::Foundation::Point *); // r8
  HRESULT v43; // eax
  char v44; // al
  __int64 v45; // rax
  bool v46; // al
  Microsoft::WRL::Details::Dummy v47; // r8
  __int64 v48; // rax
  __int64 v49; // rbx
  HRESULT (__fastcall *v50)(Windows::Foundation::IPropertyValue *, HSTRING__ **); // r8
  int v51; // eax
  unsigned int LastError; // ebx
  HRESULT v53; // r9d
  unsigned int v54; // edx
  HWND v55; // rbx
  const WCHAR *v56; // rax
  const char *v57; // r9
  Windows::Internal::ShellHelpers::PropertySetHelper propSetHelper; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::Wrappers::HString windowTitle; // [rsp+38h] [rbp-48h] BYREF
  Windows::Foundation::Point position; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HString eventNameWrapper; // [rsp+48h] [rbp-38h] BYREF
  __int64 v63; // [rsp+50h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v64; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v63 = -2LL;
  position = (Windows::Foundation::Point)eventName;
  eventNameWrapper.hstr_ = 0LL;
  v8 = Microsoft::WRL::Wrappers::HString::Set(&eventNameWrapper, (HSTRING__ **)&position);
  if ( v8 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(eventNameWrapper.hstr_, 0LL);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      0x383u,
      "OnEventQueued: %ws",
      StringRawBuffer);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x381u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v8);
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v64,
    (const wchar_t **)&InputDialExperienceEvents::ShowAnimationCompleted,
    v9);
  v12 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v11 + 24)) == 0;
  v64.hstr_ = 0LL;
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
    &v64,
    (const wchar_t **)&InputDialExperienceEvents::ShowAnimationForPreviewMenuCompleted,
    v13);
  v16 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v15 + 24)) == 0;
  v64.hstr_ = 0LL;
  if ( v16 )
  {
    v14 = 12;
    goto LABEL_10;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v64,
    (const wchar_t **)&InputDialExperienceEvents::HideAnimationCompleted,
    v17);
  v19 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v18 + 24)) == 0;
  v64.hstr_ = 0LL;
  if ( v19 )
  {
    v14 = 13;
    goto LABEL_10;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v64,
    (const wchar_t **)&InputDialExperienceEvents::ItemClickDown,
    v20);
  v22 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v21 + 24)) == 0;
  v64.hstr_ = 0LL;
  if ( v22 )
  {
    propSetHelper.m_propSet.ptr_ = propSet;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&propSetHelper);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v64,
      (const wchar_t **)&InputDialExperienceEvents::Int_Param,
      v24);
    v27 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<int>(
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
        0x396u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v27);
      v28 = 0;
    }
    v64.hstr_ = 0LL;
    if ( v28 )
    {
      position.Y = 0.0;
      position.X = *(float *)&windowTitle.hstr_;
      InputDialMenuStateModel::ProcessEvent(
        *(InputDialMenuStateModel **)&this->_viewExperience._importanceOptions,
        (EventType)16,
        (EventData *)&position);
    }
LABEL_31:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propSetHelper);
    goto LABEL_43;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v64,
    (const wchar_t **)&InputDialExperienceEvents::ItemClickUp,
    v23);
  v30 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v29 + 24)) == 0;
  v64.hstr_ = 0LL;
  if ( v30 )
  {
    propSetHelper.m_propSet.ptr_ = propSet;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&propSetHelper);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v64,
      (const wchar_t **)&InputDialExperienceEvents::Int_Param,
      v32);
    v35 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<int>(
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
        0x3A1u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v35);
      v36 = 0;
    }
    v64.hstr_ = 0LL;
    if ( v36 )
    {
      position.Y = 0.0;
      position.X = *(float *)&windowTitle.hstr_;
      InputDialMenuStateModel::ProcessEvent(
        *(InputDialMenuStateModel **)&this->_viewExperience._importanceOptions,
        (EventType)17,
        (EventData *)&position);
    }
    goto LABEL_31;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v64,
    (const wchar_t **)&InputDialExperienceEvents::WindowPositionChanged,
    v31);
  v38 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v37 + 24)) == 0;
  v64.hstr_ = 0LL;
  if ( v38 )
  {
    propSetHelper.m_propSet.ptr_ = propSet;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&propSetHelper);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v64,
      (const wchar_t **)&InputDialExperienceEvents::WindowPosition_Param,
      v40);
    v43 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Point>(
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
        0x3AEu,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v43);
      v44 = 0;
    }
    v64.hstr_ = 0LL;
    if ( v44 )
    {
      this->_viewExperience._showPriorityBoostCount = (int)position.X;
      *(_DWORD *)&this->_viewExperience._isPriorityBoostedForShow = (int)position.Y;
    }
    goto LABEL_31;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v64,
    (const wchar_t **)&InputDialExperienceEvents::NotifyWindowName,
    v39);
  v46 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v45 + 24)) == 0;
  v64.hstr_ = 0LL;
  if ( !v46 )
    goto LABEL_43;
  propSetHelper.m_propSet.ptr_ = propSet;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&propSetHelper);
  windowTitle.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v64,
    (const wchar_t **)&InputDialExperienceEvents::TextContent_Param,
    v47);
  v49 = v48;
  WindowsDeleteString(windowTitle.hstr_);
  windowTitle.hstr_ = 0LL;
  v51 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
          &propSetHelper,
          *(HSTRING__ **)(v49 + 24),
          v50,
          &windowTitle.hstr_);
  LastError = v51;
  v64.hstr_ = 0LL;
  if ( v51 >= 0 )
  {
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(windowTitle.hstr_, 0LL) )
    {
      v55 = ExperienceManagerUtils::WindowFromViewWrapper(sender->_viewWrapper.ptr_);
      if ( !v55 )
      {
        LastError = -2147023728;
        v53 = -2147023728;
        v54 = 956;
        goto LABEL_38;
      }
      v56 = WindowsGetStringRawBuffer(windowTitle.hstr_, 0LL);
      if ( !SetWindowTextW(v55, v56) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      0x3BDu,
                      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                      v57);
        goto LABEL_41;
      }
    }
    WindowsDeleteString(windowTitle.hstr_);
    windowTitle.hstr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propSetHelper);
    goto LABEL_43;
  }
  v53 = v51;
  v54 = 952;
LABEL_38:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v54,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v53);
LABEL_41:
  WindowsDeleteString(windowTitle.hstr_);
  windowTitle.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propSetHelper);
LABEL_44:
  WindowsDeleteString(eventNameWrapper.hstr_);
  return LastError;
}
