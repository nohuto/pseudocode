/*
 * XREFs of ?IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ @ 0x1802BB47C
 * Callers:
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1800C0C44 (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x18024C0DC (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 *     ?GetBitLockerState@CMtPtLocal@@UEAAHXZ @ 0x1802BA300 (-GetBitLockerState@CMtPtLocal@@UEAAHXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMtPtLocal::IsBitLockerDecrypting(CMtPtLocal *this)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *((_QWORD *)this + 72);
  result = 0LL;
  if ( v1 )
    return (*(_BYTE *)(v1 + 80) & 0x10) != 0;
  return result;
}
