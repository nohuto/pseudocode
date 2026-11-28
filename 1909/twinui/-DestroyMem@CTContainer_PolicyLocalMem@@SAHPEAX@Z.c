/*
 * XREFs of ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x180158068
 * Callers:
 *     ??1?$CLocalMemPtr@X@@QEAA@XZ @ 0x1801554EC (--1-$CLocalMemPtr@X@@QEAA@XZ.c)
 *     ?_IsFileOwnedByTrustedInstaller@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x180162EB4 (-_IsFileOwnedByTrustedInstaller@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ??1CKeyboardOcclusionMitigation@@EEAA@XZ @ 0x1802A2ED8 (--1CKeyboardOcclusionMitigation@@EEAA@XZ.c)
 *     ??1CProjectionManager@@UEAA@XZ @ 0x180358BA0 (--1CProjectionManager@@UEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAXXZ @ 0x180389628 (-RemoveAll@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQuickLink.c)
 *     ??1ProjectCharmSession@@UEAA@XZ @ 0x18038F970 (--1ProjectCharmSession@@UEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAXXZ @ 0x18039EDD8 (-RemoveAll@-$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PP.c)
 *     ??_G_ApplicationCameraState@CPrivacyUIController@@QEAAPEAXI@Z @ 0x18040F17C (--_G_ApplicationCameraState@CPrivacyUIController@@QEAAPEAXI@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@CPrivacyUIController@@@@@@QEAAXXZ @ 0x18040F624 (-RemoveAndReleaseAll@-$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTCon.c)
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x18040FDB0 (-_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_S.c)
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x180410AD8 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTContainer_PolicyLocalMem::DestroyMem(void *a1)
{
  return LocalFree(a1) == 0LL;
}
