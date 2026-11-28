/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180069D1C
 * Callers:
 *     ??1?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@QEAA@XZ @ 0x180069CC8 (--1-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimpleArrayStandardCompareHelper@PEAU.c)
 *     ??1CProfferService@@IEAA@XZ @ 0x1800C40FC (--1CProfferService@@IEAA@XZ.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801D4BB0 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ??_GCEnumProtocolHandlers@@UEAAPEAXI@Z @ 0x18025B620 (--_GCEnumProtocolHandlers@@UEAAPEAXI@Z.c)
 *     ??1COperationStatusTile@@EEAA@XZ @ 0x1802D0CB8 (--1COperationStatusTile@@EEAA@XZ.c)
 *     ?Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x18035FBD0 (-Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?ExportDefaultAssociationsXml@@YAJPEBG@Z @ 0x1803BA948 (-ExportDefaultAssociationsXml@@YAJPEBG@Z.c)
 *     ??1CLinguisticAlternativeGenerator@@UEAA@XZ @ 0x1803CA118 (--1CLinguisticAlternativeGenerator@@UEAA@XZ.c)
 *     ??_GCPackageInstallStateStoreEnum@@UEAAPEAXI@Z @ 0x1803CDC10 (--_GCPackageInstallStateStoreEnum@@UEAAPEAXI@Z.c)
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ @ 0x1803CEAB0 (-Load@CPackageInstallStateStoreEnum@@UEAAJXZ.c)
 *     ?GetIconOverlayHandlersFromStateRepo@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z @ 0x1803D8434 (-GetIconOverlayHandlersFromStateRepo@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x180441AB0 (-_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UEAA-AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z.c)
 *     ??1CConflictDialogData@@MEAA@XZ @ 0x180442BB0 (--1CConflictDialogData@@MEAA@XZ.c)
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x180448264 (-_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ.c)
 *     ?_DrainWorkQueue@CConflictDialogData@@AEAAXXZ @ 0x1804483E4 (-_DrainWorkQueue@CConflictDialogData@@AEAAXXZ.c)
 *     ??_GStateRepoNewMenuCache@@QEAAPEAXI@Z @ 0x1804963AC (--_GStateRepoNewMenuCache@@QEAAPEAXI@Z.c)
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x180496CF4 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804A3784 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ??1CTypeAheadFramework@@EEAA@XZ @ 0x1804DA610 (--1CTypeAheadFramework@@EEAA@XZ.c)
 *     ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z @ 0x18055BBB0 (-_ExecSimpleDialogThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
