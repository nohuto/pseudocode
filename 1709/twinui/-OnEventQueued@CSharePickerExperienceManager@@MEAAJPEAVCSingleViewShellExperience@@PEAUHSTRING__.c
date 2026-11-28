/*
 * XREFs of ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18024BFF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180082664 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800A2848 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z @ 0x18024B10C (--$_GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__.c)
 *     ?Hide@CSharePickerExperienceManager@@UEAAJXZ @ 0x18024BC40 (-Hide@CSharePickerExperienceManager@@UEAAJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802632DC (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CSharePickerExperienceManager::OnEventQueued(
        CSharePickerExperienceManager *this,
        CSingleViewShellExperience *sender,
        HSTRING eventName,
        Windows::Foundation::Collections::IPropertySet *propSet)
{
  __int64 v8; // rax
  bool v9; // al
  CSingleViewShellExperience::HideOptions v10; // edx
  Microsoft::WRL::Details::Dummy v11; // r8
  HRESULT v12; // eax
  unsigned int v13; // ebx
  __int64 v15; // rax
  bool v16; // al
  Microsoft::WRL::Details::Dummy v17; // r8
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v18; // rcx
  HWND v19; // rbx
  HWND LastActivePopup; // rax
  __int64 v21; // rax
  bool v22; // al
  Microsoft::WRL::Details::Dummy v23; // r8
  __int64 v24; // rax
  __int64 v25; // rbx
  Windows::Foundation::IPropertyValue *v26; // r8
  HRESULT v27; // eax
  HWND v28; // rbx
  const WCHAR *StringRawBuffer; // rax
  const char *v30; // r9
  Microsoft::WRL::Wrappers::HString windowTitle; // [rsp+20h] [rbp-40h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper propSetHelper; // [rsp+28h] [rbp-38h] BYREF
  __int64 v33; // [rsp+30h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v34; // [rsp+38h] [rbp-28h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]

  v33 = -2LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v34,
    (const wchar_t **)&SharePickerExperienceEvents::DestroyPicker,
    (Microsoft::WRL::Details::Dummy)eventName);
  v9 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v8 + 24)) == 0;
  v34.hstr_ = 0LL;
  if ( v9 )
  {
    v12 = CSharePickerExperienceManager::Hide((CSharePickerExperienceManager *)((char *)this - 48), v10);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x16Cu,
        "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        v12);
      return v13;
    }
  }
  else
  {
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v34,
      (const wchar_t **)&SharePickerExperienceEvents::SetSourceAppAsForegroundWindow,
      v11);
    v16 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v15 + 24)) == 0;
    v34.hstr_ = 0LL;
    if ( v16 )
    {
      v18 = *(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&this->m_messageServiceCookie.m_unregisterFunction._Space._Buffer[96];
      if ( v18 )
      {
        v19 = ExperienceManagerUtils::WindowFromViewWrapper(v18);
        if ( GetForegroundWindow() == v19 )
        {
          LastActivePopup = GetLastActivePopup((HWND)this->refCount_.refCount);
          SetForegroundWindow(LastActivePopup);
        }
      }
    }
    else
    {
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        &v34,
        (const wchar_t **)&SharePickerExperienceEvents::SharePickerExperienceWindowTitle,
        v17);
      v22 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v21 + 24)) == 0;
      v34.hstr_ = 0LL;
      if ( v22 )
      {
        propSetHelper.m_propSetInsp.ptr_ = propSet;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&propSetHelper.m_propSetInsp);
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          &v34,
          (const wchar_t **)&SharePickerExperienceEvents::SharePickerExperienceWindowTitleParamName,
          v23);
        v25 = v24;
        WindowsDeleteString(0LL);
        windowTitle.hstr_ = 0LL;
        v27 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<HSTRING__ *>(
                &propSetHelper,
                *(HSTRING__ **)(v25 + 24),
                v26,
                &windowTitle.hstr_);
        v13 = v27;
        v34.hstr_ = 0LL;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x17Eu,
            "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
            v27);
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&propSetHelper.m_propSetInsp);
          WindowsDeleteString(windowTitle.hstr_);
          windowTitle.hstr_ = 0LL;
          return v13;
        }
        if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(windowTitle.hstr_, 0LL) )
        {
          v28 = ExperienceManagerUtils::WindowFromViewWrapper(sender->_viewWrapper.ptr_);
          StringRawBuffer = WindowsGetStringRawBuffer(windowTitle.hstr_, 0LL);
          if ( !SetWindowTextW(v28, StringRawBuffer) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              0x182u,
              "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
              v30);
        }
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&propSetHelper.m_propSetInsp);
        WindowsDeleteString(windowTitle.hstr_);
        windowTitle.hstr_ = 0LL;
      }
    }
  }
  return 0LL;
}
