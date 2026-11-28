/*
 * XREFs of ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FB764
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x1801FB3F0 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x1801FB5B0 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180014548 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180038D3C (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x180160090 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCSharePickerExperienceManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCSharePickerExperienceManager@@@Z @ 0x1801F9910 (--$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener_ea_1801F9910.c)
 *     ??$Register@UIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@ZP81@EAAJK@ZHPEAVCSharePickerExperienceManager@@@SmartCookie@@QEAAJPEAUIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@ZP81@EAAJK@ZHPEAVCSharePickerExperienceManager@@@Z @ 0x1801F9A44 (--$Register@UIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@P.c)
 *     ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x1801FA40C (-IncrementCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@P.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18020DEE0 (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18020DF6C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSharePickerExperienceManager::ShowPicker(CSharePickerExperienceManager *this)
{
  __int64 v2; // rbx
  __int64 *v3; // rdi
  int DpiForMonitor; // ebx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 *v8; // rdi
  __int64 v9; // r8
  HWND i; // rax
  __int64 v11; // rdi
  HWND v12; // rbx
  HMONITOR v13; // rbx
  const char *v14; // r9
  __int64 v15; // rdx
  int *v17; // rdi
  char *v18; // rdx
  void **v19; // rdx
  unsigned int v20; // r8d
  HSTRING_HEADER *v21; // rax
  int v22; // eax
  __int64 v23; // rdx
  int v24[2]; // [rsp+28h] [rbp-49h]
  int v25; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v26[4]; // [rsp+4Ch] [rbp-25h] BYREF
  __int64 v27; // [rsp+50h] [rbp-21h]
  HSTRING_HEADER pt; // [rsp+58h] [rbp-19h] BYREF
  __int64 v29; // [rsp+70h] [rbp-1h]
  tagMONITORINFO mi; // [rsp+78h] [rbp+7h] BYREF
  void *v31[4]; // [rsp+A0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v27 = -2LL;
  v2 = *((_QWORD *)this + 10);
  v3 = (__int64 *)((char *)this + 56);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 7);
  DpiForMonitor = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v2 + 24LL))(
                    v2,
                    &IID_IImmersiveWindowMessageService,
                    &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                    v3);
  if ( DpiForMonitor >= 0 )
  {
    DpiForMonitor = SmartCookie::Register<IImmersiveWindowMessageService,long (IImmersiveWindowMessageService::*)(unsigned int,IImmersiveWindowMessageNotification *,unsigned long *),long (IImmersiveWindowMessageService::*)(unsigned long),int,CSharePickerExperienceManager *>(
                      (__int64)this + 240,
                      *v3,
                      v5);
    if ( DpiForMonitor < 0 )
    {
      v6 = 188LL;
      goto LABEL_3;
    }
    v7 = *((_QWORD *)this + 10);
    v8 = (__int64 *)((char *)this + 64);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 8);
    DpiForMonitor = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v7 + 24LL))(
                      v7,
                      &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                      &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                      (char *)this + 64);
    if ( DpiForMonitor < 0 )
    {
      v6 = 190LL;
      goto LABEL_3;
    }
    v24[1] = HIDWORD(this);
    DpiForMonitor = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),CSharePickerExperienceManager *>(
                      (__int64)this + 120,
                      *v8,
                      v9);
    if ( DpiForMonitor < 0 )
    {
      v6 = 195LL;
      goto LABEL_3;
    }
    for ( i = (HWND)*((_QWORD *)this + 11); (GetWindowLongW(i, -20) & 0x40000) == 0; *((_QWORD *)this + 11) = i )
    {
      i = GetWindow(*((HWND *)this + 11), 4u);
      if ( !i )
        break;
    }
    v11 = *v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
    (*(void (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v11 + 48LL))(
      v11,
      *((_QWORD *)this + 11),
      (char *)this + 72);
    v12 = (HWND)*((_QWORD *)this + 11);
    if ( v12 == GetShellWindow() )
    {
      pt.Reserved.Reserved1 = 0LL;
      v13 = MonitorFromPoint(0LL, 1u);
      if ( v13 == (HMONITOR)-1LL )
      {
        v15 = 209LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v15,
                 (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                 v14);
      }
      mi.cbSize = 40;
      memset_0(&mi.rcMonitor, 0, 0x24uLL);
      if ( !GetMonitorInfoW(v13, &mi) )
      {
        v15 = 211LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v15,
                 (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                 v14);
      }
      *(RECT *)&pt.Reserved.Reserved1 = mi.rcWork;
      v17 = (int *)((char *)this + 96);
      *((_OWORD *)this + 6) = mi.rcWork;
    }
    else
    {
      v17 = (int *)((char *)this + 96);
      if ( !GetWindowRect(v12, (LPRECT)this + 6) )
      {
        v15 = 216LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v15,
                 (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                 v14);
      }
      v13 = MonitorFromRect((LPCRECT)this + 6, 2u);
      if ( v13 == (HMONITOR)-1LL )
      {
        v15 = 218LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v15,
                 (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                 v14);
      }
    }
    DpiForMonitor = GetDpiForMonitor(v13, 0LL, &v25, v26);
    if ( DpiForMonitor < 0 )
    {
      v6 = 223LL;
      goto LABEL_3;
    }
    Geometry::CRect::MulDiv((int *)&pt, v17, 96, v25);
    v18 = (char *)this + 568;
    if ( *((_QWORD *)this + 74) >= 0x10uLL )
      v18 = *(char **)v18;
    IncrementCorrelationVector(v31, v18);
    memset(&mi, 0, 24);
    v19 = v31;
    if ( v31[3] >= (void *)0x10 )
      v19 = (void **)v31[0];
    v24[0] = *(_DWORD *)&pt.Reserved.Reserved2[12] - *(_DWORD *)&pt.Reserved.Reserved2[4];
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
      (unsigned __int16 **)&mi,
      (size_t *)L"%s %ld %ld %hs %d",
      L"Windows.Internal.ShellExperience.SharePicker",
      (unsigned int)(*(_DWORD *)&pt.Reserved.Reserved2[8] - LODWORD(pt.Reserved.Reserved1)),
      *(_QWORD *)v24,
      v19,
      *((unsigned __int8 *)this + 112));
    v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&pt, (const WCHAR **)&mi, v20);
    v22 = CSingleViewShellExperience::SetArgs(
            (CSharePickerExperienceManager *)((char *)this + 360),
            (HSTRING)v21[1].Reserved.Reserved1);
    DpiForMonitor = v22;
    v29 = 0LL;
    if ( v22 >= 0 )
    {
      v22 = CSingleViewShellExperience::Show((char *)this + 360, 4LL);
      DpiForMonitor = v22;
      if ( v22 >= 0 )
      {
        DpiForMonitor = 0;
        goto LABEL_37;
      }
      v23 = 238LL;
    }
    else
    {
      v23 = 237LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v22);
LABEL_37:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&mi);
    std::string::_Tidy(v31, 1, 0LL);
    return (unsigned int)DpiForMonitor;
  }
  v6 = 181LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)DpiForMonitor);
  return (unsigned int)DpiForMonitor;
}
