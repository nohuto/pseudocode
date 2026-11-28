/*
 * XREFs of ??1COperationStatusService@@EEAA@XZ @ 0x1803017E4
 * Callers:
 *     ??_ECOperationStatusService@@EEAAPEAXI@Z @ 0x180301E00 (--_ECOperationStatusService@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DSA_Destroy @ 0x1800970B0 (DSA_Destroy.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x180301C1C (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1803091F0 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x18030CA0C (-_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ.c)
 *     ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ @ 0x180311474 (-_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18050DA08 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusService::~COperationStatusService(COperationStatusService *this)
{
  void *v2; // rdi
  HWND HWND; // rax
  HWND v4; // rax
  HWND v5; // rax
  struct _DSA *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx

  *(_QWORD *)this = &COperationStatusService::`vftable'{for `DirectUI::NativeHWNDHost'};
  *((_QWORD *)this + 6) = &COperationStatusService::`vftable'{for `IOperationStatusService'};
  *((_QWORD *)this + 7) = &COperationStatusService::`vftable'{for `IUpdateProgress'};
  *((_QWORD *)this + 8) = &COperationStatusService::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 9) = &COperationStatusService::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 10) = &COperationStatusService::`vftable'{for `DirectUI::IElementListener'};
  *((_QWORD *)this + 11) = &COperationStatusService::`vftable'{for `CThreadRefTaker'};
  *((_QWORD *)this + 13) = &COperationStatusService::`vftable'{for `CTileNotificationsBase'};
  *((_QWORD *)this + 14) = &COperationStatusService::`vftable'{for `CopyTileAnimationUtils::CAnimationCoordinator'};
  v2 = (void *)*((_QWORD *)this + 31);
  if ( v2 )
  {
    COperationStatusServiceTimer::_KillTimerIfNeeded(*((COperationStatusServiceTimer **)this + 31));
    CZeroInitNew::operator delete(v2, (const struct std::nothrow_t *)0x10);
  }
  *((_QWORD *)this + 31) = 0LL;
  COperationStatusService::_DestroyAnimationTimer(this);
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((char *)this + 144);
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((char *)this + 176);
  HWND = DirectUI::NativeHWNDHost::GetHWND(this);
  if ( IsWindow(HWND) )
  {
    v4 = DirectUI::NativeHWNDHost::GetHWND(this);
    WTSUnRegisterSessionNotification(v4);
    v5 = DirectUI::NativeHWNDHost::GetHWND(this);
    DestroyWindow(v5);
  }
  if ( *((int *)this + 33) >= 0 )
  {
    CvUninitialize();
    *((_DWORD *)this + 33) = -2147467259;
  }
  v6 = (struct _DSA *)*((_QWORD *)this + 26);
  if ( v6 )
  {
    DSA_Destroy(v6);
    *((_QWORD *)this + 26) = 0LL;
  }
  v7 = *((_QWORD *)this + 46);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v8 = *((_QWORD *)this + 45);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  v9 = *((_QWORD *)this + 44);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 43);
  v10 = *((_QWORD *)this + 28);
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((char *)this + 176);
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((char *)this + 144);
  CThreadRefTaker::~CThreadRefTaker((COperationStatusService *)((char *)this + 88));
  DirectUI::NativeHWNDHost::~NativeHWNDHost(this);
  if ( *((int *)this + 30) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_resmgrOperationStatusMgrDUI);
    *((_DWORD *)this + 30) = -2147024875;
  }
}
