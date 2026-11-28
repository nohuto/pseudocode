/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18002F1F4
 * Callers:
 *     ??1?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@QEAA@XZ @ 0x18002F1A0 (--1-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimpleArrayStandardCompareHelper@PEAU.c)
 *     ??1CProfferService@@IEAA@XZ @ 0x180082A78 (--1CProfferService@@IEAA@XZ.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801D1834 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ??_GCEnumProtocolHandlers@@UEAAPEAXI@Z @ 0x180254490 (--_GCEnumProtocolHandlers@@UEAAPEAXI@Z.c)
 *     ??1COperationStatusTile@@EEAA@XZ @ 0x1802CB2D4 (--1COperationStatusTile@@EEAA@XZ.c)
 *     ?Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x18035A430 (-Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803BBF3C (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?ExportDefaultAssociationsXml@@YAJPEBG@Z @ 0x1803BC954 (-ExportDefaultAssociationsXml@@YAJPEBG@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803BE340 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ??1CLinguisticAlternativeGenerator@@UEAA@XZ @ 0x1803CBC10 (--1CLinguisticAlternativeGenerator@@UEAA@XZ.c)
 *     ??_GCPackageInstallStateStoreEnum@@UEAAPEAXI@Z @ 0x1803CF7A0 (--_GCPackageInstallStateStoreEnum@@UEAAPEAXI@Z.c)
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ @ 0x1803D0650 (-Load@CPackageInstallStateStoreEnum@@UEAAJXZ.c)
 *     ?GetIconOverlayHandlersFromStateRepo@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z @ 0x1803D9940 (-GetIconOverlayHandlersFromStateRepo@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x180440E70 (-_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UEAA-AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z.c)
 *     ??1CConflictDialogData@@MEAA@XZ @ 0x180441F88 (--1CConflictDialogData@@MEAA@XZ.c)
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x180447610 (-_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ.c)
 *     ?_DrainWorkQueue@CConflictDialogData@@AEAAXXZ @ 0x180447790 (-_DrainWorkQueue@CConflictDialogData@@AEAAXXZ.c)
 *     ??1CTypeAheadFramework@@EEAA@XZ @ 0x1804D97D8 (--1CTypeAheadFramework@@EEAA@XZ.c)
 *     ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z @ 0x180556F30 (-_ExecSimpleDialogThreadProc@@YAKPEAX@Z.c)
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
