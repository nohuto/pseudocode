/*
 * XREFs of ?_AddTileForPendingRemoval@COperationStatusService@@AEAAJPEAUIOperationStatusTilePriv@@@Z @ 0x1802D9D7C
 * Callers:
 *     ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z @ 0x1802E3540 (-_RemoveStatusTile@COperationStatusService@@AEAAJK@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x18000AE60 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18009D900 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18019F318 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1801A2048 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall COperationStatusService::_AddTileForPendingRemoval(
        COperationStatusService *this,
        struct IUnknown *a2)
{
  int v3; // edi
  int v5; // ebx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = *((_DWORD *)this + 46) - 1;
  v5 = -2147467259;
  if ( v3 < 0 )
  {
LABEL_8:
    ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v10, (__int64)a2);
    v5 = 0;
    v8 = *((_QWORD *)this + 23);
    if ( v8 != *((_QWORD *)this + 25)
      || (v5 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 (__int64)this + 176,
                 v8 + 1),
          v5 >= 0) )
    {
      ++*((_QWORD *)this + 23);
      if ( *((_QWORD *)this + 22) + 8LL * *((_QWORD *)this + 23) != 8 )
        ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(
          (__int64 *)(*((_QWORD *)this + 22) + 8LL * *((_QWORD *)this + 23) - 8),
          &v10);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  }
  else
  {
    v6 = 8LL * v3;
    while ( v5 < 0 )
    {
      v7 = *((_QWORD *)this + 22);
      if ( !*(_QWORD *)(v6 + v7) )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)(v7 + 8LL * v3), a2);
        v5 = 0;
      }
      v6 -= 8LL;
      if ( --v3 < 0 )
      {
        if ( v5 >= 0 )
          return (unsigned int)v5;
        goto LABEL_8;
      }
    }
  }
  return (unsigned int)v5;
}
