/*
 * XREFs of ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18005CA80
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18005C84C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x18005D9C0 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800ED0EC (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 * Callees:
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x18009C510 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18009CB34 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     IsDesktopExplorerProcess @ 0x1800BDD20 (IsDesktopExplorerProcess.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1800EACA8 (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800EB450 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800EBE04 (-Release@CVolume@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x18031FEFC (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x180320DD8 (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x180368AD0 (--$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x180368D60 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x180368E18 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x180368EF4 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x180369AF0 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x180369EAC (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     ?_InitLocalDrivesAsync@CMountPoint@@CAJXZ @ 0x18036A0CC (-_InitLocalDrivesAsync@CMountPoint@@CAJXZ.c)
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x18046FB10 (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ.c)
 */

__int64 __fastcall CMountPoint::_GetMountPointForDriveLetter(int a1, struct CMountPoint **a2)
{
  unsigned int v2; // r15d
  __int64 v3; // rdi
  __int64 v5; // rax
  __int64 v6; // r14
  int v7; // ebx
  bool v8; // zf
  int v9; // eax
  __int64 v10; // rax
  struct CMountPoint *v11; // rbx
  struct CMountPoint **v12; // rdx
  DWORD v13; // eax
  __int64 result; // rax
  DWORD LogicalDrives; // r12d
  __int64 v16; // rdx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rax
  struct CMtPtLocal *Remote; // rax
  int v22; // ebx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  const unsigned __int16 *v27; // rax
  struct CVolume *VolumeByMtPt; // rax
  CVolume *v29; // rsi
  int v30; // ebx
  const WCHAR *v31; // rax
  UINT DriveTypeW; // eax
  __int64 v33; // rax
  struct CMountPoint *v34; // [rsp+20h] [rbp-30h] BYREF
  CVolume *v35; // [rsp+28h] [rbp-28h] BYREF
  WCHAR String2; // [rsp+30h] [rbp-20h] BYREF
  WCHAR pszRoot; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0;
  v3 = a1;
  *a2 = 0LL;
  v5 = Global_WindowsStorage_Untyped_MountPoint();
  v6 = 0LL;
  if ( (unsigned int)v3 <= 0x19 )
    v6 = v5 + 32 * v3 + 264;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1104) )
  {
    if ( !v6 || (v7 = 1, !*(_QWORD *)(v6 + 8)) )
      v7 = 0;
    if ( *(_DWORD *)Global_WindowsStorage_esServerMode() == 3 )
      goto LABEL_8;
    LogicalDrives = GetLogicalDrives();
    do
    {
      v16 = 32LL * (int)v2 + Global_WindowsStorage_Untyped_MountPoint() + 264;
      v17 = 1 << v3;
      if ( *(_DWORD *)(v16 + 16) )
        LogicalDrives |= v17;
      ++v2;
    }
    while ( v2 < 0x1A );
    v18 = LogicalDrives & v17;
    if ( v7 )
    {
      if ( !v18 )
        goto LABEL_45;
      if ( !*(_DWORD *)(v6 + 16) && DriveType(v3) != 4 )
        v7 = 0;
      if ( !v7 )
      {
LABEL_45:
        v19 = Global_WindowsStorage_Untyped_MountPoint();
        CDriveLetterCache::SetRemote((CDriveLetterCache *)(v19 + 264), v3, 0LL);
        goto LABEL_13;
      }
      goto LABEL_47;
    }
    if ( v18 && (*(_DWORD *)(v6 + 16) || DriveType(v3) == 4) )
    {
      CMtPtRemote::_DeleteAllMtPtsAndShares();
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1104) = 0;
      CMountPoint::_InitNetDrives();
      v7 = 1;
LABEL_8:
      v8 = v7 == 0;
      goto LABEL_9;
    }
  }
  else
  {
    v9 = DriveType(v3);
    if ( v9 != 1 )
    {
      if ( v9 != 4 )
        goto LABEL_13;
      goto LABEL_47;
    }
    if ( (int)CMountPoint::_InitNetDrives() >= 0 && v6 )
    {
      v8 = *(_QWORD *)(v6 + 8) == 0LL;
LABEL_9:
      if ( v8 )
        goto LABEL_13;
LABEL_47:
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1104) )
        CMountPoint::_InitNetDrives();
      v20 = Global_WindowsStorage_Untyped_MountPoint();
      Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v20 + 264), v3);
      goto LABEL_67;
    }
  }
LABEL_13:
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1108) )
  {
    if ( (unsigned int)IsDesktopExplorerProcess() )
    {
      CMountPoint::_InitLocalDrives();
    }
    else
    {
      CMountPoint::_InitLocalDrive(v3);
      v22 = 0;
      v23 = Global_WindowsStorage_Untyped_MountPoint();
      CCritSecDelayInitBase::Enter((PVOID)(v23 + 56));
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1112) )
      {
        v22 = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1112) = 1;
      }
      v24 = Global_WindowsStorage_Untyped_MountPoint();
      LeaveCriticalSection((LPCRITICAL_SECTION)(v24 + 56));
      if ( v22 )
        CMountPoint::_InitLocalDrivesAsync();
    }
  }
  v10 = Global_WindowsStorage_Untyped_MountPoint();
  v11 = 0LL;
  if ( (unsigned int)v3 <= 0x19 )
  {
    v12 = (struct CMountPoint **)(v10 + 32 * v3 + 264);
    if ( v12 )
    {
      if ( *v12 )
      {
        _InterlockedAdd((volatile signed __int32 *)*v12 + 12, 1u);
        v11 = *v12;
      }
    }
  }
  v34 = v11;
  v13 = (1 << v3) & GetLogicalDrives();
  if ( !v11 )
  {
    if ( !v13 )
      goto LABEL_23;
    v31 = PathBuildRootW(&String2, v3);
    DriveTypeW = GetDriveTypeW(v31);
    if ( DriveTypeW - 2 > 1 && DriveTypeW - 5 > 1 )
      goto LABEL_23;
    if ( (int)CMtPtLocal::_CreateVolumeFromReg(&String2, &v35) < 0 )
    {
      CMtPtLocal::_CreateMtPtLocal(&String2);
    }
    else
    {
      CMtPtLocal::_CreateMtPtLocalWithVolume(&String2, v35);
      CVolume::Release(v35);
    }
LABEL_66:
    v33 = Global_WindowsStorage_Untyped_MountPoint();
    Remote = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v33 + 264), v3);
LABEL_67:
    v11 = Remote;
    goto LABEL_23;
  }
  if ( !v13 )
  {
    v25 = Global_WindowsStorage_Untyped_MountPoint();
    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v25 + 264), v3, 0LL);
    SafeRelease<CMtPtRemote>(&v34);
    v11 = v34;
  }
  if ( v11 && (*(unsigned int (__fastcall **)(struct CMountPoint *))(*(_QWORD *)v11 + 608LL))(v11) )
  {
    v26 = Global_WindowsStorage_Untyped_MountPoint();
    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v26 + 264), v3, 0LL);
    v27 = PathBuildRootW(&pszRoot, v3);
    VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt(v27);
    v29 = VolumeByMtPt;
    if ( VolumeByMtPt )
    {
      v30 = CMtPtLocal::_CreateMtPtLocalWithVolume(&pszRoot, VolumeByMtPt);
      CVolume::Release(v29);
    }
    else
    {
      v30 = CMtPtLocal::_CreateMtPtLocal(&pszRoot);
    }
    SafeRelease<CMtPtRemote>(&v34);
    if ( v30 < 0 )
    {
      v11 = v34;
      goto LABEL_23;
    }
    goto LABEL_66;
  }
LABEL_23:
  result = 2147500037LL;
  if ( v11 )
  {
    *a2 = v11;
    return 0LL;
  }
  return result;
}
