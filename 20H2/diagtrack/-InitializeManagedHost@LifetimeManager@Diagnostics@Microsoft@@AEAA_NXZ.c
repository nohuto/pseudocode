/*
 * XREFs of ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180182258
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x18017E910 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800335D8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801432B0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180165948 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0UtcManaged@Diagnostics@Microsoft@@QEAA@AEBVsz_wstring_view@@@Z @ 0x180179FAC (--0UtcManaged@Diagnostics@Microsoft@@QEAA@AEBVsz_wstring_view@@@Z.c)
 *     ??0ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D9CA8 (--0ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Start@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DA458 (-Start@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitDelegates@UtcManaged@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DE208 (-InitDelegates@UtcManaged@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Initialize@ManagedHostFullClr@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801DE85C (-Initialize@ManagedHostFullClr@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??0ApiServer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180235EA0 (--0ApiServer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RegisterInterface@ApiServer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@Z @ 0x180237EF8 (-RegisterInterface@ApiServer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?StartRpcServer@ApiServer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180238194 (-StartRpcServer@ApiServer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeManagedHost(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  _QWORD *v2; // rbx
  Microsoft::Diagnostics::UtcManaged *v4; // rbx
  const struct sz_wstring_view *v5; // rdx
  Microsoft::Diagnostics::ApiServer *v6; // rcx
  int started; // eax
  int v8; // eax
  const char *v9; // r9
  int v10[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void (__fastcall ***v12)(_QWORD, __int64); // [rsp+48h] [rbp+10h] BYREF
  Microsoft::Diagnostics::UtcManaged *v13; // [rsp+50h] [rbp+18h]

  v2 = operator new(0x18uLL);
  *v2 = &Microsoft::Diagnostics::ManagedHostFullClr::`vftable';
  v2[1] = 0LL;
  v2[2] = 0LL;
  v12 = (void (__fastcall ***)(_QWORD, __int64))v2;
  if ( Microsoft::Diagnostics::ManagedHostFullClr::Initialize((Microsoft::Diagnostics::ManagedHostFullClr *)v2) )
    v12 = 0LL;
  else
    v2 = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v2 + 8LL))(v2);
    _InterlockedExchange64((volatile __int64 *)this + 265, (__int64)v2);
    v4 = (Microsoft::Diagnostics::UtcManaged *)operator new(8uLL);
    v13 = v4;
    *(_QWORD *)v4 = 0LL;
    Microsoft::Diagnostics::ApiServer::ApiServer(v4);
    _InterlockedExchange64((volatile __int64 *)this + 261, (__int64)v4);
    v13 = (Microsoft::Diagnostics::UtcManaged *)operator new(0x160uLL);
    _InterlockedExchange64(
      (volatile __int64 *)this + 259,
      (__int64)Microsoft::Diagnostics::UtcManaged::UtcManaged(v13, v5));
    v13 = (Microsoft::Diagnostics::UtcManaged *)operator new(0x138uLL);
    _InterlockedExchange64(
      (volatile __int64 *)this + 260,
      Microsoft::Diagnostics::ManagedAggregatorManager::ManagedAggregatorManager(v13));
    Microsoft::Diagnostics::UtcManaged::InitDelegates(*((Microsoft::Diagnostics::UtcManaged **)this + 259));
    Microsoft::Diagnostics::ManagedAggregatorManager::Start(*((Microsoft::Diagnostics::ManagedAggregatorManager **)this
                                                            + 260));
    started = Microsoft::Diagnostics::ApiServer::StartRpcServer(v6);
    if ( started < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        1276LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)started);
      __debugbreak();
    }
    *(_OWORD *)v10 = *(_OWORD *)off_1802DB060;
    v8 = Microsoft::Diagnostics::ApiServer::RegisterInterface(retaddr, v10, &unk_1802E1160);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        1277LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)v8);
      __debugbreak();
    }
    if ( !SetEvent(*((HANDLE *)this + 271)) )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x124,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        v9);
    std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v12);
    return 1;
  }
  else
  {
    std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v12);
    return 0;
  }
}
