/*
 * XREFs of ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x180317AE8
 * Callers:
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ @ 0x180305840 (-OnDisplay@COperationStatusTile@@UEAAXXZ.c)
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x180309750 (-SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z.c)
 *     ?SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z @ 0x1803097B0 (-SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z.c)
 *     ?UpdateStatusElements@COperationStatusTile@@UEAAJXZ @ 0x18030A480 (-UpdateStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentItem@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@@Z @ 0x180303D00 (-GetCurrentItem@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ @ 0x18030B7B4 (-_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ.c)
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x180313D90 (-_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 *     ?_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z @ 0x1803170F8 (-_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x180317294 (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x180470B34 (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 *     ?SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ @ 0x1804A89D4 (-SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusTile::_UpdateStatusElements(COperationStatusTile *this, char a2)
{
  _DWORD *v4; // rbx
  char v5; // dl
  int refreshed; // edi
  int v7; // ebx
  char v8; // bp
  struct IShellItem *v10; // [rsp+20h] [rbp-28h] BYREF

  v4 = (_DWORD *)((char *)this + 192);
  CUIDisplayStateMachine::SetOnTimerEvent((COperationStatusTile *)((char *)this + 216));
  *v4 = 5;
  CUICommandStateMachine::_EvaluateEvent(v4, 0LL);
  if ( a2 && COperationStatusTile::_CheckIfTileShouldUpdate(this) )
  {
    v5 = 7;
    LODWORD(v10) = 7;
  }
  else
  {
    LODWORD(v10) = 0;
    refreshed = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem **))(**((_QWORD **)this + 53) + 24LL))(
                  *((_QWORD *)this + 53),
                  &v10);
    if ( refreshed < 0 )
      goto LABEL_8;
    v5 = (char)v10;
    if ( !(_DWORD)v10 )
      goto LABEL_8;
  }
  refreshed = COperationStatusTileCache::_RefreshCachedValues((_QWORD *)this + 53, v5);
  if ( refreshed >= 0 )
    *((_DWORD *)this + 126) |= (unsigned int)v10;
LABEL_8:
  if ( refreshed >= 0 )
  {
    v7 = *((_DWORD *)this + 126);
    refreshed = COperationStatusTile::_UpdateHeaderFromCacheIfNeeded((DirectUI::Element ***)this);
    v8 = 0;
    if ( (v7 & 2) != 0 )
    {
      v10 = 0LL;
      refreshed = COperationStatusTileCache::GetCurrentItem((COperationStatusTile *)((char *)this + 424), &v10);
      if ( refreshed >= 0 )
      {
        COperationStatusTile::_UpdateCurrentItem(this, v10);
        v8 = 1;
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
      if ( v8 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 40LL))(*((_QWORD *)this + 45));
    }
  }
  return (unsigned int)refreshed;
}
