/*
 * XREFs of ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1802137A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18006CC34 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z @ 0x180212A78 (--$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x180214D40 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022B610 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CSharePickerExperienceManager::OnEventQueued(
        CSharePickerExperienceManager *this,
        CSingleViewShellExperience *sender,
        HSTRING eventName,
        Windows::Foundation::Collections::IPropertySet *propSet)
{
  __int64 v8; // rax
  bool v9; // al
  Microsoft::WRL::Details::Dummy v10; // r8
  HRESULT v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // rax
  bool v15; // al
  Microsoft::WRL::Details::Dummy v16; // r8
  HWND LastActivePopup; // rax
  __int64 v18; // rax
  bool v19; // al
  Microsoft::WRL::Details::Dummy v20; // r8
  __int64 v21; // rax
  __int64 v22; // rbx
  HRESULT (__fastcall *v23)(Windows::Foundation::IPropertyValue *, HSTRING__ **); // r8
  HRESULT v24; // eax
  HWND v25; // rbx
  const WCHAR *StringRawBuffer; // rax
  const char *v27; // r9
  Microsoft::WRL::Wrappers::HString windowTitle; // [rsp+20h] [rbp-40h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper propSetHelper; // [rsp+28h] [rbp-38h] BYREF
  __int64 v30; // [rsp+30h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v31; // [rsp+38h] [rbp-28h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]

  v30 = -2LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v31,
    (const wchar_t **)&SharePickerExperienceEvents::DestroyPicker,
    (Microsoft::WRL::Details::Dummy)eventName);
  v9 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v8 + 24)) == 0;
  v31.hstr_ = 0LL;
  if ( v9 )
  {
    v11 = CSharePickerExperienceManager::TryDismissShareExperience((CSharePickerExperienceManager *)((char *)this - 48));
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x177u,
        "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        v11);
      return v12;
    }
  }
  else
  {
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v31,
      (const wchar_t **)&SharePickerExperienceEvents::SetSourceAppAsForegroundWindow,
      v10);
    v15 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v14 + 24)) == 0;
    v31.hstr_ = 0LL;
    if ( v15 )
    {
      LastActivePopup = GetLastActivePopup((HWND)this->refCount_.refCount);
      SetForegroundWindow(LastActivePopup);
    }
    else
    {
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        &v31,
        (const wchar_t **)&SharePickerExperienceEvents::SharePickerExperienceWindowTitle,
        v16);
      v19 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v18 + 24)) == 0;
      v31.hstr_ = 0LL;
      if ( v19 )
      {
        propSetHelper.m_propSet.ptr_ = propSet;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&propSetHelper);
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          &v31,
          (const wchar_t **)&SharePickerExperienceEvents::SharePickerExperienceWindowTitleParamName,
          v20);
        v22 = v21;
        WindowsDeleteString(0LL);
        windowTitle.hstr_ = 0LL;
        v24 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
                &propSetHelper,
                *(HSTRING__ **)(v22 + 24),
                v23,
                &windowTitle.hstr_);
        v12 = v24;
        v31.hstr_ = 0LL;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x181u,
            "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
            v24);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propSetHelper);
          WindowsDeleteString(windowTitle.hstr_);
          windowTitle.hstr_ = 0LL;
          return v12;
        }
        if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(windowTitle.hstr_, 0LL) )
        {
          v25 = ExperienceManagerUtils::WindowFromViewWrapper(sender->_viewWrapper.ptr_);
          StringRawBuffer = WindowsGetStringRawBuffer(windowTitle.hstr_, 0LL);
          if ( !SetWindowTextW(v25, StringRawBuffer) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              0x185u,
              "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
              v27);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propSetHelper);
        WindowsDeleteString(windowTitle.hstr_);
        windowTitle.hstr_ = 0LL;
      }
    }
  }
  return 0LL;
}
