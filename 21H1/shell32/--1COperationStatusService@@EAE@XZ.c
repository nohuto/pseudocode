/*
 * XREFs of ??1COperationStatusService@@EAE@XZ @ 0x69B1B96C
 * Callers:
 *     ??_GCOperationStatusService@@EAEPAXI@Z @ 0x69B1BE30 (--_GCOperationStatusService@@EAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x698F17D4 (-UninitThread@CDUIResourceManager@@QAEXXZ.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QAEXXZ @ 0x6996ACFC (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CThreadRefTaker@@UAE@XZ @ 0x69B1BCFC (--1CThreadRefTaker@@UAE@XZ.c)
 *     ?_DestroyAnimationTimer@COperationStatusService@@AAEXXZ @ 0x69B23C5C (-_DestroyAnimationTimer@COperationStatusService@@AAEXXZ.c)
 *     ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AAEJXZ @ 0x69B272C1 (-_KillTimerIfNeeded@COperationStatusServiceTimer@@AAEJXZ.c)
 */

void __thiscall COperationStatusService::~COperationStatusService(COperationStatusService *this)
{
  COperationStatusServiceTimer *v2; // esi
  HWND HWND; // eax
  HWND v4; // eax
  HWND v5; // eax
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx

  v2 = (COperationStatusServiceTimer *)*((_DWORD *)this + 35);
  *(_DWORD *)this = &COperationStatusService::`vftable'{for `DirectUI::NativeHWNDHost'};
  *((_DWORD *)this + 6) = &COperationStatusService::`vftable'{for `IOperationStatusService'};
  *((_DWORD *)this + 7) = &COperationStatusService::`vftable'{for `IUpdateProgress'};
  *((_DWORD *)this + 8) = &COperationStatusService::`vftable'{for `IClassFactory'};
  *((_DWORD *)this + 9) = &COperationStatusService::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 10) = &COperationStatusService::`vftable'{for `DirectUI::IElementListener'};
  *((_DWORD *)this + 11) = &COperationStatusService::`vftable'{for `CThreadRefTaker'};
  *((_DWORD *)this + 13) = &COperationStatusService::`vftable'{for `CTileNotificationsBase'};
  *((_DWORD *)this + 14) = &COperationStatusService::`vftable'{for `CopyTileAnimationUtils::CAnimationCoordinator'};
  if ( v2 )
  {
    COperationStatusServiceTimer::_KillTimerIfNeeded(v2);
    operator delete(v2);
  }
  *((_DWORD *)this + 35) = 0;
  COperationStatusService::_DestroyAnimationTimer(this);
  CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAll((void **)this + 20);
  CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAll((void **)this + 24);
  HWND = DirectUI::NativeHWNDHost::GetHWND(this);
  if ( IsWindow(HWND) )
  {
    v4 = DirectUI::NativeHWNDHost::GetHWND(this);
    WTSUnRegisterSessionNotification(v4);
    v5 = DirectUI::NativeHWNDHost::GetHWND(this);
    DestroyWindow(v5);
  }
  if ( *((int *)this + 18) >= 0 )
  {
    CvUninitialize();
    *((_DWORD *)this + 18) = -2147467259;
  }
  if ( *((_DWORD *)this + 28) )
  {
    DSA_Destroy(*((HDSA *)this + 28));
    *((_DWORD *)this + 28) = 0;
  }
  v6 = *((_DWORD *)this + 59);
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), *((_DWORD *)this + 59));
  v7 = *((_DWORD *)this + 58);
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), *((_DWORD *)this + 58));
  v8 = *((_DWORD *)this + 57);
  if ( v8 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), *((_DWORD *)this + 57));
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 56);
  v9 = *((_DWORD *)this + 31);
  if ( v9 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), *((_DWORD *)this + 31));
  CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAll((void **)this + 24);
  CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAll((void **)this + 20);
  CThreadRefTaker::~CThreadRefTaker((COperationStatusService *)((char *)this + 44));
  DirectUI::NativeHWNDHost::~NativeHWNDHost(this);
  if ( *((int *)this + 15) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrOperationStatusMgrDUI);
    *((_DWORD *)this + 15) = -2147024875;
  }
}
