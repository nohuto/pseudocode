/*
 * XREFs of ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18002AEA0
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18002AA2C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18002AD8C (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 * Callees:
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1800992A0 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800993C0 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x180301340 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x1803FE710 (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ.c)
 */

__int64 __fastcall CMountPoint::_IsNetDriveLazyLoadNetDLLs(__int64 a1)
{
  __int64 v1; // rbp
  unsigned int v2; // ebx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rsi
  int v7; // eax
  __int64 v8; // rcx
  DWORD LogicalDrives; // r15d
  unsigned int i; // r14d
  __int64 v11; // rax
  int v12; // r8d
  int v13; // r8d
  __int64 v14; // rax
  __int64 v15; // rcx

  v1 = (int)a1;
  v2 = 0;
  v3 = Global_WindowsStorage_Untyped_MountPoint(a1);
  v5 = 0LL;
  if ( (unsigned int)v1 <= 0x19 )
    v5 = v3 + 32 * v1 + 264;
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 1104) )
  {
    v7 = DriveType(v1);
    if ( v7 == 1 )
    {
      if ( (int)CMountPoint::_InitNetDrives() < 0 || !v5 || !*(_QWORD *)(v5 + 8) )
        return v2;
    }
    else if ( v7 != 4 )
    {
      return v2;
    }
    return 1;
  }
  if ( v5 && *(_QWORD *)(v5 + 8) )
    v2 = 1;
  if ( *(_DWORD *)Global_WindowsStorage_esServerMode() != 3 )
  {
    LogicalDrives = GetLogicalDrives();
    for ( i = 0; i < 0x1A; ++i )
    {
      v11 = Global_WindowsStorage_Untyped_MountPoint(v8);
      if ( *((_DWORD *)CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v11 + 264), i) + 4) )
        LogicalDrives |= v12;
    }
    v13 = LogicalDrives & v12;
    if ( v2 )
    {
      if ( v13 )
      {
        if ( !*(_DWORD *)(v5 + 16) && DriveType(v1) != 4 )
          v2 = 0;
        if ( v2 )
          return v2;
      }
      else
      {
        v2 = 0;
      }
      v14 = Global_WindowsStorage_Untyped_MountPoint(v8);
      CDriveLetterCache::SetRemote((CDriveLetterCache *)(v14 + 264), v1, 0LL);
      return v2;
    }
    if ( !v13 || !*(_DWORD *)(v5 + 16) && DriveType(v1) != 4 )
      return v2;
    CMtPtRemote::_DeleteAllMtPtsAndShares();
    *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v15) + 1104) = 0;
    CMountPoint::_InitNetDrives();
    return 1;
  }
  return v2;
}
