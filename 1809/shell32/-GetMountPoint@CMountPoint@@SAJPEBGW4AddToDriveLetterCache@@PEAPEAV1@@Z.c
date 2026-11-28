/*
 * XREFs of ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180054DF0
 * Callers:
 *     PathIsSystemDrive @ 0x180011BAC (PathIsSystemDrive.c)
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x1800543D0 (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 *     ?v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z @ 0x1800549A0 (-v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1800F3500 (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1800F39CC (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x1800F5C10 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z @ 0x18011A4C0 (-IsRemovableDevicePathHelper@@YAJPEBG@Z.c)
 *     CMtPt_IsSlow @ 0x18021076C (CMtPt_IsSlow.c)
 *     PathGetClusterSize @ 0x1802495B0 (PathGetClusterSize.c)
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180261360 (-_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z @ 0x18027A714 (-CDrives_EnablePropertiesTools@@YAHPEBGH@Z.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18027ACEC (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x18027D3B8 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     SHGetDriveMedia @ 0x18027E650 (SHGetDriveMedia.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x1802A1910 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x18030FE90 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 *     ?_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z @ 0x1803141E4 (-_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x180363374 (-GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x18041CCF4 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x180430348 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1804304F4 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x180430AC8 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180431050 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180055024 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800F402C (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@@Z @ 0x1801031FC (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x180107F54 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x1803631B8 (-AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z.c)
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z @ 0x18036342C (-GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x180363D8C (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 */

__int64 __fastcall CMountPoint::GetMountPoint(__int64 a1, unsigned int a2, struct CMountPoint **a3)
{
  struct CMountPoint *v6; // rdi
  __int64 v7; // rcx
  int DriveNumberW; // r14d
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  _WORD *v12; // rcx
  WCHAR v13; // dx
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // ebx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v21; // rax
  struct CMountPoint *v22; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR sz; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &Shell32_MountPoint_GetMountPoint_Start);
  *a3 = 0LL;
  v6 = 0LL;
  v22 = 0LL;
  DriveNumberW = PathGetDriveNumberW((LPCWSTR)a1);
  if ( DriveNumberW != -1 )
  {
    v9 = Global_WindowsStorage_Untyped_MountPoint(v7);
    InitOnceExecuteOnce(
      (PINIT_ONCE)(v9 + 96),
      lambda_eca051fc367eba313953d1bb056b87c8_::_lambda_invoker_cdecl_,
      (PVOID)(v9 + 56),
      0LL);
    EnterCriticalSection((LPCRITICAL_SECTION)(v9 + 56));
    if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v10) + 1124) )
    {
LABEL_14:
      v14 = Global_WindowsStorage_Untyped_MountPoint(v11);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v14 + 56));
      goto LABEL_15;
    }
    v12 = (_WORD *)a1;
    if ( !a1 )
      goto LABEL_21;
    v13 = *(_WORD *)a1;
    if ( *(_WORD *)a1 == 92 )
    {
      if ( *(_WORD *)(a1 + 2) != 92 || *(_WORD *)(a1 + 4) != 63 || *(_WORD *)(a1 + 6) != 92 )
        goto LABEL_21;
      v12 = (_WORD *)(a1 + 8);
      v13 = *(_WORD *)(a1 + 8);
    }
    if ( ((unsigned __int16)(v13 - 97) <= 0x19u || (unsigned __int16)(v13 - 65) <= 0x19u)
      && v12[1] == 58
      && (!v12[2] || v12[2] == 92 && !v12[3]) )
    {
      sz = v13;
      CharLowerBuffW(&sz, 1u);
      if ( sz )
      {
LABEL_13:
        CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, &v22);
        v6 = v22;
        goto LABEL_14;
      }
    }
LABEL_21:
    if ( !(unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(DriveNumberW) )
    {
      memset_0(pszPath, 0, 0x208uLL);
      v19 = Global_WindowsStorage_Untyped_MountPoint(v18);
      v6 = v22;
      if ( (int)CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(v19 + 264, a1, a2, pszPath) >= 0 )
      {
        PathCchAddBackslash(pszPath, 0x104uLL);
        if ( (unsigned int)CMountPoint::IsDriveLetter(pszPath) )
        {
          CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, &v22);
        }
        else
        {
          v22 = 0LL;
          CMountPoint::_GetMountPointForFolder(pszPath, &v22);
        }
        v6 = v22;
        if ( v22 )
        {
          if ( a2 == 1 )
          {
            v21 = Global_WindowsStorage_Untyped_MountPoint(v11);
            CDriveLetterCache::AddPathLookupEntry(
              (CDriveLetterCache *)(v21 + 264),
              (const unsigned __int16 *)a1,
              pszPath,
              v6);
          }
        }
      }
      goto LABEL_14;
    }
    goto LABEL_13;
  }
  CMountPoint::GetSimulatedMountPointFromVolumeGuid((const unsigned __int16 *)a1, &v22);
  v6 = v22;
LABEL_15:
  v16 = -2147467259;
  if ( v6 )
  {
    *a3 = v6;
    v16 = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v15, &Shell32_MountPoint_GetMountPoint_Stop);
  return v16;
}
