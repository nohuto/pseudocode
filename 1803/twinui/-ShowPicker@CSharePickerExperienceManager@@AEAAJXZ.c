/*
 * XREFs of ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801A3028
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x1801A2CB0 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x1801A2E70 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180006A48 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180026D00 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A22F8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x180105AD8 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCSharePickerExperienceManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCSharePickerExperienceManager@@@Z @ 0x1801A1174 (--$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener_ea_1801A1174.c)
 *     ??$Register@UIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@ZP81@EAAJK@ZHPEAVCSharePickerExperienceManager@@@SmartCookie@@QEAAJPEAUIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@ZP81@EAAJK@ZHPEAVCSharePickerExperienceManager@@@Z @ 0x1801A12B0 (--$Register@UIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@P.c)
 *     ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x1801A1D64 (-IncrementCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@P.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1801B7F04 (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x1801B8198 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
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
  HSTRING_HEADER *v20; // rax
  int v21; // eax
  __int64 v22; // rdx
  int v23[2]; // [rsp+28h] [rbp-49h]
  int v24; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v25[4]; // [rsp+4Ch] [rbp-25h] BYREF
  __int64 v26; // [rsp+50h] [rbp-21h]
  HSTRING_HEADER pt; // [rsp+58h] [rbp-19h] BYREF
  __int64 v28; // [rsp+70h] [rbp-1h]
  tagMONITORINFO mi; // [rsp+78h] [rbp+7h] BYREF
  void *v30[4]; // [rsp+A0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v26 = -2LL;
  v2 = *((_QWORD *)this + 10);
  v3 = (__int64 *)((char *)this + 56);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
    DpiForMonitor = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v7 + 24LL))(
                      v7,
                      &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
                      &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
                      (char *)this + 64);
    if ( DpiForMonitor < 0 )
    {
      v6 = 190LL;
      goto LABEL_3;
    }
    v23[1] = HIDWORD(this);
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
    DpiForMonitor = GetDpiForMonitor(v13, 0LL, &v24, v25);
    if ( DpiForMonitor < 0 )
    {
      v6 = 223LL;
      goto LABEL_3;
    }
    Geometry::CRect::MulDiv((int *)&pt, v17, 96, v24);
    v18 = (char *)this + 576;
    if ( *((_QWORD *)this + 75) >= 0x10uLL )
      v18 = *(char **)v18;
    IncrementCorrelationVector(v30, v18);
    memset(&mi, 0, 24);
    v19 = v30;
    if ( v30[3] >= (void *)0x10 )
      v19 = (void **)v30[0];
    v23[0] = *(_DWORD *)&pt.Reserved.Reserved2[12] - *(_DWORD *)&pt.Reserved.Reserved2[4];
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
      (__int64)&mi,
      L"%s %ld %ld %hs %d",
      L"Windows.Internal.ShellExperience.SharePicker",
      (unsigned int)(*(_DWORD *)&pt.Reserved.Reserved2[8] - LODWORD(pt.Reserved.Reserved1)),
      *(_QWORD *)v23,
      v19,
      *((unsigned __int8 *)this + 112));
    v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&pt, (const WCHAR **)&mi);
    v21 = CSingleViewShellExperience::SetArgs(
            (CSharePickerExperienceManager *)((char *)this + 360),
            (HSTRING)v20[1].Reserved.Reserved1);
    DpiForMonitor = v21;
    v28 = 0LL;
    if ( v21 >= 0 )
    {
      v21 = CSingleViewShellExperience::Show((char *)this + 360, 4LL);
      DpiForMonitor = v21;
      if ( v21 >= 0 )
      {
        DpiForMonitor = 0;
        goto LABEL_37;
      }
      v22 = 238LL;
    }
    else
    {
      v22 = 237LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v21);
LABEL_37:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&mi);
    std::string::_Tidy(v30, 1, 0LL);
    return (unsigned int)DpiForMonitor;
  }
  v6 = 181LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)DpiForMonitor);
  return (unsigned int)DpiForMonitor;
}
