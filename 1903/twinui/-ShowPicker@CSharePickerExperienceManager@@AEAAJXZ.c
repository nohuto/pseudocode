/*
 * XREFs of ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x180214964
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x1802145F0 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x1802147B0 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180011134 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18007B920 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x18017BE80 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCSharePickerExperienceManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCSharePickerExperienceManager@@@Z @ 0x180212BE0 (--$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener_ea_180212BE0.c)
 *     ??$Register@UIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@ZP81@EAAJK@ZHPEAVCSharePickerExperienceManager@@@SmartCookie@@QEAAJPEAUIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@ZP81@EAAJK@ZHPEAVCSharePickerExperienceManager@@@Z @ 0x180212CD4 (--$Register@UIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@P.c)
 *     ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x1802135B4 (-IncrementCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@P.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1802276C0 (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18022774C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSharePickerExperienceManager::ShowPicker(CSharePickerExperienceManager *this)
{
  IServiceProvider *ptr; // rbx
  IDCompositionVisual **p_m_messageService; // rdi
  HRESULT DpiForMonitor; // ebx
  HRESULT (__fastcall *v5)(IImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *); // r8
  IImmersiveWindowMessageService *v6; // r9
  unsigned int v7; // edx
  IServiceProvider *v8; // rbx
  Windows::Internal::Feedback::IStringFeedbackItem **p_m_viewCollection; // rdi
  HRESULT (__fastcall *v10)(IApplicationViewCollection *, IApplicationViewChangeListener *, unsigned int *); // r8
  IApplicationViewCollection *v11; // r9
  HWND i; // rax
  Windows::Internal::Feedback::IStringFeedbackItem *v13; // rdi
  HWND__ *m_parentWindow; // rbx
  HMONITOR v15; // rbx
  const char *v16; // r9
  unsigned int v17; // edx
  Geometry::CRect *p_m_parentWindowRect; // rdi
  std::string *p_m_correlationVector; // rdx
  char *v21; // rdx
  Microsoft::WRL::Details::Dummy v22; // r8
  __int64 v23; // rax
  HRESULT v24; // eax
  unsigned int v25; // edx
  CSharePickerExperienceManager *registerMethod; // [rsp+28h] [rbp-49h]
  int nDenominator; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v28[4]; // [rsp+4Ch] [rbp-25h] BYREF
  tagPOINT originPoint; // [rsp+50h] [rbp-21h]
  POINT pt[2]; // [rsp+58h] [rbp-19h] BYREF
  tagMONITORINFO monitorInfo; // [rsp+70h] [rbp-1h] BYREF
  std::string incrementedCV; // [rsp+98h] [rbp+27h] BYREF
  unsigned __int64 v33; // [rsp+B8h] [rbp+47h]
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  originPoint = (tagPOINT)-2LL;
  ptr = this->m_serviceProvider.ptr_;
  p_m_messageService = (IDCompositionVisual **)&this->m_messageService;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_messageService);
  DpiForMonitor = ptr->QueryService(
                    ptr,
                    &IID_IImmersiveWindowMessageService,
                    &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                    (void **)p_m_messageService);
  if ( DpiForMonitor >= 0 )
  {
    DpiForMonitor = SmartCookie::Register<IImmersiveWindowMessageService,long (IImmersiveWindowMessageService::*)(unsigned int,IImmersiveWindowMessageNotification *,unsigned long *),long (IImmersiveWindowMessageService::*)(unsigned long),int,CSharePickerExperienceManager *>(
                      &this->m_messageServiceCookie,
                      *p_m_messageService,
                      v5,
                      v6);
    if ( DpiForMonitor < 0 )
    {
      v7 = 188;
      goto LABEL_3;
    }
    v8 = this->m_serviceProvider.ptr_;
    p_m_viewCollection = (Windows::Internal::Feedback::IStringFeedbackItem **)&this->m_viewCollection;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewCollection);
    DpiForMonitor = v8->QueryService(
                      v8,
                      &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                      &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                      (void **)&this->m_viewCollection.ptr_);
    if ( DpiForMonitor < 0 )
    {
      v7 = 190;
      goto LABEL_3;
    }
    DpiForMonitor = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),CSharePickerExperienceManager *>(
                      &this->m_applicationViewChangesRegistrationCookie,
                      *p_m_viewCollection,
                      v10,
                      v11,
                      this);
    if ( DpiForMonitor < 0 )
    {
      v7 = 195;
      goto LABEL_3;
    }
    for ( i = this->m_parentWindow; (GetWindowLongW(i, -20) & 0x40000) == 0; this->m_parentWindow = i )
    {
      i = GetWindow(this->m_parentWindow, 4u);
      if ( !i )
        break;
    }
    v13 = *p_m_viewCollection;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_parentView);
    ((void (__fastcall *)(Windows::Internal::Feedback::IStringFeedbackItem *, HWND__ *, Microsoft::WRL::ComPtr<IApplicationView> *))v13->get_BoundingRectangle)(
      v13,
      this->m_parentWindow,
      &this->m_parentView);
    m_parentWindow = this->m_parentWindow;
    if ( m_parentWindow == GetShellWindow() )
    {
      pt[0] = 0LL;
      v15 = MonitorFromPoint(0LL, 1u);
      if ( v15 == (HMONITOR)-1LL )
      {
        v17 = 209;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 v17,
                 "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                 v16);
      }
      monitorInfo.rcMonitor.top = 40;
      memset_0(&monitorInfo.rcMonitor.right, 0, 0x24uLL);
      if ( !GetMonitorInfoW(v15, (LPMONITORINFO)&monitorInfo.rcMonitor.top) )
      {
        v17 = 211;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 v17,
                 "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                 v16);
      }
      pt[0] = *(POINT *)&monitorInfo.rcWork.right;
      pt[1].x = monitorInfo.dwFlags;
      pt[1].y = *(_DWORD *)incrementedCV._Bx._Buf;
      p_m_parentWindowRect = &this->m_parentWindowRect;
      this->m_parentWindowRect = *(Geometry::CRect *)&pt[0].x;
    }
    else
    {
      p_m_parentWindowRect = &this->m_parentWindowRect;
      if ( !GetWindowRect(m_parentWindow, &this->m_parentWindowRect) )
      {
        v17 = 216;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 v17,
                 "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                 v16);
      }
      v15 = MonitorFromRect(&this->m_parentWindowRect, 2u);
      if ( v15 == (HMONITOR)-1LL )
      {
        v17 = 218;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 v17,
                 "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                 v16);
      }
    }
    DpiForMonitor = GetDpiForMonitor(v15, 0LL, &nDenominator, v28);
    if ( DpiForMonitor < 0 )
    {
      v7 = 223;
      goto LABEL_3;
    }
    Geometry::CRect::MulDiv((Geometry::CRect *)pt, p_m_parentWindowRect, 96, nDenominator);
    p_m_correlationVector = &this->m_correlationVector;
    if ( this->m_correlationVector._Myres >= 0x10 )
      p_m_correlationVector = (std::string *)p_m_correlationVector->_Bx._Ptr;
    IncrementCorrelationVector((std::string *)&incrementedCV._Bx._Alias[8], p_m_correlationVector->_Bx._Buf);
    memset(&monitorInfo.rcMonitor.top, 0, 24);
    v21 = &incrementedCV._Bx._Buf[8];
    if ( v33 >= 0x10 )
      v21 = *(char **)&incrementedCV._Bx._Alias[8];
    LODWORD(registerMethod) = pt[1].y - pt[0].y;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
      (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&monitorInfo.rcMonitor.top,
      (wchar_t *)L"%s %ld %ld %hs %d",
      L"Windows.Internal.ShellExperience.SharePicker",
      (unsigned int)(pt[1].x - pt[0].x),
      registerMethod,
      v21,
      this->m_isErrorFlow);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      (Microsoft::WRL::Wrappers::HStringReference *)pt,
      (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&monitorInfo.rcMonitor.top,
      v22);
    v24 = CSingleViewShellExperience::SetArgs(&this->m_viewExperience, *(HSTRING__ **)(v23 + 24));
    DpiForMonitor = v24;
    *(_QWORD *)&monitorInfo.cbSize = 0LL;
    if ( v24 >= 0 )
    {
      v24 = CSingleViewShellExperience::Show(&this->m_viewExperience, BlockOnSetForegroundFailures);
      DpiForMonitor = v24;
      if ( v24 >= 0 )
      {
        DpiForMonitor = 0;
        goto LABEL_37;
      }
      v25 = 238;
    }
    else
    {
      v25 = 237;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      v24);
LABEL_37:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&monitorInfo.rcMonitor.top);
    std::string::_Tidy((std::string *)&incrementedCV._Bx._Alias[8], 1, 0LL);
    return (unsigned int)DpiForMonitor;
  }
  v7 = 181;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    DpiForMonitor);
  return (unsigned int)DpiForMonitor;
}
