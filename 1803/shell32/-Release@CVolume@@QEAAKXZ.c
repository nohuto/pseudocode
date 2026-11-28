/*
 * XREFs of ?Release@CVolume@@QEAAKXZ @ 0x1800BF748
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18002AD8C (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1800BE694 (-_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800BEA10 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ??_GCMtPtLocal@@EEAAPEAXI@Z @ 0x1800BEDC0 (--_GCMtPtLocal@@EEAAPEAXI@Z.c)
 *     ?_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z @ 0x1800BF230 (-_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800BF2B4 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?IsVolume@CMtPtLocal@@SAHPEBG@Z @ 0x1802BBBCC (-IsVolume@CMtPtLocal@@SAHPEBG@Z.c)
 *     ??$DPA_ReleaseCB@VCVolume@@@@YAHPEAVCVolume@@PEAX@Z @ 0x180300E30 (--$DPA_ReleaseCB@VCVolume@@@@YAHPEAVCVolume@@PEAX@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x180301490 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18030181C (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x180301970 (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x180301AB0 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x180301D80 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x1803C52B0 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x1803C58F4 (-_VolumeRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CVolume@@QEAA@XZ @ 0x1800BF574 (--1CVolume@@QEAA@XZ.c)
 */

__int64 __fastcall CVolume::Release(CVolume *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 46);
  if ( !v2 && this )
  {
    CVolume::~CVolume(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
