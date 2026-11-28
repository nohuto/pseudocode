/*
 * XREFs of ?BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180086450
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800049B0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x180032850 (-_Tidy@-$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x180050C10 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180070EA8 (--$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$unique_stora.c)
 *     ??$make_wnf_subscription@H@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@K@Z @ 0x180084210 (--$make_wnf_subscription@H@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf.c)
 *     ??$make_wnf_subscription@U_PO_POWER_BUTTON_STATE@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_PO_POWER_BUTTON_STATE@@@Z@wistd@@K@Z @ 0x18008425C (--$make_wnf_subscription@U_PO_POWER_BUTTON_STATE@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-.c)
 *     ??$make_wnf_subscription@U_SEB_EVENT_HEADER@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@K@Z @ 0x1800842A8 (--$make_wnf_subscription@U_SEB_EVENT_HEADER@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ??$make_wnf_subscription@W4PO_BATTERY_LEVEL@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBW4PO_BATTERY_LEVEL@@@Z@wistd@@K@Z @ 0x1800842FC (--$make_wnf_subscription@W4PO_BATTERY_LEVEL@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ??$wnf_query_nothrow@U_SEB_EVENT_HEADER@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_SEB_EVENT_HEADER@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18008492C (--$wnf_query_nothrow@U_SEB_EVENT_HEADER@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_SEB_EVENT_HEADE.c)
 *     ?GetTotalBatteryCapacity@SystemStateManager@Diagnostics@Microsoft@@CAJAEAK@Z @ 0x180087B70 (-GetTotalBatteryCapacity@SystemStateManager@Diagnostics@Microsoft@@CAJAEAK@Z.c)
 *     ?SetBatteryQuotaTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x180088500 (-SetBatteryQuotaTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  ULONGLONG v4; // rbx
  Microsoft::Diagnostics::SystemStateManager *wnf; // rax
  __int64 v6; // rdx
  Microsoft::Diagnostics::SystemStateManager *v7; // rsi
  Concurrency::details::_RefCounter **v8; // r14
  Concurrency::details::_RefCounter *v9; // r12
  Concurrency::details::_RefCounter *v10; // r15
  DWORD LastError; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdx
  Microsoft::Diagnostics::SystemStateManager *v14; // rax
  __int64 v15; // rdx
  Microsoft::Diagnostics::SystemStateManager *v16; // rsi
  Concurrency::details::_RefCounter **v17; // r14
  Concurrency::details::_RefCounter *v18; // r12
  Concurrency::details::_RefCounter *v19; // r15
  DWORD v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rdx
  Microsoft::Diagnostics::SystemStateManager *v23; // rax
  __int64 v24; // rdx
  Microsoft::Diagnostics::SystemStateManager *v25; // rsi
  Concurrency::details::_RefCounter **v26; // r14
  Concurrency::details::_RefCounter *v27; // r12
  Concurrency::details::_RefCounter *v28; // r15
  DWORD v29; // ebx
  __int64 v30; // rdx
  Microsoft::Diagnostics::SystemStateManager *v31; // rax
  __int64 v32; // rdx
  Microsoft::Diagnostics::SystemStateManager *v33; // rsi
  Concurrency::details::_RefCounter **v34; // r14
  Concurrency::details::_RefCounter *v35; // r12
  Concurrency::details::_RefCounter *v36; // r15
  DWORD v37; // ebx
  __int64 v38; // rdx
  Microsoft::Diagnostics::SystemStateManager *v39; // rax
  __int64 v40; // rdx
  Microsoft::Diagnostics::SystemStateManager *v41; // rsi
  Concurrency::details::_RefCounter **v42; // r14
  Concurrency::details::_RefCounter *v43; // r12
  Concurrency::details::_RefCounter *v44; // r15
  DWORD v45; // ebx
  __int64 v46; // rdx
  Microsoft::Diagnostics::SystemStateManager *v47; // rax
  __int64 v48; // rdx
  Microsoft::Diagnostics::SystemStateManager *v49; // rsi
  Concurrency::details::_RefCounter **v50; // r14
  Concurrency::details::_RefCounter *v51; // r12
  Concurrency::details::_RefCounter *v52; // r15
  DWORD v53; // ebx
  __int64 v54; // rdx
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v56; // r9
  void *v57; // r14
  DWORD v58; // ebx
  DWORD v59; // eax
  const GUID *v60; // r8
  const GUID *v61; // r9
  void *v62; // r15
  DWORD v63; // ebx
  DWORD v64; // eax
  const GUID *v65; // r8
  const GUID *v66; // r9
  Microsoft::Diagnostics::SystemStateManager *v67; // rax
  __int64 v68; // rdx
  Microsoft::Diagnostics::SystemStateManager *v69; // rsi
  Concurrency::details::_RefCounter **v70; // r14
  Concurrency::details::_RefCounter *v71; // r12
  Concurrency::details::_RefCounter *v72; // r15
  DWORD v73; // ebx
  __int64 v74; // rdx
  __int64 v75; // rdx
  Concurrency::details::_RefCounter **v76; // rax
  __int64 v77; // rdx
  Concurrency::details::_RefCounter **v78; // rsi
  Concurrency::details::_RefCounter **v79; // rdi
  Concurrency::details::_RefCounter *v80; // r15
  Concurrency::details::_RefCounter *v81; // r14
  DWORD v82; // ebx
  __int64 v83; // rdx
  wil *v84; // rcx
  const GUID *v85; // r8
  const GUID *v86; // r9
  bool v87; // [rsp+30h] [rbp-4D8h] BYREF
  ULONG v88; // [rsp+34h] [rbp-4D4h] BYREF
  unsigned int v89; // [rsp+38h] [rbp-4D0h] BYREF
  DWORD v90; // [rsp+3Ch] [rbp-4CCh] BYREF
  DWORD v91; // [rsp+40h] [rbp-4C8h] BYREF
  _QWORD Recipient[2]; // [rsp+48h] [rbp-4C0h] BYREF
  unsigned int v93; // [rsp+58h] [rbp-4B0h] BYREF
  Concurrency::details::_RefCounter *v94; // [rsp+60h] [rbp-4A8h] BYREF
  Concurrency::details::_RefCounter *v95; // [rsp+68h] [rbp-4A0h] BYREF
  Concurrency::details::_RefCounter *v96; // [rsp+70h] [rbp-498h] BYREF
  Concurrency::details::_RefCounter *v97; // [rsp+78h] [rbp-490h] BYREF
  Concurrency::details::_RefCounter *v98; // [rsp+80h] [rbp-488h] BYREF
  Concurrency::details::_RefCounter *v99; // [rsp+88h] [rbp-480h] BYREF
  Concurrency::details::_RefCounter *v100; // [rsp+90h] [rbp-478h] BYREF
  Concurrency::details::_RefCounter *v101[3]; // [rsp+98h] [rbp-470h] BYREF
  __int128 v102; // [rsp+B0h] [rbp-458h]
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+C0h] [rbp-448h] BYREF
  _QWORD v104[14]; // [rsp+D0h] [rbp-438h] BYREF
  _QWORD v105[14]; // [rsp+140h] [rbp-3C8h] BYREF
  _QWORD v106[14]; // [rsp+1B0h] [rbp-358h] BYREF
  _QWORD v107[14]; // [rsp+220h] [rbp-2E8h] BYREF
  _QWORD v108[14]; // [rsp+290h] [rbp-278h] BYREF
  _QWORD v109[14]; // [rsp+300h] [rbp-208h] BYREF
  _QWORD v110[14]; // [rsp+370h] [rbp-198h] BYREF
  _QWORD v111[14]; // [rsp+3E0h] [rbp-128h] BYREF
  char pData[32]; // [rsp+450h] [rbp-B8h] BYREF
  DWORD *v113; // [rsp+470h] [rbp-98h]
  __int64 v114; // [rsp+478h] [rbp-90h]
  char v115[32]; // [rsp+480h] [rbp-88h] BYREF
  DWORD *v116; // [rsp+4A0h] [rbp-68h]
  __int64 v117; // [rsp+4A8h] [rbp-60h]
  __int64 v118; // [rsp+4B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+0h]

  v101[1] = (Concurrency::details::_RefCounter *)-2LL;
  v88 = 0;
  v2 = wil::wnf_query_nothrow<_SEB_EVENT_HEADER>((__int64)this, &v87, &v93, &v88);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      5522LL,
      (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  if ( v87 )
  {
    v3 = v93 >> 1;
    v4 = (2 * GetTickCount64()) | v3 & 1;
    v101[2] = (Concurrency::details::_RefCounter *)v4;
    _InterlockedExchange64((volatile __int64 *)this + 29, v4);
    if ( (v4 & 1) == 0 )
    {
      SystemTimeAsFileTime[0] = 0LL;
      SystemTimeAsFileTime[1] = 0LL;
      SystemTimeAsFileTime[0].dwHighDateTime = Microsoft::Diagnostics::SystemStateManager::GetTotalBatteryCapacity((unsigned int *)SystemTimeAsFileTime);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime[1]);
      v102 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
      while ( _interlockedbittestandset((volatile signed __int32 *)this + 69, 0) )
        ;
      *(_OWORD *)((char *)this + 280) = v102;
      *((_DWORD *)this + 69) = 0;
    }
  }
  v104[0] = off_1801F87D0;
  v104[1] = this;
  v104[13] = v104;
  wnf = (Microsoft::Diagnostics::SystemStateManager *)wil::make_wnf_subscription<_SEB_EVENT_HEADER>(
                                                        &v94,
                                                        &WNF_SEB_SYSTEM_AC);
  v7 = wnf;
  v8 = (Concurrency::details::_RefCounter **)((char *)this + 1352);
  if ( (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 1352) != wnf )
  {
    v9 = *(Concurrency::details::_RefCounter **)wnf;
    v10 = *v8;
    if ( *v8 )
    {
      LastError = GetLastError();
      Concurrency::details::_RefCounter::_Destroy(v10);
      SetLastError(LastError);
    }
    *v8 = v9;
    *(_QWORD *)v7 = 0LL;
  }
  if ( v94 )
    Concurrency::details::_RefCounter::_Destroy(v94);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v104,
    v6);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v104,
    v12);
  v105[0] = off_1801F8770;
  v105[1] = this;
  v105[13] = v105;
  v14 = (Microsoft::Diagnostics::SystemStateManager *)wil::make_wnf_subscription<enum PO_BATTERY_LEVEL>(
                                                        &v95,
                                                        v13,
                                                        (__int64)v105);
  v16 = v14;
  v17 = (Concurrency::details::_RefCounter **)((char *)this + 1336);
  if ( (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 1336) != v14 )
  {
    v18 = *(Concurrency::details::_RefCounter **)v14;
    v19 = *v17;
    if ( *v17 )
    {
      v20 = GetLastError();
      Concurrency::details::_RefCounter::_Destroy(v19);
      SetLastError(v20);
    }
    *v17 = v18;
    *(_QWORD *)v16 = 0LL;
  }
  if ( v95 )
    Concurrency::details::_RefCounter::_Destroy(v95);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v105,
    v15);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v105,
    v21);
  v106[0] = off_1801F87A0;
  v106[1] = this;
  v106[13] = v106;
  v23 = (Microsoft::Diagnostics::SystemStateManager *)wil::make_wnf_subscription<_PO_POWER_BUTTON_STATE>(
                                                        &v96,
                                                        v22,
                                                        (__int64)v106);
  v25 = v23;
  v26 = (Concurrency::details::_RefCounter **)((char *)this + 1344);
  if ( (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 1344) != v23 )
  {
    v27 = *(Concurrency::details::_RefCounter **)v23;
    v28 = *v26;
    if ( *v26 )
    {
      v29 = GetLastError();
      Concurrency::details::_RefCounter::_Destroy(v28);
      SetLastError(v29);
    }
    *v26 = v27;
    *(_QWORD *)v25 = 0LL;
  }
  if ( v96 )
    Concurrency::details::_RefCounter::_Destroy(v96);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v106,
    v24);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v106,
    v30);
  v107[0] = off_1801F8710;
  v107[1] = this;
  v107[13] = v107;
  v31 = (Microsoft::Diagnostics::SystemStateManager *)wil::make_wnf_subscription<_SEB_EVENT_HEADER>(
                                                        &v97,
                                                        &WNF_PO_ENERGY_SAVER_STATE);
  v33 = v31;
  v34 = (Concurrency::details::_RefCounter **)((char *)this + 1328);
  if ( (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 1328) != v31 )
  {
    v35 = *(Concurrency::details::_RefCounter **)v31;
    v36 = *v34;
    if ( *v34 )
    {
      v37 = GetLastError();
      Concurrency::details::_RefCounter::_Destroy(v36);
      SetLastError(v37);
    }
    *v34 = v35;
    *(_QWORD *)v33 = 0LL;
  }
  if ( v97 )
    Concurrency::details::_RefCounter::_Destroy(v97);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v107,
    v32);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v107,
    v38);
  v108[0] = off_1801F8740;
  v108[1] = this;
  v108[13] = v108;
  v39 = (Microsoft::Diagnostics::SystemStateManager *)wil::make_wnf_subscription<_SEB_EVENT_HEADER>(
                                                        &v98,
                                                        &WNF_SEB_INTERNET_PRESENT);
  v41 = v39;
  v42 = (Concurrency::details::_RefCounter **)((char *)this + 1368);
  if ( (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 1368) != v39 )
  {
    v43 = *(Concurrency::details::_RefCounter **)v39;
    v44 = *v42;
    if ( *v42 )
    {
      v45 = GetLastError();
      Concurrency::details::_RefCounter::_Destroy(v44);
      SetLastError(v45);
    }
    *v42 = v43;
    *(_QWORD *)v41 = 0LL;
  }
  if ( v98 )
    Concurrency::details::_RefCounter::_Destroy(v98);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v108,
    v40);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v108,
    v46);
  v109[0] = off_1801F86B0;
  v109[1] = this;
  v109[13] = v109;
  v47 = (Microsoft::Diagnostics::SystemStateManager *)wil::make_wnf_subscription<_SEB_EVENT_HEADER>(
                                                        &v99,
                                                        &WNF_SEB_FREE_NETWORK_PRESENT);
  v49 = v47;
  v50 = (Concurrency::details::_RefCounter **)((char *)this + 1360);
  if ( (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 1360) != v47 )
  {
    v51 = *(Concurrency::details::_RefCounter **)v47;
    v52 = *v50;
    if ( *v50 )
    {
      v53 = GetLastError();
      Concurrency::details::_RefCounter::_Destroy(v52);
      SetLastError(v53);
    }
    *v50 = v51;
    *(_QWORD *)v49 = 0LL;
  }
  if ( v99 )
    Concurrency::details::_RefCounter::_Destroy(v99);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v109,
    v48);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v109,
    v54);
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::SystemStateManager,&private: void Microsoft::Diagnostics::SystemStateManager::UpdateBatteryQuotaExceeded(void)>,
                      this,
                      0LL);
  if ( !ThreadpoolTimer )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1D9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v56);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)this + 176,
    ThreadpoolTimer);
  Microsoft::Diagnostics::SystemStateManager::SetBatteryQuotaTimer(this);
  Recipient[0] = Microsoft::Diagnostics::SystemStateManager::StaticPowerCallback;
  Recipient[1] = this;
  v57 = (void *)*((_QWORD *)this + 174);
  if ( v57 )
  {
    v58 = GetLastError();
    PowerSettingUnregisterNotification(v57);
    SetLastError(v58);
  }
  *((_QWORD *)this + 174) = 0LL;
  v59 = PowerSettingRegisterNotification(&GUID_LOW_POWER_EPOCH, 2u, Recipient, (PHPOWERNOTIFY)this + 174);
  if ( v59
    && (unsigned int)hProvider > 3
    && (qword_1802D0100 & 0x400) != 0
    && (qword_1802D0108 & 0x400) == qword_1802D0108 )
  {
    v90 = v59;
    v113 = &v90;
    v114 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C554, v60, v61, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v62 = (void *)*((_QWORD *)this + 175);
  if ( v62 )
  {
    v63 = GetLastError();
    PowerSettingUnregisterNotification(v62);
    SetLastError(v63);
  }
  *((_QWORD *)this + 175) = 0LL;
  v64 = PowerSettingRegisterNotification(&GUID_GLOBAL_USER_PRESENCE, 2u, Recipient, (PHPOWERNOTIFY)this + 175);
  if ( v64
    && (unsigned int)hProvider > 2
    && (qword_1802D0100 & 0x400) != 0
    && (qword_1802D0108 & 0x400) == qword_1802D0108 )
  {
    v91 = v64;
    v116 = &v91;
    v117 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C4F2, v65, v66, 3u, (EVENT_DATA_DESCRIPTOR *)v115);
  }
  v110[0] = off_1801F86E0;
  v110[1] = this;
  v110[13] = v110;
  v67 = (Microsoft::Diagnostics::SystemStateManager *)wil::make_wnf_subscription<wil::details::empty_wnf_state>(
                                                        &v100,
                                                        &WNF_CI_SMODE_CHANGE);
  v69 = v67;
  v70 = (Concurrency::details::_RefCounter **)((char *)this + 1384);
  if ( (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 1384) != v67 )
  {
    v71 = *(Concurrency::details::_RefCounter **)v67;
    v72 = *v70;
    if ( *v70 )
    {
      v73 = GetLastError();
      Concurrency::details::_RefCounter::_Destroy(v72);
      SetLastError(v73);
    }
    *v70 = v71;
    *(_QWORD *)v69 = 0LL;
  }
  if ( v100 )
    Concurrency::details::_RefCounter::_Destroy(v100);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v110,
    v68);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v110,
    v74);
  v89 = 0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"NoTimersInConnectedStandby",
    &v89);
  *((_BYTE *)this + 223) = v89 != 0;
  try
  {
    v111[0] = off_1801F8680;
    v111[1] = this;
    v111[13] = v111;
    v76 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<int>(v101, v75, (__int64)v111);
    v78 = v76;
    v79 = (Concurrency::details::_RefCounter **)((char *)this + 1376);
    if ( v79 != v76 )
    {
      v80 = *v76;
      v81 = *v79;
      if ( *v79 )
      {
        v82 = GetLastError();
        Concurrency::details::_RefCounter::_Destroy(v81);
        SetLastError(v82);
      }
      *v79 = v80;
      *v78 = 0LL;
    }
    if ( v101[0] )
      Concurrency::details::_RefCounter::_Destroy(v101[0]);
    wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
      (__int64)v111,
      v77);
    wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
      (__int64)v111,
      v83);
  }
  catch ( ... )
  {
    if ( (unsigned int)wil::ResultFromCaughtException(v84) == -2147024891
      && (unsigned int)hProvider > 3
      && (qword_1802D0100 & 0x400) != 0
      && (qword_1802D0108 & 0x400) == qword_1802D0108 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C4BA, v85, v86, 2u, (EVENT_DATA_DESCRIPTOR *)&v118);
    }
  }
}
