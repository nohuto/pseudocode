/*
 * XREFs of ?Release@CVolume@@QEAAKXZ @ 0x1800EBE04
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18005CA80 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1800EAE94 (-_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800EB040 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ??_GCMtPtLocal@@EEAAPEAXI@Z @ 0x1800EBA10 (--_GCMtPtLocal@@EEAAPEAXI@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800EBB14 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z @ 0x1800EC3DC (-_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z.c)
 *     ?IsVolume@CMtPtLocal@@SAHPEBG@Z @ 0x18031F890 (-IsVolume@CMtPtLocal@@SAHPEBG@Z.c)
 *     ??$DPA_ReleaseCB@VCVolume@@@@YAHPEAVCVolume@@PEAX@Z @ 0x180368AB0 (--$DPA_ReleaseCB@VCVolume@@@@YAHPEAVCVolume@@PEAX@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1803690AC (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1803694B4 (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x180369648 (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1803697AC (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x180369AF0 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x18042F6B8 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x18042FDA4 (-_VolumeRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     ??1CVolume@@QEAA@XZ @ 0x1800EBED8 (--1CVolume@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CVolume::Release(CVolume *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 46);
  if ( !v2 && this )
  {
    CVolume::~CVolume(this);
    operator delete(this, 0xF0uLL);
  }
  return v2;
}
