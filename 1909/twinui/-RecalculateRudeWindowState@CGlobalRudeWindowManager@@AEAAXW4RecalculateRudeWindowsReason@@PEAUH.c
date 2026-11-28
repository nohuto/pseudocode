/*
 * XREFs of ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180025FA0
 * Callers:
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x180023418 (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180023980 (-ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180025BE0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x18006F020 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ.c)
 *     ?CurrentVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1803638D0 (-CurrentVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 *     ?DisplaySettingsChange@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180363940 (-DisplaySettingsChange@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR.c)
 *     ?MonitorAdded@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180363A40 (-MonitorAdded@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?OnDesktopVisibilityChanged@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x180363D00 (-OnDesktopVisibilityChanged@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800188A0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?LockExclusive@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180018954 (-LockExclusive@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Reallocate@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180026630 (-_Reallocate@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QEA.c)
 *     ?_Insert_n@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@Z @ 0x1800266F0 (-_Insert_n@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QEAUH.c)
 *     ?_Init@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x180059B04 (-_Init@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@st.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18005E5E0 (-Stop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@PEAX@2@PEAU32@0@Z @ 0x180060900 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180073D54 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_39e38249e29d251299260812f130a1e7___ @ 0x180096F78 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_39e38249e29d251299260812f130a1e7___.c)
 *     ??$_Insert@AEAU?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@1@@Z @ 0x18009E474 (--$_Insert@AEAU-$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V-$.c)
 *     ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z @ 0x1800A1A04 (-FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Function.c)
 *     CGlobalRudeWindowManager::ForEachWindow__lambda_9f0fe283dc04705d5db8f0bd7794bdf8___ @ 0x1800A1ED4 (CGlobalRudeWindowManager--ForEachWindow__lambda_9f0fe283dc04705d5db8f0bd7794bdf8___.c)
 *     ?clear@?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ @ 0x1800A21C0 (-clear@-$list@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     atexit @ 0x1800B05C8 (atexit.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B0FB8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800B0FE4 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ??$Start@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@CalculateRudeWindows@RudeWindowTraceLogging@@SA?AV01@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@Z @ 0x1800C26A8 (--$Start@AEAW4RecalculateRudeWindowsReason@@AEAPEAUHWND__@@@CalculateRudeWindows@RudeWindowTrace.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180113510 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?SetStopResult@?$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18011497C (-SetStopResult@-$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801919D4 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180363484 (--1-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@_ea_180363484.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180364000 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag__ea_180364000.c)
 */

// Hidden C++ exception states: #wind=14
void __fastcall CGlobalRudeWindowManager::RecalculateRudeWindowState(__int64 a1, int a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rsi
  HRESULT v6; // eax
  int v7; // eax
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  __int64 ***v10; // rsi
  __int64 **i; // rbx
  unsigned __int64 v12; // rcx
  float v13; // xmm1_4
  float v14; // xmm2_4
  void *v15; // r8
  void **v16; // rbx
  __int64 v17; // rcx
  void **v18; // rcx
  __int64 v19; // rcx
  void *v20; // rcx
  volatile signed __int32 *v21; // rcx
  const char *v22; // r9
  __int64 v23; // rcx
  void **v24; // rbx
  __int64 v25; // rcx
  bool v26; // sf
  float v27; // xmm2_4
  _QWORD *v28; // rsi
  _QWORD *v29; // rbx
  char v30; // bl
  int v31; // eax
  __int64 v32; // rdx
  volatile signed __int32 *v33; // rdi
  HANDLE ProcessHeap; // rax
  HANDLE v35; // rax
  _QWORD *v36; // rax
  int UserDataCount; // [rsp+20h] [rbp-E0h]
  int UserDataCounta; // [rsp+20h] [rbp-E0h]
  __int64 v39; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  char *v41; // [rsp+40h] [rbp-C0h] BYREF
  void **v42; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+58h] [rbp-A8h]
  void *v44; // [rsp+60h] [rbp-A0h] BYREF
  void *v45; // [rsp+68h] [rbp-98h]
  __int64 v46; // [rsp+70h] [rbp-90h]
  __int64 v47; // [rsp+78h] [rbp-88h]
  __int64 v48; // [rsp+80h] [rbp-80h]
  float v49; // [rsp+88h] [rbp-78h]
  int v50; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v51; // [rsp+98h] [rbp-68h] BYREF
  BOOL fPending; // [rsp+9Ch] [rbp-64h] BYREF
  int v53; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID Context; // [rsp+A8h] [rbp-58h] BYREF
  PSRWLOCK SRWLock; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v56; // [rsp+B8h] [rbp-48h]
  __int64 v57; // [rsp+C0h] [rbp-40h] BYREF
  void **v58; // [rsp+C8h] [rbp-38h] BYREF
  int v59[2]; // [rsp+D0h] [rbp-30h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v61[3]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v62[6]; // [rsp+100h] [rbp+0h] BYREF
  char v63; // [rsp+130h] [rbp+30h] BYREF
  char v64; // [rsp+138h] [rbp+38h] BYREF
  char v65[16]; // [rsp+140h] [rbp+40h] BYREF
  void **v66; // [rsp+150h] [rbp+50h] BYREF
  char v67[24]; // [rsp+158h] [rbp+58h] BYREF
  int v68; // [rsp+170h] [rbp+70h]
  __int64 v69; // [rsp+180h] [rbp+80h]
  int v70; // [rsp+188h] [rbp+88h]
  char v71[48]; // [rsp+190h] [rbp+90h] BYREF
  LPVOID v72; // [rsp+1C0h] [rbp+C0h]
  char v73; // [rsp+1C8h] [rbp+C8h]
  LPVOID lpMem; // [rsp+268h] [rbp+168h]
  __int64 v75; // [rsp+270h] [rbp+170h]
  volatile signed __int32 *v76; // [rsp+280h] [rbp+180h] BYREF
  unsigned __int16 *UserData; // [rsp+290h] [rbp+190h] BYREF
  int v78; // [rsp+298h] [rbp+198h]
  int v79; // [rsp+29Ch] [rbp+19Ch]
  void *v80; // [rsp+2A0h] [rbp+1A0h]
  int v81; // [rsp+2A8h] [rbp+1A8h]
  int v82; // [rsp+2ACh] [rbp+1ACh]
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v62[5] = -2LL;
  v50 = a2;
  v57 = a3;
  RudeWindowTraceLogging::CalculateRudeWindows::Start<enum RecalculateRudeWindowsReason &,HWND__ * &>(&v66, &v50, &v57);
  ppvOut = 0LL;
  v6 = IUnknown_QueryService(
         *(IUnknown **)(a1 + 16),
         (const GUID *const)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &ppvOut);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1FE,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v6,
      UserDataCount);
    __debugbreak();
  }
  v7 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v51);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x201,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v7,
      UserDataCount);
    v39 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  else
  {
    v39 = 0LL;
    v3 = (unsigned __int64)ppvOut;
  }
  v8 = (*(__int64 (__fastcall **)(unsigned __int64, __int64 *))(*(_QWORD *)v3 + 112LL))(v3, &v39);
  v9 = retaddr;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x204,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v8,
      UserDataCount);
    goto LABEL_48;
  }
  v10 = *(__int64 ****)(a1 + 656);
  for ( i = *v10; i != (__int64 **)v10; i = (__int64 **)*i )
    RudeWindowTraceLogging::CalculateRudeWindows::FullscreenWindow(
      (RudeWindowTraceLogging::CalculateRudeWindows *)&v66,
      *(struct IRudeWindowWin32Functions **)(a1 + 800),
      (HWND)i[2]);
  v4 = v51;
  SRWLock = (PSRWLOCK)&v42;
  v42 = 0LL;
  v43 = 0LL;
  v42 = (void **)std::_List_alloc<0,std::_List_base_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>::_Buynode0(
                   v9,
                   0LL,
                   0LL);
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v49 = FLOAT_1_0;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Reallocate(
    &v44,
    16LL);
  v58 = v42;
  v45 = v44;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Insert_n(
    (unsigned int)&v44,
    (unsigned int)&v63,
    (_DWORD)v44,
    16,
    (__int64)&v58);
  v47 = 7LL;
  v48 = 8LL;
  v3 = 8LL;
  v12 = 0x7FFFFFFFFFFFFFFLL;
  if ( v4 > 8 )
  {
LABEL_48:
    while ( v3 < v12 )
    {
      v3 *= 2LL;
      if ( v3 >= v4 )
        goto LABEL_8;
    }
    if ( v3 < v4 )
      std::_Xout_of_range("invalid hash bucket count");
  }
LABEL_8:
  v13 = (float)(int)v43;
  if ( v43 < 0 )
    v13 = v13 + 1.8446744e19;
  v14 = (float)(int)v3;
  if ( (v3 & 0x8000000000000000uLL) != 0LL )
    v14 = v14 + 1.8446744e19;
  if ( (float)(v13 / v14) > v49 )
  {
    do
    {
      if ( v3 >= v12 )
        break;
      v26 = (v3 & 0x4000000000000000LL) != 0;
      v3 *= 2LL;
      v27 = (float)(int)v3;
      if ( v26 )
        v27 = v27 + 1.8446744e19;
    }
    while ( (float)(v13 / v27) > v49 );
  }
  v15 = v44;
  if ( (v46 - (__int64)v44) >> 3 < 2 * v3 )
  {
    if ( 2 * v3 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Reallocate(
      &v44,
      2 * v3);
    v15 = v44;
  }
  *(_QWORD *)v59 = v42;
  v45 = v15;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Insert_n(
    (unsigned int)&v44,
    (unsigned int)&v64,
    (_DWORD)v15,
    2 * v3,
    (__int64)v59);
  v47 = v3 - 1;
  v48 = v3;
  v16 = v42;
  if ( *v16 != v16 )
  {
    v28 = v42[1];
    while ( 1 )
    {
      v29 = *v16;
      std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_Insert<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>(
        &v42,
        v65,
        v29 + 2,
        v29);
      if ( v29 == v28 )
        break;
      v16 = v42;
    }
  }
  if ( *(_QWORD *)(a1 + 664) )
  {
    LODWORD(v41) = 0;
    v62[0] = a1;
    v62[1] = &v42;
    v62[2] = &v66;
    v62[3] = &v39;
    v62[4] = &v41;
    if ( !(unsigned int)CGlobalRudeWindowManager::ForEachWindow__lambda_9f0fe283dc04705d5db8f0bd7794bdf8___(a1, v62) )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x277,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        v22);
      __debugbreak();
    }
    if ( (int)v41 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x278,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v41,
        UserDataCounta);
      goto LABEL_66;
    }
    goto LABEL_41;
  }
  if ( *(_BYTE *)(a1 + 816) )
  {
LABEL_41:
    std::list<HWND__ *>::clear(a1 + 720);
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Init(
      a1 + 720,
      8LL);
    *(_BYTE *)(a1 + 816) = 0;
    v61[0] = &v42;
    v61[1] = &v66;
    v61[2] = a1;
    CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_39e38249e29d251299260812f130a1e7___(v23, v39, v61);
    goto LABEL_22;
  }
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    Context = qword_1805D5018;
    qword_1805D5018[0] = &TabletModeControllerTelemetry::`vftable';
    qword_1805D5030 = (struct _TlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805D5018, qword_1805D5030);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, qword_1805D5018);
  }
  v17 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v17 > 5u )
  {
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData = *(unsigned __int16 **)(v17 + 8);
    v78 = *UserData;
    v79 = 2;
    v80 = &unk_180515E0A;
    v81 = 15;
    v82 = 1;
    v56 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(
      *(_QWORD *)(v17 + 32),
      &EventDescriptor,
      (LPCGUID)(v69 + 8),
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
LABEL_22:
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v66);
  if ( v44 )
  {
    operator delete(v44);
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
  }
  v18 = (void **)*v42;
  *v42 = v42;
  v42[1] = v42;
  v43 = 0LL;
  if ( v18 != v42 )
  {
    do
    {
      v24 = (void **)*v18;
      operator delete(v18);
      v18 = v24;
    }
    while ( v24 != v42 );
  }
  operator delete(v42);
  v19 = v39;
  if ( v39 )
  {
    v39 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v20 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v66 = &RudeWindowTraceLogging::CalculateRudeWindows::`vftable';
  if ( !v76 )
    goto LABEL_30;
LABEL_66:
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v66,
    &SRWLock);
  if ( v76 && *v76 == 1 )
  {
    v30 = 1;
  }
  else
  {
    v30 = 0;
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v76);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v30 )
  {
LABEL_30:
    if ( *(_DWORD *)v69 == 1 )
    {
      v31 = *(_DWORD *)(v69 + 84);
      v53 = v31;
      v32 = 2147942974LL;
      if ( v31 < 0 )
        v32 = (unsigned int)v31;
      wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationHostLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v69,
        v32,
        &v53);
      ((void (__fastcall *)(void ***))v66[1])(&v66);
    }
  }
  v21 = v76;
  if ( v76 )
  {
    if ( _InterlockedExchangeAdd(v76, 0xFFFFFFFF) == 1 )
    {
      v33 = v76;
      if ( v76 )
      {
        wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>(v76 + 2);
        operator delete((void *)v33);
      }
    }
    v76 = 0LL;
  }
  if ( lpMem )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) == 1 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, lpMem);
    }
    lpMem = 0LL;
    v75 = 0LL;
  }
  if ( v73 )
  {
    v35 = GetProcessHeap();
    HeapFree(v35, 0, v72);
    v73 = 0;
  }
  v72 = 0LL;
  if ( v70 == 1 )
  {
    v70 = 2;
    v36 = wil::details::static_lazy<WindowManagementLogging>::get(
            (__int64)v21,
            lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<0,5>(v36[1], v71);
  }
  v70 = 3;
  if ( v68 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v67);
}
