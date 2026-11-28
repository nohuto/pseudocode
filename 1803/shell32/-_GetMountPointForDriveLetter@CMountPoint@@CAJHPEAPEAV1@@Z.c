/*
 * XREFs of ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18002AD8C
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18002AA2C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x18002AC40 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800C0500 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 * Callees:
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18002AEA0 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     IsDesktopExplorerProcess @ 0x180091720 (IsDesktopExplorerProcess.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1800992A0 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180099B84 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800BEA10 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800BF748 (-Release@CVolume@@QEAAKXZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800BF800 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1800C0030 (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x18014EB50 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x1802BC118 (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1802BCF5C (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x180300E48 (--$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x180301108 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x180301340 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x180301D80 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x180302090 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 */

__int64 __fastcall CMountPoint::_GetMountPointForDriveLetter(int a1, struct CMountPoint **a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  CMtPtLocal *v7; // rbx
  CMtPtLocal **v8; // rdx
  DWORD v9; // eax
  __int64 (__fastcall *v10)(CMtPtLocal *__hidden); // rax
  __int64 v12; // rcx
  __int64 result; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  struct CMtPtLocal *Remote; // rax
  int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  const unsigned __int16 *v25; // rax
  struct CVolume *VolumeByMtPt; // rax
  CVolume *v27; // rsi
  int v28; // ebx
  __int64 v29; // rcx
  const WCHAR *v30; // rax
  UINT DriveTypeW; // eax
  __int64 v32; // rax
  CMtPtLocal *v33; // [rsp+40h] [rbp-30h] BYREF
  CVolume *v34; // [rsp+48h] [rbp-28h] BYREF
  WCHAR String2; // [rsp+50h] [rbp-20h] BYREF
  WCHAR pszRoot; // [rsp+58h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = a1;
  if ( (unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(a1) )
  {
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 1104) )
      CMountPoint::_InitNetDrives();
    v15 = Global_WindowsStorage_Untyped_MountPoint(v14);
    Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v15 + 264), v3);
    goto LABEL_40;
  }
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 1108) )
  {
    if ( (unsigned int)IsDesktopExplorerProcess() )
    {
      CMountPoint::_InitLocalDrives();
    }
    else
    {
      CMountPoint::_InitLocalDrive(v3);
      v17 = 0;
      v19 = Global_WindowsStorage_Untyped_MountPoint(v18);
      CCritSecDelayInitBase::Enter((PVOID)(v19 + 56));
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v20) + 1112) )
      {
        v17 = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v21) + 1112) = 1;
      }
      v22 = Global_WindowsStorage_Untyped_MountPoint(v21);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v22 + 56));
      if ( v17 )
        SHQueueUserWorkItem(CMountPoint::_InitLocalDriveHelperAsync, 0LL, 0LL, 0LL, 0LL, 0LL, 16);
    }
  }
  v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
  v7 = 0LL;
  if ( (unsigned int)v3 <= 0x19 )
  {
    v8 = (CMtPtLocal **)(v6 + 32 * v3 + 264);
    if ( v8 )
    {
      if ( *v8 )
      {
        _InterlockedAdd((volatile signed __int32 *)*v8 + 12, 1u);
        v7 = *v8;
      }
    }
  }
  v33 = v7;
  v9 = (1 << v3) & GetLogicalDrives();
  if ( !v7 )
  {
    if ( !v9 )
      goto LABEL_14;
    v30 = PathBuildRootW(&String2, v3);
    DriveTypeW = GetDriveTypeW(v30);
    if ( DriveTypeW - 2 > 1 && DriveTypeW - 5 > 1 )
      goto LABEL_14;
    if ( (int)CMtPtLocal::_CreateVolumeFromReg(&String2, &v34) < 0 )
    {
      CMtPtLocal::_CreateMtPtLocal(&String2);
    }
    else
    {
      CMtPtLocal::_CreateMtPtLocalWithVolume(&String2, v34);
      CVolume::Release(v34);
    }
LABEL_39:
    v32 = Global_WindowsStorage_Untyped_MountPoint(v29);
    Remote = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v32 + 264), v3);
LABEL_40:
    v7 = Remote;
    goto LABEL_14;
  }
  if ( !v9 )
  {
    v23 = Global_WindowsStorage_Untyped_MountPoint((unsigned int)v3);
    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v23 + 264), v3, 0LL);
    SafeRelease<CMtPtRemote>(&v33);
    v7 = v33;
  }
  if ( v7 )
  {
    v10 = *(__int64 (__fastcall **)(CMtPtLocal *__hidden))(*(_QWORD *)v7 + 608LL);
    if ( v10 == CMtPtLocal::_NeedToRefresh ? CMtPtLocal::_NeedToRefresh(v7) : (unsigned int)v10(v7) )
    {
      v24 = Global_WindowsStorage_Untyped_MountPoint(v12);
      CDriveLetterCache::SetRemote((CDriveLetterCache *)(v24 + 264), v3, 0LL);
      v25 = PathBuildRootW(&pszRoot, v3);
      VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt(v25);
      v27 = VolumeByMtPt;
      if ( VolumeByMtPt )
      {
        v28 = CMtPtLocal::_CreateMtPtLocalWithVolume(&pszRoot, VolumeByMtPt);
        CVolume::Release(v27);
      }
      else
      {
        v28 = CMtPtLocal::_CreateMtPtLocal(&pszRoot);
      }
      SafeRelease<CMtPtRemote>(&v33);
      if ( v28 < 0 )
      {
        v7 = v33;
        goto LABEL_14;
      }
      goto LABEL_39;
    }
  }
LABEL_14:
  result = 2147500037LL;
  if ( v7 )
  {
    *a2 = v7;
    return 0LL;
  }
  return result;
}
