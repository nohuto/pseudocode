/*
 * XREFs of ??1TraceManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180212120
 * Callers:
 *     ??_GTraceManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180212280 (--_GTraceManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CE964 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011C0E0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18015D558 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180194BB0 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?OnServiceShutdown@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802126A8 (-OnServiceShutdown@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::~TraceManager(Microsoft::Diagnostics::TraceManager *this)
{
  void *v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  __m128i v6; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::TraceManager::`vftable';
  v6 = *(__m128i *)&Microsoft::Diagnostics::TraceManager::k_traceExpirationTimerName;
  Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(
    *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180382A10 + 1),
    &v6);
  Microsoft::Diagnostics::TraceManager::OnServiceShutdown(this);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    (wil::details **)this + 49,
    v2);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (wil::details **)this + 6,
    v3,
    v4,
    v5);
  `eh vector destructor iterator'(
    (char *)this + 16,
    8LL,
    4LL,
    (void (*)(void *))std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>);
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
}
