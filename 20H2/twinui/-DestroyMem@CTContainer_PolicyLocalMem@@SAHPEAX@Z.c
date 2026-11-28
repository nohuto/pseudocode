/*
 * XREFs of ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x180276680
 * Callers:
 *     ??1CKeyboardOcclusionMitigation@@EEAA@XZ @ 0x1802764BC (--1CKeyboardOcclusionMitigation@@EEAA@XZ.c)
 *     ??1CProjectionManager@@UEAA@XZ @ 0x18032AE88 (--1CProjectionManager@@UEAA@XZ.c)
 *     ?_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z @ 0x1803577B0 (-_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAXXZ @ 0x18035ECE8 (-RemoveAll@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQuickLink.c)
 *     ??1ProjectCharmSession@@UEAA@XZ @ 0x180365160 (--1ProjectCharmSession@@UEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAXXZ @ 0x18036CA98 (-RemoveAll@-$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PP.c)
 *     ??_G_ApplicationCameraState@CPrivacyUIController@@QEAAPEAXI@Z @ 0x1803D6890 (--_G_ApplicationCameraState@CPrivacyUIController@@QEAAPEAXI@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@CPrivacyUIController@@@@@@QEAAXXZ @ 0x1803D6DB4 (-RemoveAndReleaseAll@-$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTCon.c)
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x1803D757C (-_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_S.c)
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1803D82D0 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTContainer_PolicyLocalMem::DestroyMem(void *a1)
{
  return LocalFree(a1) == 0LL;
}
