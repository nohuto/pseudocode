/*
 * XREFs of ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x180301340
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18002AD8C (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18002AEA0 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1803C4E0C (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x1803FE588 (-_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z @ 0x1803FE658 (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z.c)
 * Callees:
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800993C0 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z @ 0x1800BFC00 (-RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z.c)
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x180300E48 (--$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z.c)
 */

void __fastcall CDriveLetterCache::SetRemote(CDriveLetterCache *this, unsigned int a2, struct CMtPtRemote *a3)
{
  struct CDriveLetterData *DriveLetterData; // rax
  CDriveLetterCache *v5; // rcx
  CMountPoint **v6; // rdi

  DriveLetterData = CDriveLetterCache::GetDriveLetterData(this, a2);
  if ( DriveLetterData )
  {
    v6 = (CMountPoint **)((char *)DriveLetterData + 8);
    CDriveLetterCache::RemovePathLookupEntry(v5, *((struct CMountPoint **)DriveLetterData + 1));
    SafeRelease<CMtPtRemote>(v6);
    if ( a3 )
    {
      _InterlockedIncrement((volatile signed __int32 *)a3 + 12);
      *v6 = a3;
    }
  }
}
