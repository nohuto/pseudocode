/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1800320FC
 * Callers:
 *     ?SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z @ 0x180031FC8 (-SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z.c)
 *     ??1CProfferService@@IEAA@XZ @ 0x1800B4AAC (--1CProfferService@@IEAA@XZ.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801D53B0 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ??_GCEnumProtocolHandlers@@UEAAPEAXI@Z @ 0x18025BFA0 (--_GCEnumProtocolHandlers@@UEAAPEAXI@Z.c)
 *     ??1COperationStatusTile@@EEAA@XZ @ 0x1802D1558 (--1COperationStatusTile@@EEAA@XZ.c)
 *     ?Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x1803603C0 (-Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803BA3E4 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?ExportDefaultAssociationsXml@@YAJPEBG@Z @ 0x1803BAFBC (-ExportDefaultAssociationsXml@@YAJPEBG@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803BCB10 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ??1CLinguisticAlternativeGenerator@@UEAA@XZ @ 0x1803CA7B8 (--1CLinguisticAlternativeGenerator@@UEAA@XZ.c)
 *     ??_GCPackageInstallStateStoreEnum@@UEAAPEAXI@Z @ 0x1803CE2A0 (--_GCPackageInstallStateStoreEnum@@UEAAPEAXI@Z.c)
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ @ 0x1803CF140 (-Load@CPackageInstallStateStoreEnum@@UEAAJXZ.c)
 *     ?GetIconOverlayHandlersFromStateRepo@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z @ 0x1803D8A84 (-GetIconOverlayHandlersFromStateRepo@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x1804420E0 (-_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UEAA-AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z.c)
 *     ??1CConflictDialogData@@MEAA@XZ @ 0x1804431E0 (--1CConflictDialogData@@MEAA@XZ.c)
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x180448894 (-_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ.c)
 *     ?_DrainWorkQueue@CConflictDialogData@@AEAAXXZ @ 0x180448A14 (-_DrainWorkQueue@CConflictDialogData@@AEAAXXZ.c)
 *     ??_GStateRepoNewMenuCache@@QEAAPEAXI@Z @ 0x1804969DC (--_GStateRepoNewMenuCache@@QEAAPEAXI@Z.c)
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x180497324 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804A3DA4 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ??1CTypeAheadFramework@@EEAA@XZ @ 0x1804DABC0 (--1CTypeAheadFramework@@EEAA@XZ.c)
 *     ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z @ 0x18055C190 (-_ExecSimpleDialogThreadProc@@YAKPEAX@Z.c)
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
