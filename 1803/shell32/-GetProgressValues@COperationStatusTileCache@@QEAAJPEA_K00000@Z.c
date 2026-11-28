/*
 * XREFs of ?GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z @ 0x180273F64
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1802774A0 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 *     ?_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@DirectUI@@@Z @ 0x18027AF80 (-_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@D.c)
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x180284BE4 (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x180285624 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 * Callees:
 *     ?_InitializeIfNeeded@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x18027EF84 (-_InitializeIfNeeded@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 */

__int64 __fastcall COperationStatusTileCache::GetProgressValues(
        COperationStatusTileCache *this,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7)
{
  int v11; // edx

  v11 = COperationStatusTileCache::_InitializeIfNeeded(this, 4LL);
  if ( v11 >= 0 )
  {
    if ( a2 )
      *a2 = *((_QWORD *)this + 1);
    if ( a3 )
      *a3 = *((_QWORD *)this + 2);
    if ( a4 )
      *a4 = *((_QWORD *)this + 6);
    if ( a5 )
      *a5 = *((_QWORD *)this + 3);
    if ( a6 )
      *a6 = *((_QWORD *)this + 5);
    if ( a7 )
      *a7 = *((_QWORD *)this + 4);
    *((_DWORD *)this + 20) &= ~4u;
  }
  return (unsigned int)v11;
}
