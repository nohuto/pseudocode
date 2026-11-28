/*
 * XREFs of ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x180284BE4
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1802853A4 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetLocations@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@0@Z @ 0x180273ED0 (-GetLocations@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@0@Z.c)
 *     ?GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z @ 0x180273F64 (-GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z.c)
 *     ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z @ 0x1802791D0 (-UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3.c)
 *     ?_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18027D028 (-_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_UpdateHeaderFromCacheIfNeeded(DirectUI::Element ***this)
{
  COperationStatusTileCache *v1; // rsi
  int ProgressValues; // ebx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int64 v7; // [rsp+40h] [rbp-28h] BYREF
  struct IShellItem *v8; // [rsp+48h] [rbp-20h] BYREF
  struct IShellItem *v9; // [rsp+50h] [rbp-18h] BYREF

  v1 = (COperationStatusTileCache *)(this + 53);
  ProgressValues = COperationStatusTileCache::GetProgressValues(
                     (COperationStatusTileCache *)(this + 53),
                     0LL,
                     0LL,
                     0LL,
                     &v7,
                     0LL,
                     0LL);
  if ( ProgressValues >= 0 )
  {
    v9 = 0LL;
    v8 = 0LL;
    ProgressValues = COperationStatusTileCache::GetLocations(v1, &v9, &v8);
    if ( ProgressValues >= 0 )
    {
      ProgressValues = OperationTileElement::UpdateHeader(this[19]);
      if ( ProgressValues >= 0 )
      {
        v4 = StrToID(L"eltLocations");
        Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this[19], v4);
        COperationStatusTile::_FindLastLocationTarget((COperationStatusTile *)this, Descendent);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v8);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
  }
  return (unsigned int)ProgressValues;
}
