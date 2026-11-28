/*
 * XREFs of ?BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180199F70
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018D894 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18004047C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@QEAA@XZ @ 0x1800B1A24 (--1-$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B2B94 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x1801077C0 (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18010A17C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??4?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18011D444 (--4-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watche.c)
 *     ?delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z @ 0x18011D4E4 (-delete_registry_watcher_state@details@wil@@YAXPEAUregistry_watcher_state@12@@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180151758 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?make_registry_watcher_nothrow@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@1@PEAUHKEY__@@PEB_W_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x18015547C (-make_registry_watcher_nothrow@wil@@YA-AV-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18017E894 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18017EB64 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180187458 (--$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$unique_stora.c)
 *     ??$make_wnf_subscription@U_SEB_EVENT_HEADER@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@K@Z @ 0x180197D2C (--$make_wnf_subscription@U_SEB_EVENT_HEADER@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ??$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@KPEAPEAU?$wnf_subscription_state@H@01@@Z @ 0x180197D88 (--$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A6AXAEB.c)
 *     ??$make_wnf_subscription_state@T_RM_QUIET_MODE_DATA@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBT_RM_QUIET_MODE_DATA@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@T_RM_QUIET_MODE_DATA@@@01@@Z @ 0x180197F78 (--$make_wnf_subscription_state@T_RM_QUIET_MODE_DATA@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEA.c)
 *     ??$make_wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_PO_POWER_BUTTON_STATE@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@01@@Z @ 0x180198168 (--$make_wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$.c)
 *     ??$make_wnf_subscription_state@W4PO_BATTERY_LEVEL@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBW4PO_BATTERY_LEVEL@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@W4PO_BATTERY_LEVEL@@@01@@Z @ 0x180198544 (--$make_wnf_subscription_state@W4PO_BATTERY_LEVEL@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-.c)
 *     ??$wnf_query_nothrow@U_SEB_EVENT_HEADER@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_SEB_EVENT_HEADER@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180198734 (--$wnf_query_nothrow@U_SEB_EVENT_HEADER@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_SEB_EVENT_HEADE.c)
 *     ?GetTotalBatteryCapacity@SystemStateManager@Diagnostics@Microsoft@@CAJAEAK@Z @ 0x18019ADD8 (-GetTotalBatteryCapacity@SystemStateManager@Diagnostics@Microsoft@@CAJAEAK@Z.c)
 *     ?SetBatteryQuotaTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x18019B1B4 (-SetBatteryQuotaTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  ULONGLONG v4; // rbx
  _QWORD *wnf; // rax
  __int64 v6; // rcx
  ULONG v7; // r8d
  int wnf_subscription; // eax
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rcx
  ULONG v11; // r8d
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rcx
  ULONG v15; // r8d
  int v16; // eax
  wil::details::in1diag3 *v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v21; // r9
  wil::details::in1diag3 *v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // r9
  _QWORD *v27; // rax
  _QWORD *registry_watcher_nothrow; // rax
  struct wil::details::registry_watcher_state *v29; // rdx
  __int64 v30; // rcx
  ULONG v31; // r8d
  int v32; // eax
  wil::details::in1diag3 *v33; // rcx
  wil *v34; // rcx
  bool v35; // [rsp+30h] [rbp-5C8h] BYREF
  ULONG v36; // [rsp+34h] [rbp-5C4h] BYREF
  int v37; // [rsp+38h] [rbp-5C0h] BYREF
  int v38; // [rsp+3Ch] [rbp-5BCh] BYREF
  int v39; // [rsp+40h] [rbp-5B8h] BYREF
  Concurrency::details::_RefCounter *v40; // [rsp+48h] [rbp-5B0h] BYREF
  Concurrency::details::_RefCounter *v41; // [rsp+50h] [rbp-5A8h] BYREF
  Concurrency::details::_RefCounter *v42; // [rsp+58h] [rbp-5A0h] BYREF
  _BYTE v43[4]; // [rsp+60h] [rbp-598h] BYREF
  DWORD LastError; // [rsp+64h] [rbp-594h]
  _BYTE v45[4]; // [rsp+68h] [rbp-590h] BYREF
  DWORD v46; // [rsp+6Ch] [rbp-58Ch]
  Concurrency::details::_RefCounter *v47; // [rsp+70h] [rbp-588h] BYREF
  unsigned int v48; // [rsp+78h] [rbp-580h] BYREF
  Concurrency::details::_RefCounter *v49; // [rsp+80h] [rbp-578h] BYREF
  void (__fastcall ***v50)(void *, __int64); // [rsp+88h] [rbp-570h] BYREF
  void (__fastcall ***v51)(void *, __int64); // [rsp+90h] [rbp-568h] BYREF
  void (__fastcall ***v52)(void *, __int64); // [rsp+98h] [rbp-560h] BYREF
  Concurrency::details::_RefCounter *v53; // [rsp+A0h] [rbp-558h] BYREF
  Concurrency::details::_RefCounter *v54; // [rsp+A8h] [rbp-550h] BYREF
  __int64 v55; // [rsp+B0h] [rbp-548h] BYREF
  DWORD (__stdcall *v56)(HPOWERNOTIFY); // [rsp+B8h] [rbp-540h] BYREF
  __int64 v57; // [rsp+C0h] [rbp-538h] BYREF
  DWORD (__stdcall *v58)(HPOWERNOTIFY); // [rsp+C8h] [rbp-530h] BYREF
  Concurrency::details::_RefCounter *v59; // [rsp+D0h] [rbp-528h] BYREF
  wil::details *v60; // [rsp+D8h] [rbp-520h] BYREF
  void (__fastcall ***v61)(void *, __int64); // [rsp+E0h] [rbp-518h] BYREF
  _QWORD Recipient[3]; // [rsp+E8h] [rbp-510h] BYREF
  __int128 v63; // [rsp+100h] [rbp-4F8h]
  __int128 v64; // [rsp+110h] [rbp-4E8h] BYREF
  __int128 v65; // [rsp+120h] [rbp-4D8h] BYREF
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+130h] [rbp-4C8h] BYREF
  _QWORD v67[4]; // [rsp+140h] [rbp-4B8h] BYREF
  _BYTE v68[8]; // [rsp+160h] [rbp-498h] BYREF
  _QWORD v69[15]; // [rsp+168h] [rbp-490h] BYREF
  _BYTE v70[8]; // [rsp+1E0h] [rbp-418h] BYREF
  _QWORD v71[15]; // [rsp+1E8h] [rbp-410h] BYREF
  _BYTE v72[8]; // [rsp+260h] [rbp-398h] BYREF
  _QWORD v73[15]; // [rsp+268h] [rbp-390h] BYREF
  _BYTE v74[8]; // [rsp+2E0h] [rbp-318h] BYREF
  _QWORD v75[15]; // [rsp+2E8h] [rbp-310h] BYREF
  _BYTE v76[8]; // [rsp+360h] [rbp-298h] BYREF
  _QWORD v77[15]; // [rsp+368h] [rbp-290h] BYREF
  _BYTE v78[8]; // [rsp+3E0h] [rbp-218h] BYREF
  _QWORD v79[15]; // [rsp+3E8h] [rbp-210h] BYREF
  _BYTE v80[8]; // [rsp+460h] [rbp-198h] BYREF
  _QWORD v81[15]; // [rsp+468h] [rbp-190h] BYREF
  _BYTE v82[8]; // [rsp+4E0h] [rbp-118h] BYREF
  _QWORD v83[15]; // [rsp+4E8h] [rbp-110h] BYREF
  _BYTE v84[8]; // [rsp+560h] [rbp-98h] BYREF
  _QWORD v85[15]; // [rsp+568h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5F8h] [rbp+0h]

  v36 = 0;
  v2 = wil::wnf_query_nothrow<_SEB_EVENT_HEADER>((__int64)this, &v35, &v48, &v36);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x333,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)v2);
LABEL_30:
    wil::details::in1diag3::Throw_Hr(
      v9,
      (void *)0x424,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)wnf_subscription);
    goto LABEL_31;
  }
  if ( v35 )
  {
    v3 = v48 >> 1;
    v4 = (2 * GetTickCount64()) | v3 & 1;
    Recipient[2] = v4;
    _InterlockedExchange64((volatile __int64 *)this + 29, v4);
    if ( (v4 & 1) == 0 )
    {
      *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = 0LL;
      SystemTimeAsFileTime[0].dwHighDateTime = Microsoft::Diagnostics::SystemStateManager::GetTotalBatteryCapacity((unsigned int *)SystemTimeAsFileTime);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime[1]);
      v63 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
      while ( _interlockedbittestandset((volatile signed __int32 *)this + 69, 0) )
        ;
      *(_OWORD *)((char *)this + 280) = v63;
      *((_DWORD *)this + 69) = 0;
    }
  }
  v69[0] = off_1802D1AE8;
  v69[1] = this;
  v69[13] = v69;
  wnf = wil::make_wnf_subscription<_SEB_EVENT_HEADER>(&v49, &WNF_SEB_SYSTEM_AC);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (_QWORD *)this + 102,
    wnf);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v49);
  wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)v68);
  v71[0] = off_1802D1AC0;
  v71[1] = this;
  v71[13] = v71;
  wnf_subscription = wil::details::make_wnf_subscription_state<enum PO_BATTERY_LEVEL>(v6, (__int64)v70, v7, &v50);
  v9 = retaddr;
  if ( wnf_subscription < 0 )
    goto LABEL_30;
  v40 = (Concurrency::details::_RefCounter *)v50;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (_QWORD *)this + 100,
    &v40);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v40);
  wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)v70);
  v73[0] = off_1802D1A48;
  v73[1] = this;
  v73[13] = v73;
  v12 = wil::details::make_wnf_subscription_state<_PO_POWER_BUTTON_STATE>(v10, (__int64)v72, v11, &v51);
  v13 = retaddr;
  if ( v12 < 0 )
  {
LABEL_31:
    wil::details::in1diag3::Throw_Hr(
      v13,
      (void *)0x424,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)v12);
    goto LABEL_32;
  }
  v41 = (Concurrency::details::_RefCounter *)v51;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (_QWORD *)this + 101,
    &v41);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v41);
  wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)v72);
  v75[0] = off_1802D1A98;
  v75[1] = this;
  v75[13] = v75;
  v16 = wil::details::make_wnf_subscription_state<_RM_QUIET_MODE_DATA>(v14, (__int64)v74, v15, &v52);
  v17 = retaddr;
  if ( v16 < 0 )
  {
LABEL_32:
    wil::details::in1diag3::Throw_Hr(
      v17,
      (void *)0x424,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)v16);
    goto LABEL_33;
  }
  v42 = (Concurrency::details::_RefCounter *)v52;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (_QWORD *)this + 99,
    &v42);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v42);
  wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)v74);
  v77[0] = off_1802D1A70;
  v77[1] = this;
  v77[13] = v77;
  v18 = wil::make_wnf_subscription<_SEB_EVENT_HEADER>(&v53, &WNF_SEB_INTERNET_PRESENT);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (_QWORD *)this + 104,
    v18);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v53);
  wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)v76);
  v79[0] = off_1802D19F8;
  v79[1] = this;
  v79[13] = v79;
  v19 = wil::make_wnf_subscription<_SEB_EVENT_HEADER>(&v54, &WNF_SEB_FREE_NETWORK_PRESENT);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (_QWORD *)this + 103,
    v19);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v54);
  wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)v78);
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::SystemStateManager,&private: void Microsoft::Diagnostics::SystemStateManager::UpdateBatteryQuotaExceeded(void)>,
                      this,
                      0LL);
  v22 = retaddr;
  if ( !ThreadpoolTimer )
  {
LABEL_33:
    wil::details::in1diag3::Throw_GetLastError(
      v22,
      (void *)0x1BF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v21);
    goto LABEL_40;
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)this + 110,
    ThreadpoolTimer);
  Microsoft::Diagnostics::SystemStateManager::SetBatteryQuotaTimer(this);
  Recipient[0] = Microsoft::Diagnostics::SystemStateManager::StaticPowerCallback;
  Recipient[1] = this;
  if ( *((_QWORD *)this + 107) )
  {
    v55 = *((_QWORD *)this + 107);
    v43[0] = 0;
    LastError = GetLastError();
    v56 = PowerSettingUnregisterNotification;
    wistd::invoke<int (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v56, &v55);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v43);
  }
  *((_QWORD *)this + 107) = 0LL;
  if ( PowerSettingRegisterNotification(&GUID_LOW_POWER_EPOCH, 2u, Recipient, (PHPOWERNOTIFY)this + 107)
    && *(_DWORD *)&CallbackContext > 3u
    && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
  {
    v38 = v23;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&CallbackContext,
      byte_180320B51,
      v23,
      v24,
      (__int64)&v38);
  }
  if ( *((_QWORD *)this + 108) )
  {
    v57 = *((_QWORD *)this + 108);
    v45[0] = 0;
    v46 = GetLastError();
    v58 = PowerSettingUnregisterNotification;
    wistd::invoke<int (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v58, &v57);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v45);
  }
  *((_QWORD *)this + 108) = 0LL;
  if ( PowerSettingRegisterNotification(&GUID_GLOBAL_USER_PRESENCE, 2u, Recipient, (PHPOWERNOTIFY)this + 108)
    && *(_DWORD *)&CallbackContext > 2u
    && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
  {
    v39 = v25;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&CallbackContext,
      byte_180320AEF,
      v25,
      v26,
      (__int64)&v39);
  }
  if ( (((_WORD)dword_180380946 - 2) & 0xFFFD) != 0 )
  {
    v81[0] = off_1802D19D0;
    v81[1] = this;
    v81[13] = v81;
    v27 = wil::make_wnf_subscription<wil::details::empty_wnf_state>(&v59, &WNF_CI_SMODE_CHANGE);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)this + 106,
      v27);
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v59);
    wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)v80);
  }
  v83[0] = off_1802D1A20;
  v83[1] = this;
  v83[13] = v83;
  std::wstring::wstring(v67, (__m128i *)&off_1802D8590);
  registry_watcher_nothrow = wil::make_registry_watcher_nothrow(&v60);
  wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>::operator=(
    (_QWORD *)this + 109,
    registry_watcher_nothrow);
  if ( v60 )
    wil::details::delete_registry_watcher_state(v60, v29);
  std::wstring::_Tidy_deallocate((__int64)v67);
  wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)v82);
  v37 = 0;
  v64 = *(_OWORD *)&off_1802D85A0;
  v65 = *(_OWORD *)&off_1802D8570;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v65, &v64, &v37);
  *((_BYTE *)this + 225) = v37 != 0;
  v85[0] = off_1802D19A8;
  v85[1] = this;
  v85[13] = v85;
  v32 = wil::details::make_wnf_subscription_state<int>(v30, (__int64)v84, v31, &v61);
  v33 = retaddr;
  if ( v32 < 0 )
  {
LABEL_40:
    try
    {
      wil::details::in1diag3::Throw_Hr(
        v33,
        (void *)0x424,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)(unsigned int)v32);
      JUMPOUT(0x18019A7C7LL);
    }
    catch ( ... )
    {
      if ( (unsigned int)wil::ResultFromCaughtException(v34) == -2147024891
        && *(_DWORD *)&CallbackContext > 3u
        && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_180320AB7);
      }
      return;
    }
  }
  v47 = (Concurrency::details::_RefCounter *)v61;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (_QWORD *)this + 105,
    &v47);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v47);
  wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)v84);
}
