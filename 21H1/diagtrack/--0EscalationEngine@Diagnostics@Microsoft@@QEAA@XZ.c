/*
 * XREFs of ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F0624
 * Callers:
 *     ??$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VEscalationEngine@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180186D10 (--$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEscalati.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180088C64 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800B13D4 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B2B94 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x18014B440 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180151758 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x1801926E4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$D_ea_1801926E4.c)
 *     ?CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801F0894 (-CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-.c)
 *     ??0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802182E8 (--0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SnapshotManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180219F3C (--0SnapshotManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SAXXZ @ 0x18026F53C (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?PopulateGetFileAllowedList@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ @ 0x18027189C (-PopulateGetFileAllowedList@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?PopulateGetFileEnvironment@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ @ 0x180271A64 (-PopulateGetFileEnvironment@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?PopulateGetFileInfoAllowedList@GetFileInfoActionDef@Diagnostics@Microsoft@@SAJXZ @ 0x180273680 (-PopulateGetFileInfoAllowedList@GetFileInfoActionDef@Diagnostics@Microsoft@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=10
char *__fastcall Microsoft::Diagnostics::EscalationEngine::EscalationEngine(char *pv)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  __int64 *v4; // rax
  _TP_POOL *Threadpool; // rbx
  const char *v6; // r9
  _TP_POOL *v7; // rsi
  Microsoft::Diagnostics::MiniSlot *v8; // rsi
  const struct _GUID *v9; // rdx
  const unsigned __int64 *v10; // r8
  _TP_WORK *ThreadpoolWork; // rax
  const char *v12; // r9
  _QWORD *v14; // [rsp+30h] [rbp-38h]
  __int128 v15; // [rsp+40h] [rbp-28h]
  __int128 v16; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]
  char *v18; // [rsp+A8h] [rbp+40h] BYREF
  char v19; // [rsp+B0h] [rbp+48h] BYREF
  DWORD LastError; // [rsp+B4h] [rbp+4Ch]
  _QWORD *v21; // [rsp+B8h] [rbp+50h]

  *(_QWORD *)pv = 0LL;
  *((_QWORD *)pv + 1) = 0LL;
  *((_QWORD *)pv + 11) = 0LL;
  *((_QWORD *)pv + 12) = 0LL;
  v2 = pv + 104;
  v18 = pv + 104;
  *((_QWORD *)pv + 13) = 0LL;
  *((_QWORD *)pv + 14) = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
  v21 = v3;
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *v2 = v3;
  *((_QWORD *)pv + 15) = 0LL;
  *((_QWORD *)pv + 16) = 0LL;
  v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *v14 = v14;
  v14[1] = v14;
  *((_QWORD *)pv + 15) = v14;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(pv + 144));
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(pv + 224));
  Microsoft::Diagnostics::TimeTravelDebuggingManager::TimeTravelDebuggingManager(pv + 304);
  Microsoft::Diagnostics::SnapshotManager::SnapshotManager(pv + 464);
  _InterlockedExchange((volatile __int32 *)pv + 34, 0);
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)pv);
  v4 = &qword_18037E988;
  if ( (unsigned __int64)qword_18037E9A0 >= 8 )
    v4 = (__int64 *)qword_18037E988;
  *(_QWORD *)&v15 = v4;
  *((_QWORD *)&v15 + 1) = qword_18037E998;
  v16 = v15;
  Microsoft::Diagnostics::EscalationEngine::CleanEscalationDirectories(&v16);
  Threadpool = CreateThreadpool(0LL);
  v7 = (_TP_POOL *)*((_QWORD *)pv + 1);
  if ( v7 )
  {
    LOBYTE(v18) = 0;
    HIDWORD(v18) = GetLastError();
    CloseThreadpool(v7);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v18);
  }
  *((_QWORD *)pv + 1) = Threadpool;
  if ( !Threadpool )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x18,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      v6);
    __debugbreak();
  }
  SetThreadpoolThreadMaximum(Threadpool, 0x10u);
  *((_DWORD *)pv + 4) = 3;
  *((_QWORD *)pv + 3) = 0LL;
  *((_QWORD *)pv + 4) = 0LL;
  *((_QWORD *)pv + 5) = 0LL;
  *((_QWORD *)pv + 6) = 0LL;
  *((_QWORD *)pv + 7) = 0LL;
  *((_QWORD *)pv + 8) = 0LL;
  *((_DWORD *)pv + 18) = 0;
  *((_DWORD *)pv + 19) = 1;
  *((_DWORD *)pv + 20) = 72;
  v8 = (Microsoft::Diagnostics::MiniSlot *)*((_QWORD *)pv + 11);
  if ( v8 )
  {
    v19 = 0;
    LastError = GetLastError();
    Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(v8, v9, v10);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v19);
  }
  *((_QWORD *)pv + 11) = pv + 16;
  *((_QWORD *)pv + 3) = *((_QWORD *)pv + 1);
  *(_QWORD *)(*((_QWORD *)pv + 11) + 32LL) = &_ImageBase;
  ThreadpoolWork = CreateThreadpoolWork(
                     (PTP_WORK_CALLBACK)Microsoft::Diagnostics::EscalationEngine::WorkerCallback,
                     pv,
                     *((PTP_CALLBACK_ENVIRON *)pv + 11));
  if ( !ThreadpoolWork )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      v12);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
    (_TP_WORK **)pv + 12,
    ThreadpoolWork);
  Microsoft::Diagnostics::RunExeWithArgsActionDef::PopulatePermissions();
  Microsoft::Diagnostics::GetFileActionDef::PopulateGetFileAllowedList();
  Microsoft::Diagnostics::GetFileActionDef::PopulateGetFileEnvironment();
  Microsoft::Diagnostics::GetFileInfoActionDef::PopulateGetFileInfoAllowedList();
  return pv;
}
