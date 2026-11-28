/*
 * XREFs of ?Release@CVolume@@QEAAKXZ @ 0x1800F9F9C
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18005D8A0 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x1800F83F0 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1800F8C1C (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ??$DPA_ReleaseCB@VCVolume@@@@YAHPEAVCVolume@@PEAX@Z @ 0x1800F8D80 (--$DPA_ReleaseCB@VCVolume@@@@YAHPEAVCVolume@@PEAX@Z.c)
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1800F8DA0 (-_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800F9130 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ??_GCMtPtLocal@@EEAAPEAXI@Z @ 0x1800F9770 (--_GCMtPtLocal@@EEAAPEAXI@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800F9CAC (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z @ 0x1800FA6E8 (-_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z.c)
 *     ?IsVolume@CMtPtLocal@@SAHPEBG@Z @ 0x1803520E0 (-IsVolume@CMtPtLocal@@SAHPEBG@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18039C0F4 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18039C244 (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x18039C3E8 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180454EA8 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x1804555F4 (-_VolumeRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     ??1CVolume@@QEAA@XZ @ 0x1800FA0D0 (--1CVolume@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CVolume::Release(CVolume *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 46);
  if ( !v2 && this )
  {
    CVolume::~CVolume(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xF0);
  }
  return v2;
}
