/*
 * XREFs of ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F45A0
 * Callers:
 *     ?BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAPEAXXZ @ 0x1800F4390 (-BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAPEAXXZ.c)
 *     std::_Func_impl_no_alloc__lambda_980e02203c1ea443e0b43aecc1ba78a0__void_::_Do_call @ 0x1800F6BE0 (std--_Func_impl_no_alloc__lambda_980e02203c1ea443e0b43aecc1ba78a0__void_--_Do_call.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800438BC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180056E44 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18006D898 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??$_Emplace_reallocate@UtagUTC_AGGREGATOR_EVENT@@@?$vector@UtagUTC_AGGREGATOR_EVENT@@V?$allocator@UtagUTC_AGGREGATOR_EVENT@@@std@@@std@@QEAAPEAUtagUTC_AGGREGATOR_EVENT@@QEAU2@$$QEAU2@@Z @ 0x1800D138C (--$_Emplace_reallocate@UtagUTC_AGGREGATOR_EVENT@@@-$vector@UtagUTC_AGGREGATOR_EVENT@@V-$allocato.c)
 *     ?InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUAggregatorEvent@23@AEAK1@Z @ 0x1800F5964 (-InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUAggregatorEvent.c)
 *     ?_Tidy@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800F6D24 (-_Tidy@-$vector@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Diagnostic.c)
 *     ?clear@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800F6E04 (-clear@-$vector@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Diagnostic.c)
 *     ?SendAggregatorEvents@UtcInternalApiWrapper@Diagnostics@Microsoft@@QEBAJPEBUtagUTC_AGGREGATOR_EVENT@@K@Z @ 0x1801E20E8 (-SendAggregatorEvents@UtcInternalApiWrapper@Diagnostics@Microsoft@@QEBAJPEBUtagUTC_AGGREGATOR_EV.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::Flush(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  int v2; // r13d
  int v3; // eax
  int v4; // eax
  __int128 *v5; // rsi
  __int64 v6; // r14
  __int64 v7; // r15
  int v8; // eax
  char *v9; // rcx
  char *v10; // r9
  int v11; // eax
  int v12; // r14d
  __int64 v13; // rdx
  int v14; // r12d
  int v15; // eax
  __int64 v16; // r14
  __int64 v17; // r15
  __int64 v18; // rcx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  __int64 v24; // [rsp+28h] [rbp-89h] BYREF
  __int128 v25; // [rsp+30h] [rbp-81h] BYREF
  __int64 v26; // [rsp+40h] [rbp-71h]
  struct tagUTC_AGGREGATOR_EVENT *v27[2]; // [rsp+48h] [rbp-69h] BYREF
  char *v28; // [rsp+58h] [rbp-59h]
  int v29; // [rsp+60h] [rbp-51h]
  __int128 v30; // [rsp+68h] [rbp-49h] BYREF
  _Mtx_t v31; // [rsp+78h] [rbp-39h] BYREF
  char v32; // [rsp+80h] [rbp-31h]
  __int64 v33; // [rsp+88h] [rbp-29h]
  char *v34; // [rsp+90h] [rbp-21h]
  _QWORD v35[8]; // [rsp+98h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v33 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v31,
    (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1200));
  SetThreadpoolTimer(*((PTP_TIMER *)this + 161), 0LL, 0, 0);
  v2 = 0;
  *((_BYTE *)this + 1280) = 0;
  if ( v32 )
  {
    v3 = _Mtx_unlock(v31);
    if ( v3 )
      std::_Throw_C_error(v3);
  }
  v25 = 0LL;
  v26 = 0LL;
  v4 = _Mtx_lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1400));
  if ( v4 )
    std::_Throw_C_error(v4);
  v5 = (__int128 *)((char *)this + 1488);
  v6 = 0LL;
  v7 = 0LL;
  if ( &v25 != (__int128 *)((char *)this + 1488) )
  {
    std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Tidy(&v25);
    v6 = *(_QWORD *)v5;
    *(_QWORD *)&v25 = *(_QWORD *)v5;
    v7 = *((_QWORD *)this + 187);
    *((_QWORD *)&v25 + 1) = v7;
    v26 = *((_QWORD *)this + 188);
    *(_QWORD *)v5 = 0LL;
    *((_QWORD *)this + 187) = 0LL;
    *((_QWORD *)this + 188) = 0LL;
  }
  std::vector<Microsoft::Diagnostics::AggregatorEvent>::clear((char *)this + 1488);
  *((_BYTE *)this + 1512) = 0;
  v8 = _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1400));
  if ( v8 )
    std::_Throw_C_error(v8);
  *(_OWORD *)v27 = 0LL;
  v9 = 0LL;
  v28 = 0LL;
  v10 = 0LL;
  if ( v6 != v7 )
  {
    while ( 1 )
    {
      *(_QWORD *)&v30 = *(_QWORD *)v6;
      DWORD2(v30) = 4 * *(_DWORD *)(v6 + 8);
      if ( v9 == v10 )
      {
        std::vector<tagUTC_AGGREGATOR_EVENT>::_Emplace_reallocate<tagUTC_AGGREGATOR_EVENT>((void **)v27, v10, &v30);
        v10 = (char *)v27[1];
      }
      else
      {
        *(_OWORD *)v10 = v30;
        v10 = (char *)v27[1] + 16;
        v27[1] = (struct tagUTC_AGGREGATOR_EVENT *)((char *)v27[1] + 16);
      }
      v6 += 24LL;
      if ( v6 == v7 )
        break;
      v9 = v28;
    }
  }
  v11 = Microsoft::Diagnostics::UtcInternalApiWrapper::SendAggregatorEvents(
          (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1176),
          v27[0],
          (v10 - (char *)v27[0]) >> 4);
  v12 = v11;
  v29 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      364LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\remoteaggregatormanager.cpp",
      (const char *)(unsigned int)v11);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 379, 1u) == 3 )
    {
      _InterlockedExchange((volatile __int32 *)this + 379, 0);
      v35[0] = off_18029ADC8;
      v35[1] = this;
      v35[7] = v35;
      Microsoft::Diagnostics::TpSerialWork::Submit((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 952));
      std::_Func_class<void,>::_Tidy((__int64)v35, v13);
    }
    else
    {
      v14 = 0;
      v24 = 0LL;
      v34 = (char *)this + 1400;
      v15 = _Mtx_lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1400));
      if ( v15 )
        std::_Throw_C_error(v15);
      if ( v5 == &v25 )
      {
        v17 = *((_QWORD *)&v25 + 1);
        v16 = v25;
      }
      else
      {
        v16 = *(_QWORD *)v5;
        *(_QWORD *)v5 = v25;
        *(_QWORD *)&v25 = v16;
        v17 = *((_QWORD *)this + 187);
        *((_QWORD *)this + 187) = *((_QWORD *)&v25 + 1);
        *((_QWORD *)&v25 + 1) = v17;
        v18 = *((_QWORD *)this + 188);
        *((_QWORD *)this + 188) = v26;
        v26 = v18;
      }
      if ( v16 != v17 )
      {
        do
        {
          Microsoft::Diagnostics::RemoteAggregatorManager::InsertEventIntoBuffer(this, v16, &v24, (char *)&v24 + 4);
          v16 += 24LL;
        }
        while ( v16 != v17 );
        v14 = v24;
        v2 = HIDWORD(v24);
      }
      v19 = _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1400));
      if ( v19 )
        std::_Throw_C_error(v19);
      v20 = _Mtx_lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1520));
      if ( v20 )
        std::_Throw_C_error(v20);
      *((_DWORD *)this + 401) += v14;
      *((_DWORD *)this + 402) += v2;
      v21 = _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1520));
      if ( v21 )
        std::_Throw_C_error(v21);
      v12 = v29;
    }
  }
  v22 = _Mtx_lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1520));
  if ( v22 )
    std::_Throw_C_error(v22);
  if ( v12 < 0 )
  {
    ++*((_DWORD *)this + 405);
    *((_DWORD *)this + 404) = v12;
  }
  else
  {
    *((_DWORD *)this + 400) += (v27[1] - v27[0]) >> 4;
    ++*((_DWORD *)this + 403);
  }
  v23 = _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1520));
  if ( v23 )
    std::_Throw_C_error(v23);
  if ( v27[0] )
  {
    std::_Deallocate<16,0>(v27[0], (v28 - (char *)v27[0]) & 0xFFFFFFFFFFFFFFF0uLL);
    *(_OWORD *)v27 = 0LL;
    v28 = 0LL;
  }
  std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Tidy(&v25);
}
