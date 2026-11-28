/*
 * XREFs of ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18002E510
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18002DE20 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?HandleWindowCreated@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18002E45C (-HandleWindowCreated@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z @ 0x18002F440 (-ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18002F46C (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x18002F910 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ.c)
 *     ?CurrentVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180395DA0 (-CurrentVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 *     ?DisplaySettingsChange@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180395E00 (-DisplaySettingsChange@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR.c)
 *     ?MonitorAdded@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180395F00 (-MonitorAdded@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?OnDesktopVisibilityChanged@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x180395F60 (-OnDesktopVisibilityChanged@CGlobalRudeWindowManager@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x180009D18 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?LockExclusive@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18000B158 (-LockExclusive@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHolographicViewTransitionNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180021AC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHolographicView.c)
 *     ?_Init@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x180029564 (-_Init@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@st.c)
 *     ?_Insert_n@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@Z @ 0x18002A920 (-_Insert_n@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QEAUH.c)
 *     ?ReportStopActivity@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18002DC0C (-ReportStopActivity@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18002DC40 (-Stop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18002DD30 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?_Reallocate@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x18002DD60 (-_Reallocate@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QEA.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004E8C4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1StoredFailureInfo@wil@@QEAA@XZ @ 0x18007DF54 (--1StoredFailureInfo@wil@@QEAA@XZ.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800995B0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTrackingElement@@UIMultitaskingViewGridElement@@UISwitchItemElement@@UIGlyphButtonHost@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C36F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTrackingEleme.c)
 *     ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z @ 0x1800DE53C (-FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Function.c)
 *     CGlobalRudeWindowManager::ForEachWindow__lambda_9b5896f43dafc12d7ced33639852f8ce___ @ 0x1800DECC4 (CGlobalRudeWindowManager--ForEachWindow__lambda_9b5896f43dafc12d7ced33639852f8ce___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_303c0e26de56e415b3f48ab08ed6a09e___ @ 0x1800DED60 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_303c0e26de56e415b3f48ab08ed6a09e___.c)
 *     ??$_Insert@AEAU?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@1@@Z @ 0x1800DFD50 (--$_Insert@AEAU-$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V-$.c)
 *     ?clear@?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ @ 0x1800E4230 (-clear@-$list@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800EDCC8 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800EF454 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800EF478 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SetStopResult@?$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18015FC5C (-SetStopResult@-$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 *     ??1?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801615B4 (--1-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@_ea_1801615B4.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180163C98 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBF70 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180423F30 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag__ea_180423F30.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=20
void __fastcall CGlobalRudeWindowManager::RecalculateRudeWindowState(
        CGlobalRudeWindowManager *this,
        RecalculateRudeWindowsReason reason,
        HWND__ *referenceWindow)
{
  __int64 v4; // rdi
  CGlobalRudeWindowManager *v5; // r15
  int v6; // r13d
  __int64 v7; // rbx
  __int64 v8; // rbx
  _TraceLoggingMetadata_t *v9; // r14
  const wchar_t *v10; // rcx
  const unsigned __int16 *v11; // rdx
  __int64 v12; // rax
  const _GUID *v13; // rax
  wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> *v14; // rsi
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rdi
  signed __int64 v17; // rcx
  int Service; // eax
  unsigned __int64 ptr; // rbx
  HRESULT (__fastcall *v20)(CImmersiveMonitorManager *, unsigned int *); // rax
  unsigned __int64 ptr_low; // rdi
  HRESULT v22; // esi
  HRESULT (__fastcall *v23)(CImmersiveMonitorManager *, IObjectArray **); // rax
  char *v24; // rax
  HRESULT (__fastcall ***v25)(CEnumerableObjectCollection *, const _GUID *, void **); // rbx
  HRESULT (__fastcall *v26)(CEnumerableObjectCollection *, const _GUID *, void **); // rax
  unsigned int v27; // eax
  unsigned int (__fastcall *v28)(CEnumerableObjectCollection *); // rax
  __int64 v29; // rsi
  unsigned __int64 Magic; // rax
  int v31; // ecx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *, void **); // rax
  unsigned int v33; // eax
  unsigned int (__fastcall *v34)(CEnumerableObjectCollection *); // rax
  std::_List_alloc<0,std::_List_base_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>> > *v35; // rcx
  std::_List_node<HWND__ *,void *> *Myhead; // rdi
  std::_List_node<HWND__ *,void *> *i; // rbx
  __int64 v38; // r8
  std::_Wrap_alloc<std::allocator<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> > *v39; // r9
  std::_Wrap_alloc<std::allocator<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> > *v40; // r9
  unsigned __int64 v41; // rcx
  float Myfirst_low; // xmm2_4
  float v43; // xmm1_4
  unsigned __int64 p_spaObjects; // rdi
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > *Mylast; // r8
  CEnumerableObjectCollection *Mysize; // rbx
  HRESULT v47; // edx
  __int64 v48; // r10
  _QWORD *v49; // rdx
  void *v50; // rcx
  unsigned int (__fastcall *v51)(CEnumerableObjectCollection *); // rax
  _TraceLoggingMetadata_t *v52; // rcx
  char v53; // bl
  wil::details::static_lazy<WindowManagementLogging> *v54; // rcx
  IAppLayoutItem *v55; // r12
  unsigned __int64 v56; // r8
  CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *v57; // rbx
  unsigned __int64 v58; // r9
  unsigned __int64 v59; // rsi
  unsigned __int64 v60; // rax
  unsigned __int64 v61; // rdi
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v62; // r14
  unsigned __int64 v63; // r15
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v65; // r8
  void *(__fastcall *v66)(CEnumerableObjectCollection *, unsigned int); // rax
  LPVOID *v67; // rsi
  unsigned __int64 v68; // r14
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *v69; // rcx
  void (*Release)(void); // rax
  void *(__fastcall *v71)(CEnumerableObjectCollection *, unsigned int); // rax
  LPVOID *v72; // rsi
  unsigned __int64 v73; // r14
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *v74; // rcx
  void (*v75)(void); // rax
  void *(__fastcall *v76)(CEnumerableObjectCollection *, unsigned int); // rax
  unsigned __int64 v77; // rsi
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *v78; // rcx
  void (*v79)(void); // rax
  void *v80; // rcx
  HRESULT v81; // eax
  __int64 v82; // r8
  std::_Wrap_alloc<std::allocator<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> > *v83; // r9
  IObjectArray *v84; // rcx
  _QWORD *v85; // rbx
  HANDLE ProcessHeap; // rax
  _DWORD *v87; // rax
  signed __int64 v88; // rax
  __int64 v89; // rcx
  bool v90; // sf
  float v91; // xmm1_4
  HRESULT v92; // eax
  HRESULT v93; // edx
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *m_pCopy; // rbx
  HANDLE v95; // rax
  WindowManagementLogging *v96; // rax
  __int64 v97; // [rsp+38h] [rbp-D0h]
  Microsoft::WRL::ComPtr<IObjectArray> monitors; // [rsp+40h] [rbp-C8h] BYREF
  const CGlobalRudeWindowManager::RecalculateRudeWindowState::__l2::<lambda_303c0e26de56e415b3f48ab08ed6a09e> *connectedMonitorCount; // [rsp+48h] [rbp-C0h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> monitorManager; // [rsp+50h] [rbp-B8h] BYREF
  _TraceLoggingMetadata_t *hrEnum; // [rsp+58h] [rbp-B0h] OVERLAPPED BYREF
  HRESULT hr[2]; // [rsp+60h] [rbp-A8h] BYREF
  _TraceLoggingMetadata_t *v103; // [rsp+68h] [rbp-A0h]
  CGlobalRudeWindowManager *v104; // [rsp+70h] [rbp-98h]
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > v105; // [rsp+78h] [rbp-90h] BYREF
  std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData> perMonitorRudeWindowData; // [rsp+80h] [rbp-88h] BYREF
  float v107; // [rsp+C0h] [rbp-48h]
  int fPending; // [rsp+C8h] [rbp-40h] BYREF
  int v109; // [rsp+CCh] [rbp-3Ch] BYREF
  DWORD CurrentThreadId; // [rsp+D0h] [rbp-38h] BYREF
  int v111; // [rsp+D4h] [rbp-34h] BYREF
  HRESULT phr; // [rsp+D8h] [rbp-30h] BYREF
  LPVOID Context; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v114; // [rsp+E8h] [rbp-20h] BYREF
  LPMALLOC ppMalloc; // [rsp+F0h] [rbp-18h] BYREF
  LPVOID v116; // [rsp+F8h] [rbp-10h] BYREF
  HWND__ *v117; // [rsp+100h] [rbp-8h] BYREF
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > _Val; // [rsp+108h] [rbp+0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > v119; // [rsp+110h] [rbp+8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > v120; // [rsp+118h] [rbp+10h] BYREF
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+120h] [rbp+18h] BYREF
  _EVENT_DESCRIPTOR v122; // [rsp+130h] [rbp+28h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > v123; // [rsp+140h] [rbp+38h] BYREF
  unsigned __int64 *p_Mysize; // [rsp+148h] [rbp+40h]
  wil::details::ThreadFailureCallbackHolder *p_m_callbackHolder; // [rsp+150h] [rbp+48h]
  CGlobalRudeWindowManager::RecalculateRudeWindowState::__l12::<lambda_9b5896f43dafc12d7ced33639852f8ce> enumWindowsCallback; // [rsp+158h] [rbp+50h]
  HRESULT *v127; // [rsp+180h] [rbp+78h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > > result; // [rsp+188h] [rbp+80h] BYREF
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > > v129; // [rsp+190h] [rbp+88h] BYREF
  __int64 v130; // [rsp+198h] [rbp+90h]
  __int64 v131; // [rsp+1A0h] [rbp+98h]
  __int64 v132; // [rsp+1A8h] [rbp+A0h]
  std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > >,bool> v133; // [rsp+1B0h] [rbp+A8h] BYREF
  RudeWindowTraceLogging::CalculateRudeWindows activity; // [rsp+1C0h] [rbp+B8h] BYREF
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> > v135; // [rsp+2F8h] [rbp+1F0h] BYREF
  _EVENT_DATA_DESCRIPTOR v136; // [rsp+308h] [rbp+200h] BYREF
  void *v137; // [rsp+318h] [rbp+210h]
  int v138; // [rsp+320h] [rbp+218h]
  int v139; // [rsp+324h] [rbp+21Ch]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+328h] [rbp+220h] BYREF
  void *v141; // [rsp+338h] [rbp+230h]
  int v142; // [rsp+340h] [rbp+238h]
  int v143; // [rsp+344h] [rbp+23Ch]
  DWORD *p_CurrentThreadId; // [rsp+348h] [rbp+240h]
  __int64 v145; // [rsp+350h] [rbp+248h]
  const unsigned __int16 *v146; // [rsp+358h] [rbp+250h]
  int v147; // [rsp+360h] [rbp+258h]
  int v148; // [rsp+364h] [rbp+25Ch]
  HWND__ **v149; // [rsp+368h] [rbp+260h]
  __int64 v150; // [rsp+370h] [rbp+268h]
  std::_List_alloc<0,std::_List_base_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>> > *retaddr; // [rsp+3B0h] [rbp+2A8h]

  v130 = -2LL;
  v4 = reason;
  v5 = this;
  v104 = this;
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  v6 = 0;
  activity.m_callbackHolder.m_pCallback = 0LL;
  activity.m_callbackHolder.m_pNext = &activity.m_callbackHolder;
  *(_QWORD *)&activity.m_callbackHolder.m_threadId = 0LL;
  LODWORD(activity.m_callbackHolder.m_pCallContext) = 0;
  activity.m_pActivityData = (wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_activityData.m_callContext.contextName;
  *(_QWORD *)&activity.m_activityData.m_State = &activity.m_activityData.m_Id;
  activity.m_activityData.m_Id.Data1 = 0;
  LOBYTE(activity.m_activityData.m_Id.Data2) = 0;
  LOBYTE(activity.m_activityData.m_stopCountExpected) = 0;
  LODWORD(activity.m_activityData.m_callContext.contextName) = 0;
  activity.m_activityData.m_callContext.contextMessage = (const wchar_t *)"CalculateRudeWindows";
  *(_QWORD *)&activity.m_activityData.m_callContext.m_ownsMessage = 0LL;
  *(_QWORD *)&activity.m_activityData.m_failure.m_failureInfo.type = 1LL;
  activity.m_activityData.m_failure.m_spStrings.m_size = 0LL;
  activity.m_activityData.m_lock.m_lock.Value = 0LL;
  memset_0(&activity.m_activityData.m_failure.m_failureInfo.failureId, 0, 0x90uLL);
  activity.m_sharedActivityData.m_pCopy = 0LL;
  v135.m_pCopy = 0LL;
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)RudeWindowTraceLogging::CalculateRudeWindows::`vftable';
  v123.m_ptr = 0LL;
  v119.m_ptr = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v119);
  v7 = *(_QWORD *)&activity.m_activityData.m_State;
  InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &stru_180635E38;
    stru_180635E38.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_180635E50 = (_TlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit((void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register(&stru_180635E38, qword_180635E50);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &stru_180635E38);
  }
  if ( **((_DWORD **)Context + 1) <= 5u )
    *(_QWORD *)(v7 + 8) = 0LL;
  else
    EventActivityIdControl(3u, (LPGUID)(v7 + 8));
  *(_DWORD *)v7 = 1;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v123);
  InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &v109, &v114);
  if ( v109 )
  {
    v114 = &stru_180635E38;
    stru_180635E38.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_180635E50 = (_TlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit((void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register(&stru_180635E38, qword_180635E50);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &stru_180635E38);
  }
  v8 = *((_QWORD *)v114 + 1);
  v9 = &TraceLoggingMetadata;
  if ( *(_DWORD *)v8 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v145 = 4LL;
    v10 = RudeWindowTraceLogging::s_recalculateReasonStrings[v4];
    v11 = pszStatus;
    LODWORD(v12) = 0;
    if ( v10 )
    {
      v11 = RudeWindowTraceLogging::s_recalculateReasonStrings[v4];
      v12 = -1LL;
      do
        ++v12;
      while ( v10[v12] );
    }
    v146 = v11;
    v147 = 2 * v12 + 2;
    v148 = 0;
    v117 = referenceWindow;
    v149 = &v117;
    v150 = 8LL;
    v13 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18057667E - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0LL;
    UserData.Ptr = *(_QWORD *)(v8 + 8);
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    UserData.Reserved = 2;
    v141 = &unk_180576689;
    v142 = 73;
    v143 = 1;
    EventWriteTransfer(
      *(_QWORD *)(v8 + 32),
      &EventDescriptor,
      (LPCGUID)(*(_QWORD *)&activity.m_activityData.m_State + 8LL),
      v13,
      5u,
      &UserData);
  }
  if ( !LODWORD(activity.m_callbackHolder.m_pCallContext) )
  {
    v14 = wil::details::g_pThreadFailureCallbacks;
    if ( !wil::details::g_pThreadFailureCallbacks )
      goto LABEL_166;
    v15 = GetCurrentThreadId();
    v16 = v15 % 0xA;
    v17 = (signed __int64)v14->m_hashArray[v15 % 0xA];
    if ( v17 )
    {
      while ( *(_DWORD *)(v17 + 8) != (_DWORD)v15 )
      {
        v17 = *(_QWORD *)(v17 + 16);
        if ( !v17 )
          goto LABEL_162;
      }
      goto LABEL_18;
    }
LABEL_162:
    ProcessHeap = GetProcessHeap();
    v87 = HeapAlloc(ProcessHeap, 0, 0x18uLL);
    v17 = (signed __int64)v87;
    if ( v87 )
    {
      *(_QWORD *)v87 = 0LL;
      v87[2] = v15;
      *((_QWORD *)v87 + 2) = 0LL;
      _m_prefetchw((const void *)&v14->m_hashArray[v16]);
      do
      {
        v88 = (signed __int64)v14->m_hashArray[v16];
        *(_QWORD *)(v17 + 16) = v88;
      }
      while ( v88 != _InterlockedCompareExchange64((volatile signed __int64 *)&v14->m_hashArray[v16], v17, v88) );
    }
    else
    {
LABEL_166:
      v17 = 0LL;
    }
LABEL_18:
    activity.m_callbackHolder.m_pCallback = (wil::details::IFailureCallback *)v17;
    if ( v17 )
    {
      *(_QWORD *)&activity.m_callbackHolder.m_threadId = *(_QWORD *)v17;
      *(_QWORD *)v17 = &activity.m_callbackHolder.m_pCallback;
      LODWORD(activity.m_callbackHolder.m_pCallContext) = GetCurrentThreadId();
    }
  }
  hrEnum = 0LL;
  Service = IUnknown_QueryService(
              v5->_spunkSite.ptr_,
              (const GUID *const)&SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              (void **)&hrEnum);
  if ( Service < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x1EEu,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      Service);
    __debugbreak();
  }
  ptr = (unsigned __int64)hrEnum;
  v20 = *(HRESULT (__fastcall **)(CImmersiveMonitorManager *, unsigned int *))(*(_QWORD *)&hrEnum->Signature + 32LL);
  ptr_low = 2147947423LL;
  if ( v20 == CImmersiveMonitorManager::GetConnectedCount )
  {
    LODWORD(monitorManager.ptr_) = 0;
    AcquireSRWLockShared(&g_MMLock);
    if ( *(_BYTE *)(ptr + 272) )
    {
      v22 = 0;
      LODWORD(monitorManager.ptr_) = *(_DWORD *)(ptr + 276);
    }
    else
    {
      v22 = -2147019873;
    }
    ReleaseSRWLockShared(&g_MMLock);
  }
  else
  {
    v22 = v20((CImmersiveMonitorManager *)hrEnum, (unsigned int *)&monitorManager);
  }
  if ( v22 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x1F1u,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v22);
    connectedMonitorCount = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 16LL))(v89);
  }
  else
  {
    connectedMonitorCount = 0LL;
    v9 = hrEnum;
    v103 = hrEnum;
  }
  v23 = *(HRESULT (__fastcall **)(CImmersiveMonitorManager *, IObjectArray **))(*(_QWORD *)&v9->Signature + 112LL);
  if ( v23 == CImmersiveMonitorManager::GetMonitorArray )
  {
    connectedMonitorCount = 0LL;
    AcquireSRWLockExclusive(&g_MMLock);
    monitors.ptr_ = 0LL;
    if ( LOBYTE(v9[17].Signature) )
    {
      monitors.ptr_ = 0LL;
      ptr_low = 2147942414LL;
      v24 = (char *)operator new(0x48uLL, &std::nothrow);
      v25 = (HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const _GUID *, void **))v24;
      if ( v24 )
      {
        *(_QWORD *)v24 = CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
        *((_QWORD *)v24 + 1) = CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
        *((_QWORD *)v24 + 2) = CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
        *((_DWORD *)v24 + 6) = 1;
        *(_QWORD *)(v24 + 28) = 4LL;
        *((_QWORD *)v24 + 5) = 0LL;
        *((_QWORD *)v24 + 6) = 0LL;
        *((_QWORD *)v24 + 7) = 0LL;
        *((_QWORD *)v24 + 8) = 0LL;
      }
      else
      {
        v25 = 0LL;
      }
      if ( v25 )
      {
        v26 = **v25;
        if ( v26 == CEnumerableObjectCollection::QueryInterface )
          v27 = QISearch(
                  v25,
                  `CEnumerableObjectCollection::QueryInterface'::`2'::qit,
                  &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                  (void **)&monitors.ptr_);
        else
          v27 = v26(
                  (CEnumerableObjectCollection *)v25,
                  &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                  (void **)&monitors.ptr_);
        ptr_low = v27;
        v28 = (unsigned int (__fastcall *)(CEnumerableObjectCollection *))(*v25)[2];
        if ( v28 == CEnumerableObjectCollection::Release )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v25 + 6, 0xFFFFFFFF) == 1 )
          {
            v66 = (void *(__fastcall *)(CEnumerableObjectCollection *, unsigned int))(*v25)[9];
            if ( v66 == CEnumerableObjectCollection::`vector deleting destructor' )
            {
              *v25 = (HRESULT (__fastcall **)(CEnumerableObjectCollection *, const _GUID *, void **))CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
              v25[1] = (HRESULT (__fastcall **)(CEnumerableObjectCollection *, const _GUID *, void **))CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
              v25[2] = (HRESULT (__fastcall **)(CEnumerableObjectCollection *, const _GUID *, void **))CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
              v67 = (LPVOID *)(v25 + 5);
              v68 = 0LL;
              if ( v25[6] )
              {
                do
                {
                  v69 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *)*((_QWORD *)*v67 + v68);
                  if ( v69 )
                  {
                    Release = (void (*)(void))v69->Release;
                    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release )
                    {
                      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release(v69);
                    }
                    else if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release )
                    {
                      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase> *)v69);
                    }
                    else
                    {
                      Release();
                    }
                  }
                  ++v68;
                }
                while ( v68 < (unsigned __int64)v25[6] );
                v5 = v104;
              }
              if ( *v67 )
              {
                CoTaskMemFree(*v67);
                *v67 = 0LL;
              }
              v25[6] = 0LL;
              v25[8] = 0LL;
              if ( *v67 )
              {
                CoTaskMemFree(*v67);
                *v67 = 0LL;
              }
              v25[6] = 0LL;
              v25[8] = 0LL;
              operator delete(v25);
              v9 = v103;
            }
            else
            {
              v66((CEnumerableObjectCollection *)v25, 1u);
            }
          }
        }
        else
        {
          v28((CEnumerableObjectCollection *)v25);
        }
      }
      if ( (ptr_low & 0x80000000) == 0LL )
      {
        v29 = 0LL;
        v97 = 0LL;
        while ( 1 )
        {
          Magic = v9[8].Magic;
          if ( Magic )
            v31 = *(_DWORD *)Magic;
          else
            v31 = 0;
          if ( v6 >= v31 )
          {
LABEL_41:
            v5 = v104;
            break;
          }
          v55 = *(IAppLayoutItem **)(*(_QWORD *)(v29 + *(_QWORD *)(Magic + 8)) + 16LL);
          if ( (HRESULT (__fastcall *)(CEnumerableObjectCollection *, IUnknown *))monitors.ptr_->__vftable[1].QueryInterface == CEnumerableObjectCollection::AddObject )
          {
            v56 = SHIDWORD(monitors.ptr_[3].__vftable);
            v57 = (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&monitors.ptr_[5];
            ptr_low = 2147942522LL;
            if ( v56 > 0xFFFFFFFE )
              goto LABEL_100;
            v58 = (unsigned __int64)monitors.ptr_[8].__vftable;
            ptr_low = 0LL;
            if ( v56 <= v58 )
              goto LABEL_100;
            v131 = (v58 * (unsigned __int128)2uLL) >> 64;
            v59 = 2 * v58;
            if ( is_mul_ok(v58, 2uLL) )
            {
              if ( v58 > 0x1000 )
                v59 = v58 + 4096;
              if ( v56 <= v59 )
                v60 = v59;
              else
                v60 = v56;
              if ( v60 > 0xFFFFFFFE )
              {
                v59 = 4294967294LL;
              }
              else if ( v56 > v59 )
              {
                v59 = v56;
              }
              v132 = (v59 * (unsigned __int128)8uLL) >> 64;
              v61 = 8 * v59;
              if ( !is_mul_ok(v59, 8uLL) )
              {
                ptr_low = 2147942934LL;
                v29 = v97;
LABEL_100:
                if ( (ptr_low & 0x80000000) == 0LL )
                {
                  ptr_low = 0LL;
                  celem = v57->_celem;
                  if ( celem != v57->_celemCapacity
                    || (v81 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                                v57,
                                celem + 1,
                                (Microsoft::WRL::ComPtr<IAppLayoutItem> *)v56),
                        ptr_low = (unsigned int)v81,
                        v81 >= 0) )
                  {
                    v65 = &v57->_parray[v57->_celem++];
                    if ( v65 )
                      v65->ptr_ = v55;
                  }
                  if ( (ptr_low & 0x80000000) == 0LL )
                    v55->AddRef(v55);
                }
                goto LABEL_106;
              }
              v62 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)CoTaskMemRealloc(v57->_parray, 8 * v59);
              if ( v62 )
              {
                if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                {
                  v63 = ppMalloc->GetSize(ppMalloc, v62);
                  ppMalloc->Release(ppMalloc);
                  if ( v63 > v61 )
                    memset_0(&v62[v61 / 8], 0, v63 - v61);
                }
                ptr_low = 0LL;
                v57->_celemCapacity = v59;
                v57->_parray = v62;
                v29 = v97;
                v9 = v103;
                goto LABEL_100;
              }
              ptr_low = 2147942414LL;
              v29 = v97;
              v9 = v103;
            }
            else
            {
              ptr_low = 2147942934LL;
              v29 = v97;
            }
          }
          else
          {
            ptr_low = ((unsigned int (__fastcall *)(IObjectArray *, IAppLayoutItem *))monitors.ptr_->__vftable[1].QueryInterface)(
                        monitors.ptr_,
                        v55);
          }
LABEL_106:
          ++v6;
          v29 += 8LL;
          v97 = v29;
          if ( (ptr_low & 0x80000000) != 0LL )
            goto LABEL_41;
        }
      }
    }
    ReleaseSRWLockExclusive(&g_MMLock);
    if ( (ptr_low & 0x80000000) == 0LL )
    {
      QueryInterface = monitors.ptr_->QueryInterface;
      if ( (char *)QueryInterface == (char *)CEnumerableObjectCollection::QueryInterface )
        v33 = QISearch(
                monitors.ptr_,
                `CEnumerableObjectCollection::QueryInterface'::`2'::qit,
                &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                (void **)&connectedMonitorCount);
      else
        v33 = QueryInterface(monitors.ptr_, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)&connectedMonitorCount);
      ptr_low = v33;
    }
    ptr = (unsigned __int64)monitors.ptr_;
    if ( monitors.ptr_ )
    {
      monitors.ptr_ = 0LL;
      v34 = *(unsigned int (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)ptr + 16LL);
      if ( v34 == CEnumerableObjectCollection::Release )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(ptr + 24), 0xFFFFFFFF) == 1 )
        {
          v105._Ptr = (std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *)ptr;
          v71 = *(void *(__fastcall **)(CEnumerableObjectCollection *, unsigned int))(*(_QWORD *)ptr + 72LL);
          if ( v71 == CEnumerableObjectCollection::`vector deleting destructor' )
          {
            *(_QWORD *)ptr = CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
            *(_QWORD *)(ptr + 8) = CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
            *(_QWORD *)(ptr + 16) = CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
            v72 = (LPVOID *)(ptr + 40);
            v105._Ptr = (std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *)(ptr + 40);
            v73 = 0LL;
            if ( *(_QWORD *)(ptr + 48) )
            {
              do
              {
                v74 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *)*((_QWORD *)*v72 + v73);
                if ( v74 )
                {
                  v75 = (void (*)(void))v74->Release;
                  if ( (char *)v75 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release )
                  {
                    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release(v74);
                  }
                  else if ( (char *)v75 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release )
                  {
                    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase> *)v74);
                  }
                  else
                  {
                    v75();
                  }
                }
                ++v73;
              }
              while ( v73 < *(_QWORD *)(ptr + 48) );
              v5 = v104;
            }
            if ( *v72 )
            {
              CoTaskMemFree(*v72);
              *v72 = 0LL;
            }
            *(_QWORD *)(ptr + 48) = 0LL;
            *(_QWORD *)(ptr + 64) = 0LL;
            if ( *v72 )
            {
              CoTaskMemFree(*v72);
              *v72 = 0LL;
            }
            *(_QWORD *)(ptr + 48) = 0LL;
            *(_QWORD *)(ptr + 64) = 0LL;
            operator delete((void *)ptr);
          }
          else
          {
            v71((CEnumerableObjectCollection *)ptr, 1u);
          }
        }
      }
      else
      {
        v34((CEnumerableObjectCollection *)ptr);
      }
    }
  }
  else
  {
    ptr_low = (unsigned int)v23((CImmersiveMonitorManager *)v9, (IObjectArray **)&connectedMonitorCount);
  }
  v35 = retaddr;
  if ( (ptr_low & 0x80000000) != 0LL )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x1F4u,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      ptr_low);
    goto LABEL_187;
  }
  Myhead = v5->m_fullscreenWindows._List._Myhead;
  for ( i = Myhead->_Next; i != Myhead; i = i->_Next )
    RudeWindowTraceLogging::CalculateRudeWindows::FullscreenWindow(
      (RudeWindowTraceLogging::CalculateRudeWindows *)&activity.m_callbackHolder,
      v5->m_win32.ptr_,
      i->_Myval);
  ptr_low = LODWORD(monitorManager.ptr_);
  v105._Ptr = (std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *)&perMonitorRudeWindowData._List._Mysize;
  perMonitorRudeWindowData._List._Mysize = 0LL;
  perMonitorRudeWindowData._Vec._Myfirst = 0LL;
  perMonitorRudeWindowData._List._Mysize = (unsigned __int64)std::_List_alloc<0,std::_List_base_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>::_Buynode0(
                                                               v35,
                                                               0LL,
                                                               0LL);
  memset(&perMonitorRudeWindowData._Vec._Mylast, 0, 24);
  v107 = FLOAT_1_0;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Reallocate(
    (std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > >,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > > *)&perMonitorRudeWindowData._Vec._Mylast,
    0x10uLL,
    v38,
    v39);
  _Val._Ptr = (std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *)perMonitorRudeWindowData._List._Mysize;
  perMonitorRudeWindowData._Vec._Myend = perMonitorRudeWindowData._Vec._Mylast;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Insert_n(
    (std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > >,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > > *)&perMonitorRudeWindowData._Vec._Mylast,
    &result,
    (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > >)perMonitorRudeWindowData._Vec._Mylast,
    0x10uLL,
    &_Val);
  perMonitorRudeWindowData._Maxidx = 7LL;
  *(_QWORD *)&perMonitorRudeWindowData._Max_bucket_size = 8LL;
  ptr = 8LL;
  v41 = 0x7FFFFFFFFFFFFFFLL;
  if ( ptr_low > 8 )
  {
LABEL_187:
    while ( ptr < v41 )
    {
      ptr *= 2LL;
      if ( ptr >= ptr_low )
        goto LABEL_53;
    }
    if ( ptr < ptr_low )
      std::_Xout_of_range("invalid hash bucket count");
  }
LABEL_53:
  Myfirst_low = (float)SLODWORD(perMonitorRudeWindowData._Vec._Myfirst);
  if ( (__int64)perMonitorRudeWindowData._Vec._Myfirst < 0 )
    Myfirst_low = Myfirst_low + 1.8446744e19;
  v43 = (float)(int)ptr;
  if ( (ptr & 0x8000000000000000uLL) != 0LL )
    v43 = v43 + 1.8446744e19;
  if ( (float)(Myfirst_low / v43) > v107 )
  {
    do
    {
      if ( ptr >= v41 )
        break;
      v90 = (ptr & 0x4000000000000000LL) != 0;
      ptr *= 2LL;
      v91 = (float)(int)ptr;
      if ( v90 )
        v91 = v91 + 1.8446744e19;
    }
    while ( (float)(Myfirst_low / v91) > v107 );
  }
  p_spaObjects = 2 * ptr;
  Mylast = perMonitorRudeWindowData._Vec._Mylast;
  if ( (__int64)(perMonitorRudeWindowData._Mask - (unsigned __int64)perMonitorRudeWindowData._Vec._Mylast) >> 3 < 2 * ptr )
  {
    if ( p_spaObjects > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Reallocate(
      (std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > >,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > > *)&perMonitorRudeWindowData._Vec._Mylast,
      2 * ptr,
      (__int64)perMonitorRudeWindowData._Vec._Mylast,
      v40);
    Mylast = perMonitorRudeWindowData._Vec._Mylast;
  }
  v105._Ptr = (std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *)perMonitorRudeWindowData._List._Mysize;
  perMonitorRudeWindowData._Vec._Myend = Mylast;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Insert_n(
    (std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > >,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > > *)&perMonitorRudeWindowData._Vec._Mylast,
    &v129,
    (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > >)Mylast,
    2 * ptr,
    &v105);
  perMonitorRudeWindowData._Maxidx = ptr - 1;
  *(_QWORD *)&perMonitorRudeWindowData._Max_bucket_size = ptr;
  Mysize = (CEnumerableObjectCollection *)perMonitorRudeWindowData._List._Mysize;
  if ( (CEnumerableObjectCollection *)Mysize->IObjectCollection::IObjectArray::IUnknown::__vftable != Mysize )
  {
    p_spaObjects = *(_QWORD *)(perMonitorRudeWindowData._List._Mysize + 8);
    while ( 1 )
    {
      Mysize = (CEnumerableObjectCollection *)Mysize->IObjectCollection::IObjectArray::IUnknown::__vftable;
      std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::_Insert<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>(
        (std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *> >,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> >,0> > *)&perMonitorRudeWindowData._List._Mysize,
        &v133,
        (std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> *)&Mysize->IEnumUnknown,
        (std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > >)Mysize);
      if ( Mysize == (CEnumerableObjectCollection *)p_spaObjects )
        break;
      Mysize = (CEnumerableObjectCollection *)perMonitorRudeWindowData._List._Mysize;
    }
  }
  if ( v5->m_fullscreenWindows._List._Mysize )
  {
    hr[0] = 0;
    enumWindowsCallback.perMonitorRudeWindowData = (std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData> *)v5;
    enumWindowsCallback.activity = (RudeWindowTraceLogging::CalculateRudeWindows *)&perMonitorRudeWindowData._List._Mysize;
    enumWindowsCallback.monitors = (Microsoft::WRL::ComPtr<IObjectArray> *)&activity.m_callbackHolder;
    enumWindowsCallback.hrEnum = (HRESULT *)&connectedMonitorCount;
    v127 = hr;
    if ( !CGlobalRudeWindowManager::ForEachWindow__lambda_9b5896f43dafc12d7ced33639852f8ce___((const CGlobalRudeWindowManager::RecalculateRudeWindowState::__l12::<lambda_9b5896f43dafc12d7ced33639852f8ce> *)v5) )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        0x263u,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp");
      __debugbreak();
    }
    if ( hr[0] < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x264u,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        hr[0]);
LABEL_205:
      CoTaskMemFree(v80);
      *(_QWORD *)p_spaObjects = 0LL;
LABEL_146:
      *(_QWORD *)(p_spaObjects + 8) = 0LL;
      *(_QWORD *)(p_spaObjects + 24) = 0LL;
      operator delete(Mysize);
      goto LABEL_72;
    }
    goto LABEL_154;
  }
  if ( v5->m_lastRecalcHadRudeWindows )
  {
LABEL_154:
    std::list<HWND__ *>::clear(&v5->m_windowsBlockingMonitorRudeness._List);
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Init(
      &v5->m_windowsBlockingMonitorRudeness,
      8uLL,
      v82,
      v83);
    v5->m_lastRecalcHadRudeWindows = 0;
    p_Mysize = &perMonitorRudeWindowData._List._Mysize;
    p_m_callbackHolder = &activity.m_callbackHolder;
    enumWindowsCallback.__this = v5;
    CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_303c0e26de56e415b3f48ab08ed6a09e___(
      v84,
      connectedMonitorCount);
    goto LABEL_66;
  }
  InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &v111, &v116);
  if ( v111 )
  {
    v116 = &stru_180635E38;
    stru_180635E38.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_180635E50 = (_TlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit((void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register(&stru_180635E38, qword_180635E50);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &stru_180635E38);
  }
  v48 = *((_QWORD *)v116 + 1);
  if ( *(_DWORD *)v48 > 5u )
  {
    *(_DWORD *)&v122.Id = ((unsigned int)&unk_1805766D3 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&v122.Level = 5;
    v122.Keyword = 0LL;
    v136.Ptr = *(_QWORD *)(v48 + 8);
    v136.Size = *(unsigned __int16 *)v136.Ptr;
    v136.Reserved = 2;
    v137 = &unk_1805766DE;
    v138 = 15;
    v139 = 1;
    EventWriteTransfer(
      *(_QWORD *)(v48 + 32),
      &v122,
      (LPCGUID)(*(_QWORD *)&activity.m_activityData.m_State + 8LL),
      0LL,
      2u,
      &v136);
  }
LABEL_66:
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    v47);
  if ( perMonitorRudeWindowData._Vec._Mylast )
  {
    operator delete(perMonitorRudeWindowData._Vec._Mylast);
    memset(&perMonitorRudeWindowData._Vec._Mylast, 0, 24);
  }
  v49 = *(_QWORD **)perMonitorRudeWindowData._List._Mysize;
  *(_QWORD *)perMonitorRudeWindowData._List._Mysize = perMonitorRudeWindowData._List._Mysize;
  *(_QWORD *)(perMonitorRudeWindowData._List._Mysize + 8) = perMonitorRudeWindowData._List._Mysize;
  perMonitorRudeWindowData._Vec._Myfirst = 0LL;
  v50 = (void *)perMonitorRudeWindowData._List._Mysize;
  if ( v49 != (_QWORD *)perMonitorRudeWindowData._List._Mysize )
  {
    do
    {
      v85 = (_QWORD *)*v49;
      operator delete(v49);
      v49 = v85;
      v50 = (void *)perMonitorRudeWindowData._List._Mysize;
    }
    while ( v85 != (_QWORD *)perMonitorRudeWindowData._List._Mysize );
  }
  operator delete(v50);
  Mysize = (CEnumerableObjectCollection *)connectedMonitorCount;
  v104 = (CGlobalRudeWindowManager *)connectedMonitorCount;
  if ( connectedMonitorCount )
  {
    connectedMonitorCount = 0LL;
    v51 = (unsigned int (__fastcall *)(CEnumerableObjectCollection *))Mysize->Release;
    if ( v51 == CEnumerableObjectCollection::Release )
    {
      if ( _InterlockedExchangeAdd(&Mysize->_cRef, 0xFFFFFFFF) != 1 )
        goto LABEL_72;
      v103 = (_TraceLoggingMetadata_t *)Mysize;
      v76 = (void *(__fastcall *)(CEnumerableObjectCollection *, unsigned int))Mysize->~CEnumerableObjectCollection;
      if ( v76 == CEnumerableObjectCollection::`vector deleting destructor' )
      {
        Mysize->IObjectCollection::IObjectArray::IUnknown::__vftable = (CEnumerableObjectCollection_vtbl *)CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
        Mysize->lpVtbl = (IEnumObjects_vtbl *)CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
        Mysize->IEnumUnknown::IUnknown::__vftable = (IEnumUnknown_vtbl *)CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
        p_spaObjects = (unsigned __int64)&Mysize->_spaObjects;
        v103 = (_TraceLoggingMetadata_t *)&Mysize->_spaObjects;
        v77 = 0LL;
        if ( Mysize->_spaObjects._celem )
        {
          do
          {
            v78 = *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> **)(*(_QWORD *)p_spaObjects + 8 * v77);
            if ( v78 )
            {
              v79 = (void (*)(void))v78->Release;
              if ( (char *)v79 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release )
              {
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release(v78);
              }
              else if ( (char *)v79 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release )
              {
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase> *)v78);
              }
              else
              {
                v79();
              }
            }
            ++v77;
          }
          while ( v77 < Mysize->_spaObjects._celem );
          Mysize = (CEnumerableObjectCollection *)v104;
        }
        if ( *(_QWORD *)p_spaObjects )
        {
          CoTaskMemFree(*(LPVOID *)p_spaObjects);
          *(_QWORD *)p_spaObjects = 0LL;
        }
        *(_QWORD *)(p_spaObjects + 8) = 0LL;
        *(_QWORD *)(p_spaObjects + 24) = 0LL;
        v80 = *(void **)p_spaObjects;
        if ( !*(_QWORD *)p_spaObjects )
          goto LABEL_146;
        goto LABEL_205;
      }
      v76(Mysize, 1u);
    }
    else
    {
      v51(Mysize);
    }
  }
LABEL_72:
  v52 = hrEnum;
  if ( hrEnum )
  {
    hrEnum = 0LL;
    (*(void (__fastcall **)(_TraceLoggingMetadata_t *))(*(_QWORD *)&v52->Signature + 16LL))(v52);
  }
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)RudeWindowTraceLogging::CalculateRudeWindows::`vftable';
  v53 = 1;
  if ( !v135.m_pCopy )
    goto LABEL_75;
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    &v120);
  if ( !v135.m_pCopy || v135.m_pCopy->m_refCount != 1 )
  {
    v53 = 0;
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v135);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v120);
  if ( v53 )
  {
LABEL_75:
    if ( **(_DWORD **)&activity.m_activityData.m_State == 1 )
    {
      v92 = *(_DWORD *)(*(_QWORD *)&activity.m_activityData.m_State + 84LL);
      phr = v92;
      v93 = -2147024322;
      if ( v92 < 0 )
        v93 = v92;
      wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopAppXProvider,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        *(wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplayLogging,_TlgReflectorTag_Param0IsProviderType> **)&activity.m_activityData.m_State,
        v93,
        &phr);
      wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity((wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder);
    }
  }
  if ( v135.m_pCopy )
  {
    if ( _InterlockedExchangeAdd(&v135.m_pCopy->m_refCount, 0xFFFFFFFF) == 1 )
    {
      m_pCopy = v135.m_pCopy;
      if ( v135.m_pCopy )
      {
        wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>(&v135.m_pCopy->m_object);
        operator delete(m_pCopy);
      }
    }
    v135.m_pCopy = 0LL;
  }
  wil::StoredFailureInfo::~StoredFailureInfo((wil::StoredFailureInfo *)&activity.m_activityData.m_failure.m_failureInfo.failureId);
  if ( LOBYTE(activity.m_activityData.m_stopCountExpected) )
  {
    v95 = GetProcessHeap();
    HeapFree(v95, 0, *(LPVOID *)&activity.m_activityData.m_callContext.m_ownsMessage);
    LOBYTE(activity.m_activityData.m_stopCountExpected) = 0;
  }
  *(_QWORD *)&activity.m_activityData.m_callContext.m_ownsMessage = 0LL;
  if ( activity.m_activityData.m_Id.Data1 == 1 )
  {
    activity.m_activityData.m_Id.Data1 = 2;
    v96 = wil::details::static_lazy<WindowManagementLogging>::get(
            v54,
            (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<0,5>(v96->m_providerHandle, (const _GUID *)activity.m_activityData.m_Id.Data4);
  }
  activity.m_activityData.m_Id.Data1 = 3;
  if ( LODWORD(activity.m_callbackHolder.m_pCallContext) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&activity.m_callbackHolder.m_pCallback);
}
