/*
 * XREFs of ?OnEventQueued@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180221C20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18006CC34 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z @ 0x180212A78 (--$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z @ 0x180221548 (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?HideFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJXZ @ 0x180221838 (-HideFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CBaseTrayFlyoutExperienceManager::OnEventQueued(
        CBaseTrayFlyoutExperienceManager *this,
        CSingleViewShellExperience *sender,
        HSTRING eventName,
        Windows::Foundation::Collections::IPropertySet *propSet)
{
  int ViewWindow; // ebx
  __int64 v9; // rax
  bool v10; // al
  Microsoft::WRL::Details::Dummy v11; // r8
  Microsoft::WRL::Details::Dummy v12; // r8
  __int64 v13; // rax
  __int64 v14; // rbx
  HRESULT (__fastcall *v15)(Windows::Foundation::IPropertyValue *, HSTRING__ **); // r8
  const WCHAR *StringRawBuffer; // rax
  __int64 v17; // rax
  bool v18; // al
  __int64 v19; // rcx
  Microsoft::WRL::Wrappers::HString windowTitle; // [rsp+30h] [rbp-29h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper propSetHelper; // [rsp+38h] [rbp-21h] BYREF
  HWND__ *hwnd[2]; // [rsp+40h] [rbp-19h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v24; // [rsp+50h] [rbp-9h] BYREF

  hwnd[1] = (HWND__ *)-2LL;
  ViewWindow = 0;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v24,
    (const wchar_t **)&FlyoutExperienceEvents::NotifyWindowName_0,
    (Microsoft::WRL::Details::Dummy)eventName);
  v10 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v9 + 24)) == 0;
  v24.hstr_ = 0LL;
  if ( v10 )
  {
    propSetHelper.m_propSet.ptr_ = propSet;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&propSetHelper);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v24,
      (const wchar_t **)&FlyoutExperienceEvents::NotifyWindowNamePropSetKey_Name_0,
      v12);
    v14 = v13;
    WindowsDeleteString(0LL);
    windowTitle.hstr_ = 0LL;
    ViewWindow = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
                   &propSetHelper,
                   *(HSTRING__ **)(v14 + 24),
                   v15,
                   &windowTitle.hstr_);
    v24.hstr_ = 0LL;
    if ( ViewWindow >= 0 )
    {
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(windowTitle.hstr_, 0LL) )
      {
        ViewWindow = CBaseTrayFlyoutExperienceManager::GetViewWindow(
                       (CBaseTrayFlyoutExperienceManager *)((char *)this - 48),
                       hwnd);
        if ( ViewWindow >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(windowTitle.hstr_, 0LL);
          SetWindowTextW(hwnd[0], StringRawBuffer);
        }
      }
    }
    WindowsDeleteString(windowTitle.hstr_);
    windowTitle.hstr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propSetHelper);
  }
  else
  {
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v24,
      (const wchar_t **)&FlyoutExperienceEvents::Dismiss_0,
      v11);
    v18 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(eventName, *(HSTRING *)(v17 + 24)) == 0;
    v24.hstr_ = 0LL;
    if ( v18 )
      CBaseTrayFlyoutExperienceManager::HideFlyout((CBaseTrayFlyoutExperienceManager *)((char *)this - 48));
  }
  v19 = *(_QWORD *)&this->_hideAnimation._isAnimating;
  if ( v19 )
    (*(void (__fastcall **)(__int64, CSingleViewShellExperience *, HSTRING, Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v19 + 88LL))(
      v19,
      sender,
      eventName,
      propSet);
  return (unsigned int)ViewWindow;
}
