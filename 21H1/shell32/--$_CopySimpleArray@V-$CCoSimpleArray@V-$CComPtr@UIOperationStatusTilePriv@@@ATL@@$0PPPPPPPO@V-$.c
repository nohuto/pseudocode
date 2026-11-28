/*
 * XREFs of ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YGJABV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PAV0@@Z @ 0x69B1ACA2
 * Callers:
 *     ?OnClosingTile@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@PA_N@Z @ 0x69B1E5A0 (-OnClosingTile@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@PA_N@Z.c)
 *     ?UpdateProgress@COperationStatusService@@UAGJXZ @ 0x69B21C60 (-UpdateProgress@COperationStatusService@@UAGJXZ.c)
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AAEXXZ @ 0x69B22305 (-_AlertTileTimeRemainingCalculation@COperationStatusService@@AAEXXZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AAEXXZ @ 0x69B22450 (-_AnimateTiles@COperationStatusService@@AAEXXZ.c)
 *     ?_CompleteRemoveStatusTiles@COperationStatusService@@AAEXXZ @ 0x69B22FA6 (-_CompleteRemoveStatusTiles@COperationStatusService@@AAEXXZ.c)
 *     ?_EnsureConsistentDisplayMode@COperationStatusService@@AAEXXZ @ 0x69B247F9 (-_EnsureConsistentDisplayMode@COperationStatusService@@AAEXXZ.c)
 *     ?_EnsureTilesAreShown@COperationStatusService@@AAEXXZ @ 0x69B24ACA (-_EnsureTilesAreShown@COperationStatusService@@AAEXXZ.c)
 *     ?_IsOkToCloseMainWindow@COperationStatusService@@AAE_NPAUIOperationStatusTilePriv@@@Z @ 0x69B2707B (-_IsOkToCloseMainWindow@COperationStatusService@@AAE_NPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_OnAnimationTerminatedFocusReceived@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B2768B (-_OnAnimationTerminatedFocusReceived@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@.c)
 *     ?_OnCancelAll@COperationStatusService@@AAEXXZ @ 0x69B27729 (-_OnCancelAll@COperationStatusService@@AAEXXZ.c)
 *     ?_OnSuspend@COperationStatusService@@AAEXXZ @ 0x69B28121 (-_OnSuspend@COperationStatusService@@AAEXXZ.c)
 *     ?_UpdateTiles@COperationStatusService@@AAEXXZ @ 0x69B2C53A (-_UpdateTiles@COperationStatusService@@AAEXXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     ??$_Add@$$QAV?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QAEJ$$QAV?$CComPtr@UIOperationStatusTilePriv@@@ATL@@PAI@Z @ 0x69B1AC0C (--$_Add@$$QAV-$CComPtr@UIOperationStatusTilePriv@@@ATL@@@-$CTSimpleArray@V-$CComPtr@UIOperationS.c)
 */

int __usercall _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>@<eax>(
        void **a1@<edx>,
        _DWORD *a2@<ecx>,
        unsigned int a3@<esi>)
{
  unsigned int v4; // edi
  int result; // eax
  int v6; // ecx
  unsigned int i; // esi

  v4 = a2[1];
  result = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
             (unsigned int)a1,
             a1,
             a3,
             v4,
             (int)a2);
  for ( i = 0; result >= 0 && i < v4; ++i )
    result = CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::_Add<ATL::CComPtr<IOperationStatusTilePriv> &&>(
               a1,
               a1,
               (int *)(*a2 + 4 * i),
               v6);
  return result;
}
