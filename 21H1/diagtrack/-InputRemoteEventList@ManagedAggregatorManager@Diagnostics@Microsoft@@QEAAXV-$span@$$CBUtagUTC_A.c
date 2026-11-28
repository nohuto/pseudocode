/*
 * XREFs of ?InputRemoteEventList@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXV?$span@$$CBUtagUTC_AGGREGATOR_EVENT@@$0?0@gsl@@@Z @ 0x1801DC258
 * Callers:
 *     UtcInternalApi_SendAggregatorEvents @ 0x18023C050 (UtcInternalApi_SendAggregatorEvents.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x18008E150 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ??1JsonBuilder@@QEAA@XZ @ 0x18012AB20 (--1JsonBuilder@@QEAA@XZ.c)
 *     ?_Push_back_internal@?$deque@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAX$$QEAUAggregatorEvent@Diagnostics@Microsoft@@@Z @ 0x1801DC65C (-_Push_back_internal@-$deque@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEve.c)
 */

// Hidden C++ exception states: #wind=3
BOOL __fastcall Microsoft::Diagnostics::ManagedAggregatorManager::InputRemoteEventList(__int64 a1, _QWORD *a2)
{
  std::_Mutex_base *v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rdi
  void *v8[7]; // [rsp+20h] [rbp-38h] BYREF

  v4 = (std::_Mutex_base *)(a1 + 192);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 192));
  v5 = a2[1];
  v6 = v5 + 16LL * *a2;
  while ( v5 != v6 )
  {
    JsonBuilder::JsonBuilder((JsonBuilder *)v8, *(const void **)v5, *(unsigned int *)(v5 + 8));
    std::deque<Microsoft::Diagnostics::AggregatorEvent>::_Push_back_internal(a1 + 272, v8);
    JsonBuilder::~JsonBuilder(v8);
    v5 += 16LL;
  }
  std::_Mutex_base::unlock(v4);
  return wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)(a1 + 168));
}
