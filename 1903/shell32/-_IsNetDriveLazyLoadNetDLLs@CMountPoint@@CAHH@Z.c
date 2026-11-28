/*
 * XREFs of ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x1800FDF60
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18005C84C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x18009C510 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x18009C660 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     IsDesktopExplorerProcess @ 0x1800BDD20 (IsDesktopExplorerProcess.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x180368EF4 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x18046FB10 (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ.c)
 */

_BOOL8 __fastcall CMountPoint::_IsNetDriveLazyLoadNetDLLs(__int64 a1)
{
  unsigned int v1; // ebp
  BOOL v2; // ebx
  __int64 v3; // rax
  struct CDriveLetterData *DriveLetterData; // rsi
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v9; // rcx
  DWORD LogicalDrives; // r15d
  unsigned int i; // r14d
  __int64 v12; // rax
  int v13; // r8d
  int v14; // r8d
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx

  v1 = a1;
  v2 = 0;
  v3 = Global_WindowsStorage_Untyped_MountPoint(a1);
  DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v3 + 264), v1);
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1104) )
  {
    if ( DriveLetterData )
      v2 = *((_QWORD *)DriveLetterData + 1) != 0LL;
    if ( !IsDesktopExplorerProcess() )
    {
      LogicalDrives = GetLogicalDrives();
      for ( i = 0; i < 0x1A; ++i )
      {
        v12 = Global_WindowsStorage_Untyped_MountPoint(v9);
        if ( *((_DWORD *)CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v12 + 264), i) + 4) )
          LogicalDrives |= v13;
      }
      v14 = LogicalDrives & v13;
      if ( v2 )
      {
        if ( v14 )
        {
          if ( !*((_DWORD *)DriveLetterData + 4) && DriveType(v1) != 4 )
            v2 = 0;
          if ( v2 )
            return v2;
        }
        else
        {
          v2 = 0;
        }
        v15 = Global_WindowsStorage_Untyped_MountPoint(v9);
        CDriveLetterCache::SetRemote((CDriveLetterCache *)(v15 + 264), v1, 0LL);
        return v2;
      }
      if ( v14 && (*((_DWORD *)DriveLetterData + 4) || DriveType(v1) == 4) )
      {
        CMtPtRemote::_DeleteAllMtPtsAndShares();
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v16) + 1104) = 0;
        CMountPoint::_InitNetDrives(v17);
        return 1;
      }
    }
  }
  else
  {
    v6 = DriveType(v1);
    if ( v6 != 1 )
    {
      if ( v6 != 4 )
        return v2;
      return 1;
    }
    if ( (int)CMountPoint::_InitNetDrives(v7) >= 0 && DriveLetterData && *((_QWORD *)DriveLetterData + 1) )
      return 1;
  }
  return v2;
}
