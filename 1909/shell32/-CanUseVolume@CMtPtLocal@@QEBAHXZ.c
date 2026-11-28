/*
 * XREFs of ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800DDD5C
 * Callers:
 *     PathIsSystemDrive @ 0x18001A314 (PathIsSystemDrive.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800DD970 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x1800DDC60 (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ?IsRemovableDevice@CMtPtLocal@@UEAAHXZ @ 0x1800F72C0 (-IsRemovableDevice@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsCDROM@CMtPtLocal@@UEAAHXZ @ 0x180100F40 (-IsCDROM@CMtPtLocal@@UEAAHXZ.c)
 *     ?SupportsMediaPresenceNotifications@CMtPtLocal@@UEAAHXZ @ 0x1801015D0 (-SupportsMediaPresenceNotifications@CMtPtLocal@@UEAAHXZ.c)
 *     ?_GetNameForFctCall@CMtPtLocal@@EEAAPEBGXZ @ 0x180101640 (-_GetNameForFctCall@CMtPtLocal@@EEAAPEBGXZ.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x18026E860 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18026F568 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180270254 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ @ 0x1802715B0 (-_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1802740C8 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 *     SHGetDriveMedia @ 0x180284FA0 (SHGetDriveMedia.c)
 *     ?GetAttributes@CMtPtLocal@@UEAAKXZ @ 0x18031D2E0 (-GetAttributes@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetAutorunContentType@CMtPtLocal@@UEAAKXZ @ 0x18031D410 (-GetAutorunContentType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z @ 0x18031D514 (-GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z.c)
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x18031D83C (-GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 *     ?GetCDInfo@CMtPtLocal@@UEAAJPEAK0@Z @ 0x18031D940 (-GetCDInfo@CMtPtLocal@@UEAAJPEAK0@Z.c)
 *     ?GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z @ 0x18031DB00 (-GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z.c)
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x18031DBE0 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 *     ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z @ 0x18031DE60 (-GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z.c)
 *     ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ @ 0x18031DFD0 (-GetMTPTContentType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetMTPTDriveType@CMtPtLocal@@UEAAKXZ @ 0x18031E100 (-GetMTPTDriveType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z @ 0x18031E300 (-GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z.c)
 *     ?GetShellDescriptionID@CMtPtLocal@@UEAAKXZ @ 0x18031E3D0 (-GetShellDescriptionID@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetTypeString@CMtPtLocal@@UEAAXPEAGK@Z @ 0x18031E480 (-GetTypeString@CMtPtLocal@@UEAAXPEAGK@Z.c)
 *     ?GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ @ 0x18031E5F0 (-GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ.c)
 *     ?IsAudioCD@CMtPtLocal@@UEAAHXZ @ 0x18031E6A0 (-IsAudioCD@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsAutorunPresent@CMtPtLocal@@UEAAHXZ @ 0x18031E6D0 (-IsAutorunPresent@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsDVD@CMtPtLocal@@UEAAHXZ @ 0x18031E920 (-IsDVD@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsDVDRAMMedia@CMtPtLocal@@UEAAHXZ @ 0x18031E950 (-IsDVDRAMMedia@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsEjectable@CMtPtLocal@@UEAAHXZ @ 0x18031EA50 (-IsEjectable@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsFixedDisk@CMtPtLocal@@UEAAHXZ @ 0x18031EB40 (-IsFixedDisk@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsFloppy35@CMtPtLocal@@UEAAHXZ @ 0x18031EBA0 (-IsFloppy35@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsFloppy525@CMtPtLocal@@UEAAHXZ @ 0x18031EC20 (-IsFloppy525@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsFormatted@CMtPtLocal@@UEAAHXZ @ 0x18031ED80 (-IsFormatted@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsMediaPresent@CMtPtLocal@@UEAAHXZ @ 0x18031EE20 (-IsMediaPresent@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsMediaRemovable@CMtPtLocal@@UEAAHXZ @ 0x18031EE60 (-IsMediaRemovable@CMtPtLocal@@UEAAHXZ.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18031F3E0 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?StoreIconForUpdateImage@CMtPtLocal@@UEAAXH@Z @ 0x18031F5F0 (-StoreIconForUpdateImage@CMtPtLocal@@UEAAXH@Z.c)
 *     ?_GetDriveName@CMtPtLocal@@EEAAJPEAGK@Z @ 0x18031FB50 (-_GetDriveName@CMtPtLocal@@EEAAJPEAGK@Z.c)
 *     ?_GetDriveType@CMtPtLocal@@EEAAHXZ @ 0x18031FC50 (-_GetDriveType@CMtPtLocal@@EEAAHXZ.c)
 *     ?_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ @ 0x18031FDA0 (-_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ.c)
 *     ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z @ 0x18031FE90 (-_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x18032009C (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x18041B07C (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x18042DF70 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x18042F058 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x18042F29C (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMtPtLocal::CanUseVolume(CMtPtLocal *this)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *((_QWORD *)this + 72);
  result = 0LL;
  if ( v1 )
  {
    if ( (*(_BYTE *)(v1 + 32) & 6) == 0 )
      return *(_DWORD *)v1 == 0;
  }
  return result;
}
