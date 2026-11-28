/*
 * XREFs of ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z @ 0x1802E2CA0
 * Callers:
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802E2E2C (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1801A1888 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     WPP_SF_ @ 0x1801B9EE8 (WPP_SF_.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QEAAJ_K@Z @ 0x1802D8110 (-RemoveAt@-$CTSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 *     ?_AddTileForPendingRemoval@COperationStatusService@@AEAAJPEAUIOperationStatusTilePriv@@@Z @ 0x1802D94DC (-_AddTileForPendingRemoval@COperationStatusService@@AEAAJPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ @ 0x1802E0054 (-_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ.c)
 */

__int64 __fastcall COperationStatusService::_RemoveStatusTile(COperationStatusService *this, int a2)
{
  __int64 v2; // rax
  int v3; // edi
  char v4; // r14
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  struct IOperationStatusTilePriv *v10; // rbx
  HWND HWND; // rax
  struct IOperationStatusTilePriv *v13; // [rsp+20h] [rbp-48h] BYREF
  int v14; // [rsp+28h] [rbp-40h] BYREF

  v2 = *((_QWORD *)this + 19);
  v3 = 0;
  v4 = 0;
  if ( !v2 )
    v3 = -2147467259;
  v7 = 0LL;
  if ( !v2 )
    goto LABEL_17;
  v8 = *((_QWORD *)this + 19);
  do
  {
    v9 = v8;
    if ( v4 || v3 < 0 )
      break;
    ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)&v13, (__int64 *)(*((_QWORD *)this + 18) + 8 * v7));
    v10 = v13;
    v3 = (*(__int64 (__fastcall **)(struct IOperationStatusTilePriv *, int *))(*(_QWORD *)v13 + 72LL))(v13, &v14);
    if ( v3 >= 0 && v14 == a2 )
    {
      CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAt(
        (_QWORD *)this + 18,
        v7);
      if ( (int)COperationStatusService::_AddTileForPendingRemoval(this, (struct IUnknown *)v10) >= 0 )
      {
        HWND = DirectUI::NativeHWNDHost::GetHWND(this);
        PostMessageW(HWND, 0x8001u, 0LL, 0LL);
      }
      else
      {
        v13 = 0LL;
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_426b81aad77031a44a06d7b79c6a11a1_Traceguids);
        }
      }
      v4 = 1;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v13);
    v9 = *((_QWORD *)this + 19);
    ++v7;
    v8 = v9;
  }
  while ( v7 < v9 );
  if ( !v9 )
  {
LABEL_17:
    COperationStatusServiceTimer::_KillTimerIfNeeded(*((HWND **)this + 31));
    *((_DWORD *)this + 55) = 1;
  }
  return (unsigned int)v3;
}
