/*
 * XREFs of ?_CleanUpRunningQueries@CTypeAheadFramework@@AEAAXXZ @ 0x1804DA454
 * Callers:
 *     ?_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AEAAXXZ @ 0x1804DA554 (-_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AEAAXXZ.c)
 *     ?_InstantiateProviders@CTypeAheadFramework@@AEAAJXZ @ 0x1804DA75C (-_InstantiateProviders@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1802D2620 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 */

void __fastcall CTypeAheadFramework::_CleanUpRunningQueries(CTypeAheadFramework *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8

  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)this + 336);
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)this + 384);
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)this + 432);
  v2 = *((_QWORD *)this + 38);
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_DWORD *)this + 94) = 0;
  *((_DWORD *)this + 106) = 0;
  *((_DWORD *)this + 118) = 0;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 64LL))(v2);
  v3 = *((_QWORD *)this + 39);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 64LL))(v3);
  v4 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 40) = 0LL;
  *((_DWORD *)this + 82) = 0;
  (*(void (__fastcall **)(__int64, __int128 *, __int64, _QWORD))(*(_QWORD *)v4 + 32LL))(
    v4,
    &TOID_SearchHistoryResults,
    -1LL,
    0LL);
  (*(void (__fastcall **)(_QWORD, __int128 *, __int64, _QWORD))(**((_QWORD **)this + 6) + 32LL))(
    *((_QWORD *)this + 6),
    &TOID_LocalResults,
    -1LL,
    0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v5, (__int64)&TypeAhead_CancelQuery_Info, v6);
}
