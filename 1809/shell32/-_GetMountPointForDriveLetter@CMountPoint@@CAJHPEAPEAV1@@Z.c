/*
 * XREFs of ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180055024
 * Callers:
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x180054C80 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180054DF0 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800F5B7C (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180026860 (IsDesktopExplorerProcess.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B7074 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1800B87DC (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800B8940 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1800F3738 (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800F3EE8 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800F489C (-Release@CVolume@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x180319C7C (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x18031AB7C (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x1803630B0 (--$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x180363340 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x1803633F8 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x1803634D4 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x1803640D0 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x18036448C (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     ?_InitLocalDrivesAsync@CMountPoint@@CAJXZ @ 0x1803646AC (-_InitLocalDrivesAsync@CMountPoint@@CAJXZ.c)
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x18046DB48 (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ.c)
 */

__int64 __fastcall CMountPoint::_GetMountPointForDriveLetter(__int64 a1, struct CMountPoint **a2)
{
  unsigned int v2; // r15d
  __int64 v3; // rdi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r14
  int v8; // ebx
  __int64 v9; // rcx
  bool v10; // zf
  __int64 v11; // rcx
  __int64 v12; // rax
  struct CMountPoint *v13; // rbx
  struct CMountPoint **v14; // rdx
  DWORD v15; // eax
  __int64 v16; // rcx
  __int64 result; // rax
  int v18; // eax
  DWORD LogicalDrives; // r12d
  __int64 v20; // rax
  int v21; // r8d
  int v22; // r8d
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  struct CMtPtLocal *Remote; // rax
  int v28; // ebx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  const unsigned __int16 *v36; // rax
  struct CVolume *VolumeByMtPt; // rax
  CVolume *v38; // rsi
  int v39; // ebx
  __int64 v40; // rcx
  const WCHAR *v41; // rax
  UINT DriveTypeW; // eax
  __int64 v43; // rax
  struct CMountPoint *v44; // [rsp+20h] [rbp-30h] BYREF
  CVolume *v45; // [rsp+28h] [rbp-28h] BYREF
  WCHAR String2; // [rsp+30h] [rbp-20h] BYREF
  WCHAR pszRoot; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0;
  v3 = (int)a1;
  *a2 = 0LL;
  v5 = Global_WindowsStorage_Untyped_MountPoint(a1);
  v7 = 0LL;
  if ( (unsigned int)v3 <= 0x19 )
    v7 = v5 + 32 * v3 + 264;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 1104) )
  {
    if ( !v7 || (v8 = 1, !*(_QWORD *)(v7 + 8)) )
      v8 = 0;
    if ( *(_DWORD *)Global_WindowsStorage_esServerMode() == 3 )
      goto LABEL_8;
    LogicalDrives = GetLogicalDrives();
    do
    {
      v20 = Global_WindowsStorage_Untyped_MountPoint(v9);
      if ( *((_DWORD *)CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v20 + 264), v2) + 4) )
        LogicalDrives |= v21;
      ++v2;
    }
    while ( v2 < 0x1A );
    v22 = LogicalDrives & v21;
    if ( v8 )
    {
      if ( v22 )
      {
        if ( !*(_DWORD *)(v7 + 16) && DriveType(v3) != 4 )
          v8 = 0;
        if ( v8 )
          goto LABEL_46;
      }
      v23 = Global_WindowsStorage_Untyped_MountPoint(v9);
      CDriveLetterCache::SetRemote((CDriveLetterCache *)(v23 + 264), v3, 0LL);
    }
    else if ( v22 && (*(_DWORD *)(v7 + 16) || DriveType(v3) == 4) )
    {
      CMtPtRemote::_DeleteAllMtPtsAndShares();
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v24) + 1104) = 0;
      CMountPoint::_InitNetDrives();
      v8 = 1;
LABEL_8:
      v10 = v8 == 0;
      goto LABEL_9;
    }
  }
  else
  {
    v18 = DriveType(v3);
    if ( v18 == 1 )
    {
      if ( (int)CMountPoint::_InitNetDrives() >= 0 && v7 )
      {
        v10 = *(_QWORD *)(v7 + 8) == 0LL;
LABEL_9:
        if ( v10 )
          goto LABEL_10;
LABEL_46:
        if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v9) + 1104) )
          CMountPoint::_InitNetDrives();
        v26 = Global_WindowsStorage_Untyped_MountPoint(v25);
        Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v26 + 264), v3);
        goto LABEL_66;
      }
    }
    else if ( v18 == 4 )
    {
      goto LABEL_46;
    }
  }
LABEL_10:
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v9) + 1108) )
  {
    if ( IsDesktopExplorerProcess() )
    {
      CMountPoint::_InitLocalDrives();
    }
    else
    {
      CMountPoint::_InitLocalDrive(v3);
      v28 = 0;
      v30 = Global_WindowsStorage_Untyped_MountPoint(v29);
      CCritSecDelayInitBase::Enter((PVOID)(v30 + 56));
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v31) + 1112) )
      {
        v28 = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v32) + 1112) = 1;
      }
      v33 = Global_WindowsStorage_Untyped_MountPoint(v32);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v33 + 56));
      if ( v28 )
        CMountPoint::_InitLocalDrivesAsync();
    }
  }
  v12 = Global_WindowsStorage_Untyped_MountPoint(v11);
  v13 = 0LL;
  if ( (unsigned int)v3 <= 0x19 )
  {
    v14 = (struct CMountPoint **)(v12 + 32 * v3 + 264);
    if ( v14 )
    {
      if ( *v14 )
      {
        _InterlockedAdd((volatile signed __int32 *)*v14 + 12, 1u);
        v13 = *v14;
      }
    }
  }
  v44 = v13;
  v15 = (1 << v3) & GetLogicalDrives();
  if ( !v13 )
  {
    if ( !v15 )
      goto LABEL_20;
    v41 = PathBuildRootW(&String2, v3);
    DriveTypeW = GetDriveTypeW(v41);
    if ( DriveTypeW - 2 > 1 && DriveTypeW - 5 > 1 )
      goto LABEL_20;
    if ( (int)CMtPtLocal::_CreateVolumeFromReg(&String2, &v45) < 0 )
    {
      CMtPtLocal::_CreateMtPtLocal(&String2);
    }
    else
    {
      CMtPtLocal::_CreateMtPtLocalWithVolume(&String2, v45);
      CVolume::Release(v45);
    }
LABEL_65:
    v43 = Global_WindowsStorage_Untyped_MountPoint(v40);
    Remote = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v43 + 264), v3);
LABEL_66:
    v13 = Remote;
    goto LABEL_20;
  }
  if ( !v15 )
  {
    v34 = Global_WindowsStorage_Untyped_MountPoint((unsigned int)v3);
    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v34 + 264), v3, 0LL);
    SafeRelease<CMtPtRemote>(&v44);
    v13 = v44;
  }
  if ( v13 && (*(unsigned int (__fastcall **)(struct CMountPoint *))(*(_QWORD *)v13 + 608LL))(v13) )
  {
    v35 = Global_WindowsStorage_Untyped_MountPoint(v16);
    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v35 + 264), v3, 0LL);
    v36 = PathBuildRootW(&pszRoot, v3);
    VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt(v36);
    v38 = VolumeByMtPt;
    if ( VolumeByMtPt )
    {
      v39 = CMtPtLocal::_CreateMtPtLocalWithVolume(&pszRoot, VolumeByMtPt);
      CVolume::Release(v38);
    }
    else
    {
      v39 = CMtPtLocal::_CreateMtPtLocal(&pszRoot);
    }
    SafeRelease<CMtPtRemote>(&v44);
    if ( v39 < 0 )
    {
      v13 = v44;
      goto LABEL_20;
    }
    goto LABEL_65;
  }
LABEL_20:
  result = 2147500037LL;
  if ( v13 )
  {
    *a2 = v13;
    return 0LL;
  }
  return result;
}
