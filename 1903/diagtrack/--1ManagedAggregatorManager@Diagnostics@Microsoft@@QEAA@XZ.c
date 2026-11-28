/*
 * XREFs of ??1ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180072C24
 * Callers:
 *     ??_GManagedAggregatorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180073F04 (--_GManagedAggregatorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800126CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x180031320 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x18004C880 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ?_Tidy@?$deque@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18007F900 (-_Tidy@-$deque@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Diagnostics.c)
 */

void __fastcall Microsoft::Diagnostics::ManagedAggregatorManager::~ManagedAggregatorManager(
        Microsoft::Diagnostics::ManagedAggregatorManager *this)
{
  void **v1; // rbx
  void *v3; // rdx
  char *v4; // rcx
  wil::details *v5; // rcx
  wil::details *v6; // rcx
  wil::details *v7; // rcx
  _TP_TIMER *v8; // rcx
  Concurrency::details::_RefCounter *v9; // rcx
  Concurrency::details::_RefCounter *v10; // rcx

  v1 = (void **)((char *)this + 264);
  std::deque<Microsoft::Diagnostics::AggregatorEvent>::_Tidy((char *)this + 264);
  std::_Deallocate<16,0>(*v1, 0x10uLL);
  *v1 = 0LL;
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ManagedAggregatorManager *)((char *)this + 184));
  v4 = (char *)*((_QWORD *)this + 21);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  v5 = (wil::details *)*((_QWORD *)this + 20);
  if ( v5 )
    wil::details::CloseHandle(v5, v3);
  v6 = (wil::details *)*((_QWORD *)this + 19);
  if ( v6 )
    wil::details::CloseHandle(v6, v3);
  v7 = (wil::details *)*((_QWORD *)this + 18);
  if ( v7 )
    wil::details::CloseHandle(v7, v3);
  v8 = (_TP_TIMER *)*((_QWORD *)this + 17);
  if ( v8 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v8);
  v9 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 16);
  if ( v9 )
    Concurrency::details::_RefCounter::_Destroy(v9);
  v10 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 15);
  if ( v10 )
    Concurrency::details::_RefCounter::_Destroy(v10);
  _Mtx_destroy_in_situ(this);
}
