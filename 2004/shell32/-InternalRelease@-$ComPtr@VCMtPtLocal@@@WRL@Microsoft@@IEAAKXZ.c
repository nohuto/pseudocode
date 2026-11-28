/*
 * XREFs of ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x18010C758
 * Callers:
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1800F8680 (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z @ 0x18011E044 (-IsRemovableDevicePathHelper@@YAJPEBG@Z.c)
 *     ??1?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAA@XZ @ 0x18020DDAC (--1-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x1802D7D24 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x1804539D4 (-HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1804541E8 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x18045510C (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18005CFAC (-Release@CMountPoint@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(CMountPoint **a1)
{
  CMountPoint *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return CMountPoint::Release(v1);
  }
  return result;
}
