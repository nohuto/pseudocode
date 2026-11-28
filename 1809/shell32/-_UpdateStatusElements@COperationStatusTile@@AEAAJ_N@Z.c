/*
 * XREFs of ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1802E08B4
 * Callers:
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ @ 0x1802CEE30 (-OnDisplay@COperationStatusTile@@UEAAXXZ.c)
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x1802D2BA0 (-SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z.c)
 *     ?SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z @ 0x1802D2C00 (-SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z.c)
 *     ?UpdateStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1802D3830 (-UpdateStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentItem@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@@Z @ 0x1802CD420 (-GetCurrentItem@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ @ 0x1802D4AB4 (-_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ.c)
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x1802DCDBC (-_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 *     ?_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z @ 0x1802DFEC8 (-_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x1802E0084 (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x18044BD04 (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 *     ?SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ @ 0x180480354 (-SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ.c)
 */

__int64 __fastcall COperationStatusTile::_UpdateStatusElements(COperationStatusTile *this, char a2)
{
  _DWORD *v2; // rbx
  bool v5; // al
  char v6; // dl
  int refreshed; // edi
  int v8; // ebx
  char v9; // bp
  struct IShellItem *v11; // [rsp+20h] [rbp-28h] BYREF

  v2 = (_DWORD *)((char *)this + 192);
  CUIDisplayStateMachine::SetOnTimerEvent((COperationStatusTile *)((char *)this + 216));
  *v2 = 5;
  CUICommandStateMachine::_EvaluateEvent(v2, 0LL);
  v5 = a2 && COperationStatusTile::_CheckIfTileShouldUpdate(this);
  LODWORD(v11) = 0;
  if ( v5 )
  {
    v6 = 7;
    LODWORD(v11) = 7;
  }
  else
  {
    refreshed = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem **))(**((_QWORD **)this + 53) + 24LL))(
                  *((_QWORD *)this + 53),
                  &v11);
    if ( refreshed < 0 )
      goto LABEL_11;
    v6 = (char)v11;
    if ( !(_DWORD)v11 )
      goto LABEL_11;
  }
  refreshed = COperationStatusTileCache::_RefreshCachedValues((_QWORD *)this + 53, v6);
  if ( refreshed >= 0 )
    *((_DWORD *)this + 126) |= (unsigned int)v11;
LABEL_11:
  if ( refreshed >= 0 )
  {
    v8 = *((_DWORD *)this + 126);
    v9 = 0;
    refreshed = COperationStatusTile::_UpdateHeaderFromCacheIfNeeded((DirectUI::Element ***)this);
    if ( (v8 & 2) != 0 )
    {
      v11 = 0LL;
      refreshed = COperationStatusTileCache::GetCurrentItem((COperationStatusTile *)((char *)this + 424), &v11);
      if ( refreshed >= 0 )
      {
        COperationStatusTile::_UpdateCurrentItem((DirectUI::Element **)this, v11);
        v9 = 1;
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v11);
      if ( v9 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 40LL))(*((_QWORD *)this + 45));
    }
  }
  return (unsigned int)refreshed;
}
