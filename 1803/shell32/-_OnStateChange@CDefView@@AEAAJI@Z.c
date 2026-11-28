/*
 * XREFs of ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x18007E068
 * Callers:
 *     ?OnFocusChange@CDefView@@UEAAJH@Z @ 0x18007C020 (-OnFocusChange@CDefView@@UEAAJH@Z.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x18007D290 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ @ 0x18007D49C (-_HandleNM_SETFOCUS@CDefView@@AEAAXXZ.c)
 *     ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x18007D500 (-OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x18018D5F8 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x180193E44 (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x1800127A4 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_OnStateChange(CDefView *this, unsigned int a2)
{
  CDefView *v3; // rbx
  __int64 v4; // rdx
  unsigned int v5; // edi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  v4 = *((_QWORD *)this + 70);
  v5 = -2147467263;
  if ( v4 )
  {
    ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v7, v4);
    if ( *((_QWORD *)v3 + 65) )
      v3 = (CDefView *)*((_QWORD *)v3 + 65);
    v5 = (*(__int64 (__fastcall **)(__int64, CDefView *, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, v3, a2);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  }
  return v5;
}
