/*
 * XREFs of ??1?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QAE@XZ @ 0x69B1B72F
 * Callers:
 *     ??0COperationStatusService@@AAE@XZ @ 0x69B1AF6C (--0COperationStatusService@@AAE@XZ.c)
 *     ?OnClosingTile@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@PA_N@Z @ 0x69B1E5A0 (-OnClosingTile@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@PA_N@Z.c)
 *     ?UpdateProgress@COperationStatusService@@UAGJXZ @ 0x69B21C60 (-UpdateProgress@COperationStatusService@@UAGJXZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AAEXXZ @ 0x69B22450 (-_AnimateTiles@COperationStatusService@@AAEXXZ.c)
 *     ?_IsOkToCloseMainWindow@COperationStatusService@@AAE_NPAUIOperationStatusTilePriv@@@Z @ 0x69B2707B (-_IsOkToCloseMainWindow@COperationStatusService@@AAE_NPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_OnAnimationTerminatedFocusReceived@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B2768B (-_OnAnimationTerminatedFocusReceived@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@.c)
 *     ?_OnCancelAll@COperationStatusService@@AAEXXZ @ 0x69B27729 (-_OnCancelAll@COperationStatusService@@AAEXXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QAEXXZ @ 0x6996ACFC (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::~CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>(
        void **this)
{
  CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAll(this);
}
