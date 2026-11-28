/*
 * XREFs of _lambda_4259c8943da67a4f419634f58a1493ba_::operator() @ 0x180052590
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_4259c8943da67a4f419634f58a1493ba_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x180052570 (--$LambdaEnumWindowsProc@V_lambda_4259c8943da67a4f419634f58a1493ba_@@@EnumWindowsHelpers@@YAHPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsAppWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180021600 (-IsAppWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?IsWindowCloaked@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180021680 (-IsWindowCloaked@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_e22b493f9c92c6e7b284935d946973f0___ @ 0x180051850 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_e22b493f9c92c6e7b284935d946973f0___.c)
 *     ?IsHolographic@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180052A50 (-IsHolographic@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180052B60 (-GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?IsWindowMinimized@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180052BD0 (-IsWindowMinimized@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?MonitorFromWindow@RudeWindowWin32Functions@@UEAAPEAUHMONITOR__@@PEAUHWND__@@K@Z @ 0x180052BF0 (-MonitorFromWindow@RudeWindowWin32Functions@@UEAAPEAUHMONITOR__@@PEAUHWND__@@K@Z.c)
 *     ??A?$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@5@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QEAAAEAUMonitorRudeWindowData@CGlobalRudeWindowManager@@AEBQEAUHMONITOR__@@@Z @ 0x180052CC8 (--A-$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U-$hash@PEAU.c)
 *     ?lower_bound@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x180052E7C (-lower_bound@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND_.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetWindowRectFailed@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x1802E0B5C (-GetWindowRectFailed@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
char __fastcall lambda_4259c8943da67a4f419634f58a1493ba_::operator()(__int64 *a1, HWND a2)
{
  RudeWindowWin32Functions *v3; // rcx
  BOOL (__fastcall *v4)(RudeWindowWin32Functions *, HWND); // rax
  BOOL v5; // eax
  __int64 v7; // rsi
  __int64 v8; // rdi
  RudeWindowWin32Functions *v9; // rcx
  char (__fastcall *v10)(RudeWindowWin32Functions *, HWND); // rax
  char IsWindowCloaked; // al
  char v12; // di
  __int64 v13; // rcx
  RudeWindowWin32Functions *v14; // rcx
  bool (*v15)(RudeWindowWin32Functions *__hidden, HWND); // rax
  char v16; // al
  RudeWindowWin32Functions *v17; // rcx
  bool (__fastcall *v18)(RudeWindowWin32Functions *__hidden, HWND); // rax
  __int64 v20; // rax
  __int64 v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // rcx
  bool v24; // di
  __int64 v25; // rsi
  RudeWindowWin32Functions *v26; // rcx
  bool (__fastcall *v27)(RudeWindowWin32Functions *, HWND); // rax
  bool IsAppWindow; // al
  int v29; // eax
  CEnumerableObjectCollection *v30; // r14
  HWND v31; // rdi
  RudeWindowTraceLogging::CalculateRudeWindows *v32; // rbx
  RudeWindowWin32Functions *v33; // rcx
  HMONITOR (__fastcall *v34)(RudeWindowWin32Functions *__hidden, HWND, unsigned int); // rax
  HMONITOR v35; // rax
  RudeWindowWin32Functions *v36; // rcx
  bool (*v37)(RudeWindowWin32Functions *__hidden, HWND, struct tagRECT *); // rax
  char v38; // al
  __int64 v39; // rcx
  __int64 v40; // rdi
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rdi
  HWND hWnd; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+30h] [rbp-98h] BYREF
  __int64 v47; // [rsp+38h] [rbp-90h] BYREF
  __int64 v48; // [rsp+40h] [rbp-88h] BYREF
  _QWORD v49[2]; // [rsp+48h] [rbp-80h] BYREF
  _QWORD v50[3]; // [rsp+58h] [rbp-70h] BYREF
  _QWORD v51[4]; // [rsp+70h] [rbp-58h] BYREF
  struct tagRECT v52; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v51[3] = -2LL;
  v49[1] = a1;
  hWnd = a2;
  v3 = *(RudeWindowWin32Functions **)(*a1 + 768);
  v4 = *(BOOL (__fastcall **)(RudeWindowWin32Functions *, HWND))(*(_QWORD *)v3 + 80LL);
  if ( v4 == RudeWindowWin32Functions::IsWindowVisible )
    v5 = IsWindowVisible(hWnd);
  else
    v5 = v4(v3, hWnd);
  if ( !v5 )
    return 1;
  v7 = *a1;
  v47 = 0LL;
  v8 = *(_QWORD *)(v7 + 776);
  if ( v8 && (*(int (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, hWnd, &v47) >= 0 )
  {
    v29 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v47 + 88LL))(v47, &v45);
    if ( v29 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D2,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v29,
        (int)hWnd);
    }
    else if ( !(_DWORD)v45 )
    {
      v12 = 1;
      goto LABEL_34;
    }
    v12 = 0;
LABEL_34:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    goto LABEL_11;
  }
  v9 = *(RudeWindowWin32Functions **)(v7 + 768);
  v10 = *(char (__fastcall **)(RudeWindowWin32Functions *, HWND))(*(_QWORD *)v9 + 72LL);
  if ( v10 == RudeWindowWin32Functions::IsWindowCloaked )
    IsWindowCloaked = RudeWindowWin32Functions::IsWindowCloaked(v9, hWnd);
  else
    IsWindowCloaked = v10(v9, hWnd);
  v12 = IsWindowCloaked;
  v13 = v47;
  if ( v47 )
  {
    v47 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
LABEL_11:
  if ( v12 )
    return 1;
  v14 = *(RudeWindowWin32Functions **)(*a1 + 768);
  v15 = *(bool (**)(RudeWindowWin32Functions *__hidden, HWND))(*(_QWORD *)v14 + 136LL);
  v16 = v15 == RudeWindowWin32Functions::IsWindowMinimized
      ? RudeWindowWin32Functions::IsWindowMinimized(v14, hWnd)
      : ((__int64 (__fastcall *)(RudeWindowWin32Functions *, HWND))v15)(v14, hWnd);
  if ( v16 )
    return 1;
  v17 = *(RudeWindowWin32Functions **)(*a1 + 768);
  v18 = *(bool (__fastcall **)(RudeWindowWin32Functions *__hidden, HWND))(*(_QWORD *)v17 + 168LL);
  if ( v18 == RudeWindowWin32Functions::IsHolographic
     ? RudeWindowWin32Functions::IsHolographic(v17, hWnd)
     : v18(v17, hWnd) )
  {
    return 1;
  }
  v20 = *a1;
  v45 = 0LL;
  v46 = 0LL;
  v21 = *(_QWORD *)(v20 + 776);
  if ( v21
    && (*(int (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v21 + 48LL))(v21, hWnd, &v45) >= 0
    && (v40 = v45,
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v46),
        (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v40 + 264LL))(v40, &v46) >= 0) )
  {
    v24 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v46 + 24LL))(v46) == 5;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v46);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
  }
  else
  {
    v22 = v46;
    if ( v46 )
    {
      v46 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    v23 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    v24 = 0;
  }
  if ( v24 )
    return 1;
  v25 = *a1;
  std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::lower_bound(
    *a1 + 624,
    &v46,
    &hWnd);
  if ( v46 != *(_QWORD *)(v25 + 624) )
  {
    v50[0] = a1[1];
    v50[1] = &hWnd;
    v50[2] = v25;
    v30 = *(CEnumerableObjectCollection **)a1[3];
    v31 = hWnd;
    v32 = (RudeWindowTraceLogging::CalculateRudeWindows *)a1[2];
    v33 = *(RudeWindowWin32Functions **)(v25 + 768);
    v34 = *(HMONITOR (__fastcall **)(RudeWindowWin32Functions *__hidden, HWND, unsigned int))(*(_QWORD *)v33 + 112LL);
    if ( v34 == RudeWindowWin32Functions::MonitorFromWindow )
      v35 = RudeWindowWin32Functions::MonitorFromWindow(v33, hWnd, 0);
    else
      v35 = v34(v33, hWnd, 0);
    v49[0] = v35;
    v52 = 0LL;
    v36 = *(RudeWindowWin32Functions **)(v25 + 768);
    v37 = *(bool (**)(RudeWindowWin32Functions *__hidden, HWND, struct tagRECT *))(*(_QWORD *)v36 + 96LL);
    if ( v37 == RudeWindowWin32Functions::GetWindowRectForFullscreenCheck )
      v38 = RudeWindowWin32Functions::GetWindowRectForFullscreenCheck(v36, v31, &v52);
    else
      v38 = ((__int64 (__fastcall *)(RudeWindowWin32Functions *, HWND, struct tagRECT *))v37)(v36, v31, &v52);
    if ( v38 )
    {
      v51[0] = v49;
      v51[1] = v50;
      v51[2] = &v52;
      CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_e22b493f9c92c6e7b284935d946973f0___(
        v39,
        v30,
        (__int64)v51);
    }
    else
    {
      RudeWindowTraceLogging::CalculateRudeWindows::GetWindowRectFailed(v32, v31);
    }
    return 1;
  }
  v26 = *(RudeWindowWin32Functions **)(v25 + 768);
  v27 = *(bool (__fastcall **)(RudeWindowWin32Functions *, HWND))(*(_QWORD *)v26 + 64LL);
  if ( v27 == RudeWindowWin32Functions::IsAppWindow )
    IsAppWindow = RudeWindowWin32Functions::IsAppWindow(v26, hWnd);
  else
    IsAppWindow = v27(v26, hWnd);
  if ( !IsAppWindow
    || (*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**(_QWORD **)(*a1 + 768) + 144LL))(
         *(_QWORD *)(*a1 + 768),
         hWnd) )
  {
    return 1;
  }
  v41 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD))(**(_QWORD **)(*a1 + 768) + 112LL))(
          *(_QWORD *)(*a1 + 768),
          hWnd,
          0LL);
  v48 = v41;
  if ( !v41 )
    return 1;
  v42 = std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::operator[](a1[1], &v48);
  v43 = v42;
  if ( !*(_DWORD *)(v42 + 16) )
  {
    if ( *(_QWORD *)v42 )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**(_QWORD **)(*a1 + 768) + 32LL))(
              *(_QWORD *)(*a1 + 768),
              hWnd) )
        *(_DWORD *)(v43 + 16) = 2;
    }
    else
    {
      *(_QWORD *)v42 = hWnd;
    }
    return 1;
  }
  return 1;
}
