/*
 * XREFs of ??B?$ComPtrRef@V?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAPAVCMtPtLocal@@XZ @ 0x69A0DB23
 * Callers:
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CG_NXZ @ 0x698F13EB (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CG_NXZ.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SGJPA_N@Z @ 0x69AFC976 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SGJPA_N@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 */

CMountPoint **__thiscall Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CMtPtLocal>>::operator CMtPtLocal * *(
        CMountPoint ***this)
{
  CMountPoint **v1; // esi
  CMountPoint *v2; // ecx

  v1 = *this;
  v2 = **this;
  if ( v2 )
  {
    *v1 = 0;
    CMountPoint::Release(v2);
  }
  return v1;
}
