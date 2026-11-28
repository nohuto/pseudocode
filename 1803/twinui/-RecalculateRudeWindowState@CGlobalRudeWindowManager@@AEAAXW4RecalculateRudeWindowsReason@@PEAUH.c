/*
 * XREFs of ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18001EF40
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18001EB20 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18001EEBC (-HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18001F95C (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z @ 0x18001FA20 (-ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?CurrentVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1802E0A60 (-CurrentVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 *     ?DisplaySettingsChange@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802E0AC0 (-DisplaySettingsChange@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR.c)
 *     ?MonitorAdded@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802E0DA0 (-MonitorAdded@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?OnDesktopVisibilityChanged@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1802E1090 (-OnDesktopVisibilityChanged@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x1802E10F0 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?_Insert_n@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@Z @ 0x18001FA50 (-_Insert_n@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QEAUH.c)
 *     ?_Reallocate@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x18001FB60 (-_Reallocate@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QEA.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021418 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z @ 0x180028B70 (-GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?ReportStopActivity@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18003E8A8 (-ReportStopActivity@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18003E8E0 (-Stop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@PEAX@2@PEAU32@0@Z @ 0x18003F300 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800423CC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180046608 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_ca008d3c86cbd1a67f998a41f4d6af0c___ @ 0x1800516CC (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_ca008d3c86cbd1a67f998a41f4d6af0c___.c)
 *     CGlobalRudeWindowManager::ForEachWindow__lambda_4259c8943da67a4f419634f58a1493ba___ @ 0x180051A34 (CGlobalRudeWindowManager--ForEachWindow__lambda_4259c8943da67a4f419634f58a1493ba___.c)
 *     ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z @ 0x1800522A0 (-FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Function.c)
 *     ??$_Insert@AEAU?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@1@@Z @ 0x180052D98 (--$_Insert@AEAU-$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V-$.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180057318 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180058764 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180058788 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?SetStopResult@?$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180096678 (-SetStopResult@-$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??1?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18009753C (--1-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18009B280 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011F2D0 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Reallocate@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180128070 (-_Reallocate@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAUH.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1802E19E4 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag__ea_1802E19E4.c)
 */

// Hidden C++ exception states: #wind=27
void __fastcall CGlobalRudeWindowManager::RecalculateRudeWindowState(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rdi
  int *v6; // rbx
  __int64 v7; // rbx
  const unsigned __int16 *const near *v8; // rcx
  const char *v9; // rdx
  __int64 v10; // rax
  const GUID *v11; // rax
  __int64 v12; // rsi
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rdi
  signed __int64 v15; // rcx
  HRESULT v16; // eax
  unsigned __int64 v17; // rbx
  __int64 (__fastcall *v18)(CImmersiveMonitorManager *__hidden, unsigned int *); // rax
  unsigned __int64 v19; // rdi
  __int64 (__fastcall *v20)(CImmersiveMonitorManager *__hidden, struct IObjectArray **); // rax
  int MonitorArray; // eax
  wil::details::in1diag3 *v22; // rcx
  __int64 ***v23; // rdi
  __int64 **i; // rbx
  unsigned __int64 v25; // rcx
  float v26; // xmm2_4
  float v27; // xmm1_4
  void *v28; // r8
  void **v29; // rbx
  __int64 v30; // r10
  void **v31; // rcx
  volatile signed __int32 *v32; // rbx
  unsigned int (__fastcall *v33)(CEnumerableObjectCollection *__hidden); // rax
  void *v34; // rcx
  volatile signed __int32 *v35; // rcx
  void *(__fastcall *v36)(CEnumerableObjectCollection *__hidden, unsigned int); // rax
  unsigned __int64 j; // rdi
  __int64 v38; // rcx
  void *v39; // rcx
  void *v40; // rcx
  const char *v41; // r9
  _QWORD **v42; // rax
  _QWORD *v43; // rcx
  _QWORD *v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rcx
  void **v47; // rbx
  void *v48; // r8
  void *v49; // r8
  HANDLE ProcessHeap; // rax
  _DWORD *v51; // rax
  signed __int64 v52; // rax
  __int64 v53; // rcx
  bool v54; // sf
  float v55; // xmm1_4
  _QWORD *v56; // rdi
  _QWORD *v57; // rbx
  void *v58; // r8
  _QWORD *v59; // rbx
  char v60; // bl
  int v61; // eax
  __int64 v62; // rdx
  volatile signed __int32 *v63; // rbx
  HANDLE v64; // rax
  HANDLE v65; // rax
  __int64 v66; // rax
  int UserDataCount; // [rsp+28h] [rbp-E0h]
  int UserDataCounta; // [rsp+28h] [rbp-E0h]
  struct IObjectArray *v69; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v70; // [rsp+40h] [rbp-C8h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-C0h] BYREF
  char *v72; // [rsp+50h] [rbp-B8h] BYREF
  void **v73; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v74; // [rsp+60h] [rbp-A8h]
  void *v75; // [rsp+68h] [rbp-A0h] BYREF
  void *v76; // [rsp+70h] [rbp-98h]
  __int64 v77; // [rsp+78h] [rbp-90h]
  __int64 v78; // [rsp+80h] [rbp-88h]
  __int64 v79; // [rsp+88h] [rbp-80h]
  float v80; // [rsp+90h] [rbp-78h]
  BOOL fPending; // [rsp+98h] [rbp-70h] BYREF
  BOOL v82; // [rsp+9Ch] [rbp-6Ch] BYREF
  DWORD CurrentThreadId; // [rsp+A0h] [rbp-68h] BYREF
  BOOL v84; // [rsp+A4h] [rbp-64h] BYREF
  LPVOID Context; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v86; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID v87; // [rsp+B8h] [rbp-50h] BYREF
  int v88[2]; // [rsp+C0h] [rbp-48h] BYREF
  char v89[4]; // [rsp+CCh] [rbp-3Ch] BYREF
  __int64 v90; // [rsp+D0h] [rbp-38h] BYREF
  void **v91; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD *v92; // [rsp+E0h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+E8h] [rbp-20h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+F0h] [rbp-18h] BYREF
  EVENT_DESCRIPTOR v95; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v96[3]; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v97[6]; // [rsp+128h] [rbp+20h] BYREF
  char v98; // [rsp+158h] [rbp+50h] BYREF
  char v99; // [rsp+160h] [rbp+58h] BYREF
  char v100; // [rsp+168h] [rbp+60h] BYREF
  char v101[24]; // [rsp+170h] [rbp+68h] BYREF
  void **v102; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v103[2]; // [rsp+190h] [rbp+88h] BYREF
  __int64 v104; // [rsp+1A0h] [rbp+98h]
  DWORD v105; // [rsp+1A8h] [rbp+A0h]
  int *v106; // [rsp+1B0h] [rbp+A8h]
  int *v107; // [rsp+1B8h] [rbp+B0h]
  int v108; // [rsp+1C0h] [rbp+B8h] BYREF
  char v109; // [rsp+1C4h] [rbp+BCh]
  char v110[32]; // [rsp+1C8h] [rbp+C0h] BYREF
  int v111; // [rsp+1E8h] [rbp+E0h] BYREF
  const char *v112; // [rsp+1F0h] [rbp+E8h]
  LPVOID v113; // [rsp+1F8h] [rbp+F0h]
  char v114; // [rsp+200h] [rbp+F8h]
  __int64 v115; // [rsp+208h] [rbp+100h]
  char v116[144]; // [rsp+210h] [rbp+108h] BYREF
  LPVOID lpMem; // [rsp+2A0h] [rbp+198h]
  __int64 v118; // [rsp+2A8h] [rbp+1A0h]
  __int64 v119; // [rsp+2B0h] [rbp+1A8h]
  volatile signed __int32 *v120; // [rsp+2B8h] [rbp+1B0h] BYREF
  unsigned __int16 *v121; // [rsp+2C8h] [rbp+1C0h] BYREF
  int v122; // [rsp+2D0h] [rbp+1C8h]
  int v123; // [rsp+2D4h] [rbp+1CCh]
  void *v124; // [rsp+2D8h] [rbp+1D0h]
  int v125; // [rsp+2E0h] [rbp+1D8h]
  int v126; // [rsp+2E4h] [rbp+1DCh]
  unsigned __int16 *UserData; // [rsp+2E8h] [rbp+1E0h] BYREF
  int v128; // [rsp+2F0h] [rbp+1E8h]
  int v129; // [rsp+2F4h] [rbp+1ECh]
  void *v130; // [rsp+2F8h] [rbp+1F0h]
  int v131; // [rsp+300h] [rbp+1F8h]
  int v132; // [rsp+304h] [rbp+1FCh]
  DWORD *p_CurrentThreadId; // [rsp+308h] [rbp+200h]
  __int64 v134; // [rsp+310h] [rbp+208h]
  const char *v135; // [rsp+318h] [rbp+210h]
  int v136; // [rsp+320h] [rbp+218h]
  int v137; // [rsp+324h] [rbp+21Ch]
  __int64 *v138; // [rsp+328h] [rbp+220h]
  __int64 v139; // [rsp+330h] [rbp+228h]
  wil::details::in1diag3 *retaddr; // [rsp+370h] [rbp+268h]

  v97[5] = -2LL;
  v4 = a2;
  v102 = &wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  v103[0] = 0LL;
  v103[1] = &v102;
  v104 = 0LL;
  v105 = 0;
  v106 = &v111;
  v107 = &v108;
  v108 = 0;
  v109 = 0;
  v114 = 0;
  v111 = 0;
  v112 = "CalculateRudeWindows";
  v113 = 0LL;
  v115 = 1LL;
  lpMem = 0LL;
  memset_0(v116, 0, sizeof(v116));
  v118 = 0LL;
  v119 = 0LL;
  v120 = 0LL;
  v102 = &RudeWindowTraceLogging::CalculateRudeWindows::`vftable';
  v6 = v107;
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    Context = qword_18055A978;
    qword_18055A978[0] = &TabletModeControllerTelemetry::`vftable';
    qword_18055A990 = (struct _TlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055A978, qword_18055A990, v48);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, qword_18055A978);
  }
  if ( **((_DWORD **)Context + 1) <= 5u )
    *((_QWORD *)v6 + 1) = 0LL;
  else
    EventActivityIdControl(3u, (LPGUID)(v6 + 2));
  *v6 = 1;
  v86 = 0LL;
  if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &v82, &v86) && v82 )
  {
    v86 = qword_18055A978;
    qword_18055A978[0] = &TabletModeControllerTelemetry::`vftable';
    qword_18055A990 = (struct _TlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055A978, qword_18055A990, v49);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, qword_18055A978);
  }
  v7 = *((_QWORD *)v86 + 1);
  if ( *(_DWORD *)v7 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v134 = 4LL;
    v8 = (&RudeWindowTraceLogging::s_recalculateReasonStrings)[v4];
    v9 = &word_180453F83[1];
    LODWORD(v10) = 0;
    if ( v8 )
    {
      v9 = (const char *)(&RudeWindowTraceLogging::s_recalculateReasonStrings)[v4];
      v10 = -1LL;
      do
        ++v10;
      while ( *((_WORD *)v8 + v10) );
    }
    v135 = v9;
    v136 = 2 * v10 + 2;
    v137 = 0;
    v90 = a3;
    v138 = &v90;
    v139 = 8LL;
    v11 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v102);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18049CDD2 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0LL;
    UserData = *(unsigned __int16 **)(v7 + 8);
    v128 = *UserData;
    v129 = 2;
    v130 = &unk_18049CDDD;
    v131 = 73;
    v132 = 1;
    EventWriteTransfer(
      *(_QWORD *)(v7 + 32),
      &EventDescriptor,
      (LPCGUID)(v107 + 2),
      v11,
      5u,
      (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !v105 )
  {
    v12 = wil::details::g_pThreadFailureCallbacks;
    if ( !wil::details::g_pThreadFailureCallbacks )
      goto LABEL_91;
    v13 = GetCurrentThreadId();
    v14 = v13 % 0xA;
    v15 = *(_QWORD *)(v12 + 8 * (v13 % 0xA));
    if ( v15 )
    {
      while ( *(_DWORD *)(v15 + 8) != (_DWORD)v13 )
      {
        v15 = *(_QWORD *)(v15 + 16);
        if ( !v15 )
          goto LABEL_87;
      }
      goto LABEL_20;
    }
LABEL_87:
    ProcessHeap = GetProcessHeap();
    v51 = HeapAlloc(ProcessHeap, 0, 0x18uLL);
    v15 = (signed __int64)v51;
    if ( v51 )
    {
      *(_QWORD *)v51 = 0LL;
      v51[2] = v13;
      *((_QWORD *)v51 + 2) = 0LL;
      _m_prefetchw((const void *)(v12 + 8 * v14));
      do
      {
        v52 = *(_QWORD *)(v12 + 8 * v14);
        *(_QWORD *)(v15 + 16) = v52;
      }
      while ( v52 != _InterlockedCompareExchange64((volatile signed __int64 *)(v12 + 8 * v14), v15, v52) );
    }
    else
    {
LABEL_91:
      v15 = 0LL;
    }
LABEL_20:
    v103[0] = v15;
    if ( v15 )
    {
      v104 = *(_QWORD *)v15;
      *(_QWORD *)v15 = v103;
      v105 = GetCurrentThreadId();
    }
  }
  ppvOut = 0LL;
  v16 = IUnknown_QueryService(
          *(IUnknown **)(a1 + 16),
          (const GUID *const)&SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          &ppvOut);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1FC,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v16,
      UserDataCount);
    __debugbreak();
  }
  v17 = (unsigned __int64)ppvOut;
  v18 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *__hidden, unsigned int *))(*(_QWORD *)ppvOut + 32LL);
  if ( v18 == CImmersiveMonitorManager::GetConnectedCount )
  {
    LODWORD(v70) = 0;
    AcquireSRWLockShared(&::SRWLock);
    if ( *(_BYTE *)(v17 + 272) )
    {
      v19 = 0LL;
      LODWORD(v70) = *(_DWORD *)(v17 + 276);
    }
    else
    {
      v19 = 2147947423LL;
    }
    ReleaseSRWLockShared(&::SRWLock);
  }
  else
  {
    v19 = (unsigned int)v18((CImmersiveMonitorManager *)ppvOut, (unsigned int *)&v70);
  }
  if ( (v19 & 0x80000000) != 0LL )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1FF,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v19,
      UserDataCount);
    v69 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
  }
  else
  {
    v69 = 0LL;
    v17 = (unsigned __int64)ppvOut;
  }
  v20 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *__hidden, struct IObjectArray **))(*(_QWORD *)v17 + 112LL);
  if ( v20 == CImmersiveMonitorManager::GetMonitorArray )
    MonitorArray = CImmersiveMonitorManager::GetMonitorArray((CImmersiveMonitorManager *)v17, &v69);
  else
    MonitorArray = v20((CImmersiveMonitorManager *)v17, &v69);
  v22 = retaddr;
  if ( MonitorArray < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x202,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)MonitorArray,
      UserDataCount);
    goto LABEL_98;
  }
  v23 = *(__int64 ****)(a1 + 624);
  for ( i = *v23; i != (__int64 **)v23; i = (__int64 **)*i )
    RudeWindowTraceLogging::CalculateRudeWindows::FullscreenWindow(
      (RudeWindowTraceLogging::CalculateRudeWindows *)&v102,
      *(struct IRudeWindowWin32Functions **)(a1 + 768),
      (HWND)i[2]);
  v19 = (unsigned int)v70;
  *(_QWORD *)v88 = &v73;
  v73 = 0LL;
  v74 = 0LL;
  v73 = (void **)std::_List_alloc<0,std::_List_base_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>::_Buynode0(
                   v22,
                   0LL,
                   0LL);
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v80 = FLOAT_1_0;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Reallocate(
    &v75,
    16LL);
  v91 = v73;
  v76 = v75;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Insert_n(
    (unsigned int)&v75,
    (unsigned int)&v98,
    (_DWORD)v75,
    16,
    (__int64)&v91);
  v78 = 7LL;
  v79 = 8LL;
  v17 = 8LL;
  v25 = 0x7FFFFFFFFFFFFFFLL;
  if ( v19 > 8 )
  {
LABEL_98:
    while ( v17 < v25 )
    {
      v17 *= 2LL;
      if ( v17 >= v19 )
        goto LABEL_35;
    }
    if ( v17 < v19 )
      std::_Xout_of_range("invalid hash bucket count");
  }
LABEL_35:
  v26 = (float)(int)v74;
  if ( v74 < 0 )
    v26 = v26 + 1.8446744e19;
  v27 = (float)(int)v17;
  if ( (v17 & 0x8000000000000000uLL) != 0LL )
    v27 = v27 + 1.8446744e19;
  if ( (float)(v26 / v27) > v80 )
  {
    do
    {
      if ( v17 >= v25 )
        break;
      v54 = (v17 & 0x4000000000000000LL) != 0;
      v17 *= 2LL;
      v55 = (float)(int)v17;
      if ( v54 )
        v55 = v55 + 1.8446744e19;
    }
    while ( (float)(v26 / v55) > v80 );
  }
  v28 = v75;
  if ( (v77 - (__int64)v75) >> 3 < 2 * v17 )
  {
    if ( 2 * v17 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Reallocate(
      &v75,
      2 * v17);
    v28 = v75;
  }
  *(_QWORD *)v88 = v73;
  v76 = v28;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Insert_n(
    (unsigned int)&v75,
    (unsigned int)&v99,
    (_DWORD)v28,
    2 * v17,
    (__int64)v88);
  v78 = v17 - 1;
  v79 = v17;
  v29 = v73;
  if ( *v29 != v29 )
  {
    v56 = v73[1];
    while ( 1 )
    {
      v57 = *v29;
      std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_Insert<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>(
        &v73,
        v101,
        v57 + 2,
        v57);
      if ( v57 == v56 )
        break;
      v29 = v73;
    }
  }
  if ( *(_QWORD *)(a1 + 632) )
  {
    LODWORD(v72) = 0;
    v97[0] = a1;
    v97[1] = &v73;
    v97[2] = &v102;
    v97[3] = &v69;
    v97[4] = &v72;
    if ( !(unsigned int)CGlobalRudeWindowManager::ForEachWindow__lambda_4259c8943da67a4f419634f58a1493ba___(a1, v97) )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x275,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        v41);
      __debugbreak();
    }
    if ( (int)v72 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x276,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v72,
        UserDataCounta);
      __debugbreak();
    }
  }
  else if ( !*(_BYTE *)(a1 + 784) )
  {
    v87 = 0LL;
    if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &v84, &v87) && v84 )
    {
      v87 = qword_18055A978;
      qword_18055A978[0] = &TabletModeControllerTelemetry::`vftable';
      qword_18055A990 = (struct _TlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055A978, qword_18055A990, v58);
      InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, qword_18055A978);
    }
    v30 = *((_QWORD *)v87 + 1);
    if ( *(_DWORD *)v30 > 5u )
    {
      *(_DWORD *)&v95.Id = ((unsigned int)&unk_18049CE27 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      *(_DWORD *)&v95.Level = 5;
      v95.Keyword = 0LL;
      v121 = *(unsigned __int16 **)(v30 + 8);
      v122 = *v121;
      v123 = 2;
      v124 = &unk_18049CE32;
      v125 = 15;
      v126 = 1;
      EventWriteTransfer(*(_QWORD *)(v30 + 32), &v95, (LPCGUID)(v107 + 2), 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&v121);
    }
    goto LABEL_49;
  }
  v42 = *(_QWORD ***)(a1 + 688);
  v43 = *v42;
  *v42 = v42;
  *(_QWORD *)(*(_QWORD *)(a1 + 688) + 8LL) = *(_QWORD *)(a1 + 688);
  *(_QWORD *)(a1 + 696) = 0LL;
  v44 = *(_QWORD **)(a1 + 688);
  if ( v43 != v44 )
  {
    do
    {
      v59 = (_QWORD *)*v43;
      operator delete(v43);
      v43 = v59;
      v44 = *(_QWORD **)(a1 + 688);
    }
    while ( v59 != v44 );
  }
  if ( (unsigned __int64)((__int64)(*(_QWORD *)(a1 + 720) - *(_QWORD *)(a1 + 704)) >> 3) < 0x10 )
  {
    std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Reallocate(
      a1 + 704,
      16LL);
    v44 = *(_QWORD **)(a1 + 688);
  }
  v92 = v44;
  v45 = *(_QWORD *)(a1 + 704);
  *(_QWORD *)(a1 + 712) = v45;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Insert_n(
    a1 + 704,
    (unsigned int)&v100,
    v45,
    16,
    (__int64)&v92);
  *(_QWORD *)(a1 + 728) = 7LL;
  *(_QWORD *)(a1 + 736) = 8LL;
  *(_BYTE *)(a1 + 784) = 0;
  v96[0] = &v73;
  v96[1] = &v102;
  v96[2] = a1;
  CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_ca008d3c86cbd1a67f998a41f4d6af0c___(v46, v69, v96);
LABEL_49:
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v102);
  if ( v75 )
  {
    operator delete(v75);
    v75 = 0LL;
    v76 = 0LL;
    v77 = 0LL;
  }
  v31 = (void **)*v73;
  *v73 = v73;
  v73[1] = v73;
  v74 = 0LL;
  if ( v31 != v73 )
  {
    do
    {
      v47 = (void **)*v31;
      operator delete(v31);
      v31 = v47;
    }
    while ( v47 != v73 );
  }
  operator delete(v73);
  v32 = (volatile signed __int32 *)v69;
  if ( v69 )
  {
    v69 = 0LL;
    v33 = *(unsigned int (__fastcall **)(CEnumerableObjectCollection *__hidden))(*(_QWORD *)v32 + 16LL);
    if ( v33 == CEnumerableObjectCollection::Release )
    {
      if ( _InterlockedExchangeAdd(v32 + 6, 0xFFFFFFFF) == 1 )
      {
        v36 = *(void *(__fastcall **)(CEnumerableObjectCollection *__hidden, unsigned int))(*(_QWORD *)v32 + 72LL);
        if ( v36 == CEnumerableObjectCollection::`vector deleting destructor' )
        {
          *(_QWORD *)v32 = &CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
          *((_QWORD *)v32 + 1) = &CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
          *((_QWORD *)v32 + 2) = &CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
          for ( j = 0LL; j < *((_QWORD *)v32 + 6); ++j )
          {
            v38 = *(_QWORD *)(*((_QWORD *)v32 + 5) + 8 * j);
            if ( v38 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
          }
          v39 = (void *)*((_QWORD *)v32 + 5);
          if ( v39 )
          {
            CoTaskMemFree(v39);
            *((_QWORD *)v32 + 5) = 0LL;
          }
          *((_QWORD *)v32 + 6) = 0LL;
          *((_QWORD *)v32 + 8) = 0LL;
          v40 = (void *)*((_QWORD *)v32 + 5);
          if ( v40 )
          {
            CoTaskMemFree(v40);
            *((_QWORD *)v32 + 5) = 0LL;
          }
          *((_QWORD *)v32 + 6) = 0LL;
          *((_QWORD *)v32 + 8) = 0LL;
          operator delete((void *)v32);
        }
        else
        {
          v36((CEnumerableObjectCollection *)v32, 1u);
        }
      }
    }
    else
    {
      v33((CEnumerableObjectCollection *)v32);
    }
  }
  v34 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v34 + 16LL))(v34);
  }
  v102 = &RudeWindowTraceLogging::CalculateRudeWindows::`vftable';
  if ( !v120 )
    goto LABEL_58;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    &v102,
    &SRWLock);
  if ( v120 && *v120 == 1 )
  {
    v60 = 1;
  }
  else
  {
    v60 = 0;
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v120);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v60 )
  {
LABEL_58:
    if ( *v107 == 1 )
    {
      v61 = v107[21];
      v62 = 2147942974LL;
      if ( v61 < 0 )
        v62 = (unsigned int)v61;
      wil::ActivityBase<WindowMessageServiceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v107,
        v62,
        v89);
      wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(&v102);
    }
  }
  v35 = v120;
  if ( v120 )
  {
    if ( _InterlockedExchangeAdd(v120, 0xFFFFFFFF) == 1 )
    {
      v63 = v120;
      if ( v120 )
      {
        wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>(v120 + 2);
        operator delete((void *)v63);
      }
    }
    v120 = 0LL;
  }
  if ( lpMem )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) == 1 )
    {
      v64 = GetProcessHeap();
      HeapFree(v64, 0, lpMem);
    }
    lpMem = 0LL;
    v118 = 0LL;
  }
  if ( v114 )
  {
    v65 = GetProcessHeap();
    HeapFree(v65, 0, v113);
    v114 = 0;
  }
  v113 = 0LL;
  if ( v108 == 1 )
  {
    v108 = 2;
    v66 = wil::details::static_lazy<WindowManagementLogging>::get(
            v35,
            lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<0,5>(*(_QWORD *)(v66 + 8), v110);
  }
  v108 = 3;
  if ( v105 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v103);
}
