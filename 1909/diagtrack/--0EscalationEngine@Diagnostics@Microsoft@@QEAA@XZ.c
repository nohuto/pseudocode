/*
 * XREFs of ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012C4B0
 * Callers:
 *     ??$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VEscalationEngine@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007A358 (--$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEscalati.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045C44 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180046178 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@XZ @ 0x180077370 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x18008BCA4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$D_ea_18008BCA4.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UProcessKey@@PEAX@2@PEAU32@0@Z @ 0x1800FE9B4 (-_Buynode0@-$_List_alloc@U-$_List_base_types@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@.c)
 *     ?CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18012CC64 (-CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-.c)
 *     ??0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180193738 (--0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SnapshotManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180195B5C (--0SnapshotManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SAXXZ @ 0x18024E3A8 (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?PopulateGetFileAllowedList@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ @ 0x180251D1C (-PopulateGetFileAllowedList@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?PopulateGetFileEnvironment@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ @ 0x180251F4C (-PopulateGetFileEnvironment@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?PopulateGetFileInfoAllowedList@GetFileInfoActionDef@Diagnostics@Microsoft@@SAJXZ @ 0x1802554C0 (-PopulateGetFileInfoAllowedList@GetFileInfoActionDef@Diagnostics@Microsoft@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=10
char *__fastcall Microsoft::Diagnostics::EscalationEngine::EscalationEngine(char *pv)
{
  __int64 v2; // rcx
  const char *v3; // r9
  __int64 *v4; // rax
  _TP_POOL *Threadpool; // rsi
  const char *v6; // r9
  _TP_POOL *v7; // rbp
  DWORD LastError; // ebx
  DWORD v9; // eax
  _TP_WORK *ThreadpoolWork; // rax
  const char *v11; // r9
  __int128 v13; // [rsp+40h] [rbp-48h]
  _OWORD v14[3]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *(_QWORD *)pv = 0LL;
  *((_QWORD *)pv + 1) = 0LL;
  *((_QWORD *)pv + 11) = 0LL;
  *((_QWORD *)pv + 12) = 0LL;
  *((_QWORD *)pv + 13) = 0LL;
  *((_QWORD *)pv + 14) = 0LL;
  *((_QWORD *)pv + 13) = std::_Tree_comp_alloc<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::_Buyheadnode();
  *((_QWORD *)pv + 15) = 0LL;
  *((_QWORD *)pv + 16) = 0LL;
  *((_QWORD *)pv + 15) = std::_List_alloc<std::_List_base_types<ProcessKey>>::_Buynode0(v2, 0LL, 0LL);
  _Mtx_init_in_situ((_Mtx_t)(pv + 144), 258);
  _Mtx_init_in_situ((_Mtx_t)(pv + 224), 258);
  Microsoft::Diagnostics::TimeTravelDebuggingManager::TimeTravelDebuggingManager(pv + 304);
  Microsoft::Diagnostics::SnapshotManager::SnapshotManager(pv + 464);
  _InterlockedExchange((volatile __int32 *)pv + 34, 0);
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (void **)pv,
          1,
          0LL,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x152F,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v3);
    __debugbreak();
  }
  v4 = &qword_180387448;
  if ( (unsigned __int64)qword_180387460 >= 8 )
    v4 = (__int64 *)qword_180387448;
  *(_QWORD *)&v13 = v4;
  *((_QWORD *)&v13 + 1) = qword_180387458;
  v14[0] = v13;
  Microsoft::Diagnostics::EscalationEngine::CleanEscalationDirectories(v14);
  Threadpool = CreateThreadpool(0LL);
  v7 = (_TP_POOL *)*((_QWORD *)pv + 1);
  if ( v7 )
  {
    LastError = GetLastError();
    CloseThreadpool(v7);
    SetLastError(LastError);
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
  if ( *((_QWORD *)pv + 11) )
  {
    v9 = GetLastError();
    SetLastError(v9);
  }
  *((_QWORD *)pv + 11) = pv + 16;
  *((_QWORD *)pv + 3) = *((_QWORD *)pv + 1);
  *(_QWORD *)(*((_QWORD *)pv + 11) + 32LL) = &_ImageBase;
  ThreadpoolWork = CreateThreadpoolWork(
                     Microsoft::Diagnostics::EscalationEngine::WorkerCallback,
                     pv,
                     *((PTP_CALLBACK_ENVIRON *)pv + 11));
  if ( !ThreadpoolWork )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      v11);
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
