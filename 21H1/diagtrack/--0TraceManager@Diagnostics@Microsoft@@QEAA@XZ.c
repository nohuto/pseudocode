/*
 * XREFs of ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180213298
 * Callers:
 *     ??$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VTraceManager@Diagnostics@Microsoft@@U?$default_delete@VTraceManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801873B0 (--$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VTraceManager.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180088C64 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180151670 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     ??$?0W4EventOptions@wil@@$$V@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@$$QEAW4EventOptions@1@@Z @ 0x180186130 (--$-0W4EventOptions@wil@@$$V@-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x18019B0D0 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A514C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ??1?$unique_ptr@VSelfDiagSlot@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagSlot@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180213564 (--1-$unique_ptr@VSelfDiagSlot@Diagnostics@Microsoft@@U-$default_delete@VSelfDiagSlot@Diagnostics.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z @ 0x180215A48 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z.c)
 *     ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021FB34 (--0AotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x180221560 (--0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=12
Microsoft::Diagnostics::TraceManager *__fastcall Microsoft::Diagnostics::TraceManager::TraceManager(
        Microsoft::Diagnostics::TraceManager *this)
{
  char *v2; // rbx
  bool v3; // si
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rax
  Microsoft::Diagnostics::AotSlot *v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rdx
  __m128i v12; // [rsp+38h] [rbp-19h] BYREF
  __m128i v13; // [rsp+48h] [rbp-9h] BYREF
  _QWORD v14[8]; // [rsp+58h] [rbp+7h] BYREF
  Microsoft::Diagnostics::AotSlot *v15; // [rsp+C0h] [rbp+6Fh] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::TraceManager::`vftable';
  *((_WORD *)this + 4) = 0;
  v2 = (char *)operator new(0x368uLL);
  v15 = (Microsoft::Diagnostics::AotSlot *)v2;
  v3 = 1;
  LOBYTE(v4) = 1;
  LOBYTE(v5) = 0;
  Microsoft::Diagnostics::TraceSlot::TraceSlot(v2, v5, 0LL, v4);
  *(_QWORD *)v2 = &Microsoft::Diagnostics::AlternativeSlot::`vftable';
  *(GUID *)(v2 + 856) = GUID_NULL;
  v15 = 0LL;
  *((_QWORD *)this + 2) = v2;
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v15);
  v15 = (Microsoft::Diagnostics::AotSlot *)operator new(0x5B8uLL);
  v6 = Microsoft::Diagnostics::AotSlot::AotSlot(v15);
  v15 = 0LL;
  *((_QWORD *)this + 3) = v6;
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v15);
  v15 = (Microsoft::Diagnostics::AotSlot *)operator new(0x4A0uLL);
  v7 = Microsoft::Diagnostics::MiniSlot::MiniSlot(v15);
  v15 = 0LL;
  *((_QWORD *)this + 4) = v7;
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v15);
  v8 = (Microsoft::Diagnostics::AotSlot *)operator new(0x358uLL);
  v15 = v8;
  LOBYTE(v9) = 1;
  LOBYTE(v10) = 3;
  Microsoft::Diagnostics::TraceSlot::TraceSlot(v8, v10, v9, 0LL);
  *(_QWORD *)v8 = &Microsoft::Diagnostics::SelfDiagSlot::`vftable';
  v15 = 0LL;
  *((_QWORD *)this + 5) = v8;
  std::unique_ptr<Microsoft::Diagnostics::SelfDiagSlot>::~unique_ptr<Microsoft::Diagnostics::SelfDiagSlot>(&v15);
  v12 = *(__m128i *)&off_1802DA610;
  v13 = *(__m128i *)&off_1802DA600;
  LODWORD(v15) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (__int64)this + 48,
    (int *)&v15,
    &v13,
    &v12,
    1);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  LODWORD(v15) = 0;
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>((_QWORD *)this + 49);
  if ( (_WORD)dword_180380946 != 3 )
    v3 = (_WORD)dword_180380946 == 4;
  if ( !v3 )
  {
    v14[0] = off_1802D3940;
    v14[1] = this;
    v14[7] = v14;
    v13 = *(__m128i *)&Microsoft::Diagnostics::TraceManager::k_traceExpirationTimerName;
    Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer(
      *((__int64 *)&xmmword_180380880 + 1),
      &v13,
      (__int64)v14);
  }
  return this;
}
