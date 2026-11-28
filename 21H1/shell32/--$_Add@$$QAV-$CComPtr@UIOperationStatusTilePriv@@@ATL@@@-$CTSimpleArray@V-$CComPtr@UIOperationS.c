/*
 * XREFs of ??$_Add@$$QAV?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QAEJ$$QAV?$CComPtr@UIOperationStatusTilePriv@@@ATL@@PAI@Z @ 0x69B1AC0C
 * Callers:
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YGJABV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PAV0@@Z @ 0x69B1ACA2 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?RegisterOperationTile@COperationStatusService@@UAGJPAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@KPAUIOperationDataReader@@ABU_GUID@@PAPAX@Z @ 0x69B20EB0 (-RegisterOperationTile@COperationStatusService@@UAGJPAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@.c)
 *     ?_AddTileForPendingRemoval@COperationStatusService@@AAEJPAUIOperationStatusTilePriv@@@Z @ 0x69B221FA (-_AddTileForPendingRemoval@COperationStatusService@@AAEJPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AAEXXZ @ 0x69B296D2 (-_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AAEXXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z @ 0x69ABF94E (--0-$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z.c)
 */

int __userpurge CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::_Add<ATL::CComPtr<IOperationStatusTilePriv> &&>@<eax>(
        _DWORD *a1@<ecx>,
        void **a2@<ebx>,
        int *a3,
        int a4)
{
  int v5; // edi
  int v6; // eax

  v5 = 0;
  v6 = a1[1];
  if ( v6 != a1[3]
    || (v5 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
               (unsigned int)a1,
               a2,
               (unsigned int)a1,
               v6 + 1,
               (int)a1),
        v5 >= 0) )
  {
    ++a1[1];
    if ( *a1 + 4 * a1[1] != 4 )
      ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((int *)(*a1 + 4 * a1[1] - 4), a3);
  }
  return v5;
}
