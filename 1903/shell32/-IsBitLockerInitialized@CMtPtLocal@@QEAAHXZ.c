/*
 * XREFs of ?IsBitLockerInitialized@CMtPtLocal@@QEAAHXZ @ 0x18031F0B8
 * Callers:
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1800EAA70 (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x1802A8460 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMtPtLocal::IsBitLockerInitialized(CMtPtLocal *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 72);
  if ( !v1 )
    return 0LL;
  result = 1LL;
  if ( (*(_BYTE *)(v1 + 80) & 1) == 0 )
    return 0LL;
  return result;
}
