/*
 * XREFs of ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DBE10
 * Callers:
 *     ?BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x1801DBC08 (-BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_st.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_980e02203c1ea443e0b43aecc1ba78a0_@@X$$V@std@@EEAAXXZ @ 0x1801DCFF0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_980e02203c1ea443e0b43aecc1ba78a0_@@X$$V@std@@EEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18008D364 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Swap_val@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@AEAAXAEAV12@@Z @ 0x18008F9BC (-_Swap_val@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBU.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800AAF90 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x1800FE790 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1801096E0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@UtagUTC_AGGREGATOR_EVENT@@@?$vector@UtagUTC_AGGREGATOR_EVENT@@V?$allocator@UtagUTC_AGGREGATOR_EVENT@@@std@@@std@@QEAAPEAUtagUTC_AGGREGATOR_EVENT@@QEAU2@$$QEAU2@@Z @ 0x1801BBC90 (--$_Emplace_reallocate@UtagUTC_AGGREGATOR_EVENT@@@-$vector@UtagUTC_AGGREGATOR_EVENT@@V-$allocato.c)
 *     ?InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUAggregatorEvent@23@AEAK1@Z @ 0x1801DCA7C (-InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUAggregatorEvent.c)
 *     ?_Tidy@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801DD110 (-_Tidy@-$vector@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Diagnostic.c)
 *     ?clear@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801DD1F4 (-clear@-$vector@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Diagnostic.c)
 *     ?SendAggregatorEvents@UtcInternalApiWrapper@Diagnostics@Microsoft@@QEBAJPEBUtagUTC_AGGREGATOR_EVENT@@K@Z @ 0x18023E258 (-SendAggregatorEvents@UtcInternalApiWrapper@Diagnostics@Microsoft@@QEBAJPEBUtagUTC_AGGREGATOR_EV.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::Flush(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  int v2; // r13d
  __int128 *v3; // r15
  __int64 v4; // r14
  __int64 v5; // r12
  char *v6; // rsi
  char *v7; // r14
  __int64 v8; // rsi
  int v9; // eax
  int v10; // r12d
  __int64 v11; // rdx
  int v12; // r12d
  __int64 v13; // r14
  __int64 v14; // [rsp+28h] [rbp-89h] BYREF
  __int128 v15; // [rsp+30h] [rbp-81h] BYREF
  __int64 v16; // [rsp+40h] [rbp-71h]
  int v17; // [rsp+48h] [rbp-69h]
  struct tagUTC_AGGREGATOR_EVENT *v18[2]; // [rsp+50h] [rbp-61h] BYREF
  char *v19; // [rsp+60h] [rbp-51h]
  __int128 v20; // [rsp+68h] [rbp-49h] BYREF
  char *v21; // [rsp+78h] [rbp-39h]
  _BYTE v22[24]; // [rsp+80h] [rbp-31h] BYREF
  _QWORD v23[8]; // [rsp+98h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v22,
    (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1360));
  SetThreadpoolTimer(*((PTP_TIMER *)this + 181), 0LL, 0, 0);
  v2 = 0;
  *((_BYTE *)this + 1440) = 0;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v22);
  v15 = 0LL;
  v16 = 0LL;
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
  v3 = (__int128 *)((char *)this + 1648);
  v4 = 0LL;
  v5 = 0LL;
  if ( &v15 != (__int128 *)((char *)this + 1648) )
  {
    std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Tidy(&v15);
    v4 = *(_QWORD *)v3;
    *(_QWORD *)&v15 = *(_QWORD *)v3;
    v5 = *((_QWORD *)this + 207);
    *((_QWORD *)&v15 + 1) = v5;
    v16 = *((_QWORD *)this + 208);
    *(_QWORD *)v3 = 0LL;
    *((_QWORD *)this + 207) = 0LL;
    *((_QWORD *)this + 208) = 0LL;
  }
  std::vector<Microsoft::Diagnostics::AggregatorEvent>::clear((char *)this + 1648);
  *((_BYTE *)this + 1672) = 0;
  std::_Mutex_base::unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
  *(_OWORD *)v18 = 0LL;
  v19 = 0LL;
  v6 = 0LL;
  while ( v4 != v5 )
  {
    *(_QWORD *)&v20 = *(_QWORD *)v4;
    DWORD2(v20) = 4 * *(_DWORD *)(v4 + 8);
    if ( v19 == v6 )
    {
      std::vector<tagUTC_AGGREGATOR_EVENT>::_Emplace_reallocate<tagUTC_AGGREGATOR_EVENT>((__int64)v18, v6, &v20);
      v6 = (char *)v18[1];
    }
    else
    {
      *(_OWORD *)v6 = v20;
      v6 += 16;
      v18[1] = (struct tagUTC_AGGREGATOR_EVENT *)v6;
    }
    v4 += 24LL;
  }
  v7 = (char *)v18[0];
  v8 = (v6 - (char *)v18[0]) >> 4;
  v9 = Microsoft::Diagnostics::UtcInternalApiWrapper::SendAggregatorEvents(
         (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1256),
         v18[0],
         v8);
  v10 = v9;
  v17 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x197,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\remoteaggregatormanager.cpp",
      (const char *)(unsigned int)v9);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 419, 1u) == 3 )
    {
      _InterlockedExchange((volatile __int32 *)this + 419, 0);
      v23[0] = off_1802D34D0;
      v23[1] = this;
      v23[7] = v23;
      Microsoft::Diagnostics::TpSerialWork::Submit((PTP_WORK *)this + 129, (__int64)v23);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v23, v11);
    }
    else
    {
      v12 = 0;
      v14 = 0LL;
      v21 = (char *)this + 1560;
      std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
      if ( v3 != &v15 )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>>>>::_Swap_val(
          (__int64 *)this + 206,
          (__int64 *)&v15);
      v13 = v15;
      if ( (_QWORD)v15 != *((_QWORD *)&v15 + 1) )
      {
        do
        {
          Microsoft::Diagnostics::RemoteAggregatorManager::InsertEventIntoBuffer(this, v13, &v14, (char *)&v14 + 4);
          v13 += 24LL;
        }
        while ( v13 != *((_QWORD *)&v15 + 1) );
        v12 = v14;
        v2 = HIDWORD(v14);
      }
      std::_Mutex_base::unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
      std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1680));
      *((_DWORD *)this + 441) += v12;
      *((_DWORD *)this + 442) += v2;
      std::_Mutex_base::unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1680));
      v10 = v17;
    }
    v7 = (char *)v18[0];
  }
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1680));
  if ( v10 < 0 )
  {
    ++*((_DWORD *)this + 445);
    *((_DWORD *)this + 444) = v10;
  }
  else
  {
    *((_DWORD *)this + 440) += v8;
    ++*((_DWORD *)this + 443);
  }
  std::_Mutex_base::unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1680));
  if ( v7 )
    std::_Deallocate<16,0>(v7, (const struct std::nothrow_t *)((v19 - v7) & 0xFFFFFFFFFFFFFFF0uLL));
  std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Tidy(&v15);
}
