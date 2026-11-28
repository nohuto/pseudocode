/*
 * XREFs of ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800993C0
 * Callers:
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18002AEA0 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1800992A0 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?_InitNetDrivesHelper@CMountPoint@@CAJK@Z @ 0x1800993D4 (-_InitNetDrivesHelper@CMountPoint@@CAJK@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1800BE724 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800BF800 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1800BF93C (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x1800BFBBC (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ?_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z @ 0x1800C0A34 (-_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x18014EB50 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ @ 0x180225064 (-_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x180301108 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x180301340 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z @ 0x180301CC0 (-_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x1803C4584 (-HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 * Callees:
 *     <none>
 */

struct CDriveLetterData *__fastcall CDriveLetterCache::GetDriveLetterData(CDriveLetterCache *this, unsigned int a2)
{
  struct CDriveLetterData *result; // rax

  result = 0LL;
  if ( a2 <= 0x19 )
    return (CDriveLetterCache *)((char *)this + 32 * (int)a2);
  return result;
}
