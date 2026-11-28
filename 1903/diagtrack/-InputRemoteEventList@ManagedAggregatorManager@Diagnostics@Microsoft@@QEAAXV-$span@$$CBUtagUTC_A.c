/*
 * XREFs of ?InputRemoteEventList@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXV?$span@$$CBUtagUTC_AGGREGATOR_EVENT@@$0?0@gsl@@@Z @ 0x1800F2790
 * Callers:
 *     UtcInternalApi_SendAggregatorEvents @ 0x1801DD710 (UtcInternalApi_SendAggregatorEvents.c)
 * Callees:
 *     ?push_back@?$deque@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUAggregatorEvent@Diagnostics@Microsoft@@@Z @ 0x1800F3010 (-push_back@-$deque@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Diagnos.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x1801F74F0 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801FA1C0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ManagedAggregatorManager::InputRemoteEventList(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  bool v6; // r9
  __int64 v7; // rdi
  __int64 v8; // rsi
  int v9; // eax
  void *v10; // rdx
  void *lpMem[6]; // [rsp+28h] [rbp-30h] BYREF

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 184);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 184));
  if ( v5 )
    std::_Throw_C_error(v5);
  v7 = a2[1];
  v8 = v7 + 16LL * *a2;
  while ( v7 != v8 )
  {
    JsonBuilder::JsonBuilder((JsonBuilder *)lpMem, *(const void **)v7, *(unsigned int *)(v7 + 8), v6);
    std::deque<Microsoft::Diagnostics::AggregatorEvent>::push_back(a1 + 264, lpMem);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    v7 += 16LL;
  }
  v9 = _Mtx_unlock(v4);
  if ( v9 )
    std::_Throw_C_error(v9);
  wil::details::SetEvent(*(wil::details **)(a1 + 160), v10);
}
