/*
 * XREFs of ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800A380C
 * Callers:
 *     PathIsSystemDrive @ 0x18001A314 (PathIsSystemDrive.c)
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x180081C28 (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 *     ?v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ @ 0x1800A34B0 (-v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1800DD86C (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x1800E0030 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1800E02C4 (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z @ 0x1801132BC (-IsRemovableDevicePathHelper@@YAJPEBG@Z.c)
 *     CMtPt_IsSlow @ 0x1802132D8 (CMtPt_IsSlow.c)
 *     PathGetClusterSize @ 0x18024F224 (PathGetClusterSize.c)
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180267840 (-_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z @ 0x180280FAC (-CDrives_EnablePropertiesTools@@YAHPEBGH@Z.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18028157C (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180283C40 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     SHGetDriveMedia @ 0x180284FA0 (SHGetDriveMedia.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x1802A7BC0 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x180315930 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 *     ?_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z @ 0x180319B8C (-_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1803685A4 (-GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x18041AC94 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x18042E350 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x18042E4FC (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x18042EAC4 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x18042F058 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800A3A40 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800DDEC4 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@@Z @ 0x1800FA0CC (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x1800FE410 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x1803683F0 (-AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z.c)
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z @ 0x18036865C (-GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x180368FBC (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 */

__int64 __fastcall CMountPoint::GetMountPoint(__int64 a1, unsigned int a2, struct CMountPoint **a3)
{
  struct CMountPoint *v6; // rdi
  int DriveNumberW; // r14d
  __int64 v8; // rbx
  _WORD *v9; // rcx
  WCHAR v10; // dx
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v15; // rax
  __int64 v17; // rax
  struct CMountPoint *v18; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR sz; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &Shell32_MountPoint_GetMountPoint_Start);
  *a3 = 0LL;
  v6 = 0LL;
  v18 = 0LL;
  DriveNumberW = PathGetDriveNumberW((LPCWSTR)a1);
  if ( DriveNumberW != -1 )
  {
    v8 = Global_WindowsStorage_Untyped_MountPoint();
    InitOnceExecuteOnce(
      (PINIT_ONCE)(v8 + 96),
      (PINIT_ONCE_FN)lambda_eca051fc367eba313953d1bb056b87c8_::_lambda_invoker_cdecl_,
      (PVOID)(v8 + 56),
      0LL);
    EnterCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
    if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1124) )
    {
LABEL_14:
      v11 = Global_WindowsStorage_Untyped_MountPoint();
      LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 56));
      goto LABEL_15;
    }
    v9 = (_WORD *)a1;
    if ( !a1 )
      goto LABEL_21;
    v10 = *(_WORD *)a1;
    if ( *(_WORD *)a1 == 92 )
    {
      if ( *(_WORD *)(a1 + 2) != 92 || *(_WORD *)(a1 + 4) != 63 || *(_WORD *)(a1 + 6) != 92 )
        goto LABEL_21;
      v9 = (_WORD *)(a1 + 8);
      v10 = *(_WORD *)(a1 + 8);
    }
    if ( ((unsigned __int16)(v10 - 97) <= 0x19u || (unsigned __int16)(v10 - 65) <= 0x19u)
      && v9[1] == 58
      && (!v9[2] || v9[2] == 92 && !v9[3]) )
    {
      sz = v10;
      CharLowerBuffW(&sz, 1u);
      if ( sz )
      {
LABEL_13:
        CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, &v18);
        v6 = v18;
        goto LABEL_14;
      }
    }
LABEL_21:
    if ( !(unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(DriveNumberW) )
    {
      memset_0(pszPath, 0, 0x208uLL);
      v15 = Global_WindowsStorage_Untyped_MountPoint();
      v6 = v18;
      if ( (int)CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(v15 + 264, a1, a2, pszPath) >= 0 )
      {
        PathCchAddBackslash(pszPath, 0x104uLL);
        if ( (unsigned int)CMountPoint::IsDriveLetter(pszPath) )
        {
          CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, &v18);
        }
        else
        {
          v18 = 0LL;
          CMountPoint::_GetMountPointForFolder(pszPath, &v18);
        }
        v6 = v18;
        if ( v18 )
        {
          if ( a2 == 1 )
          {
            v17 = Global_WindowsStorage_Untyped_MountPoint();
            CDriveLetterCache::AddPathLookupEntry(
              (CDriveLetterCache *)(v17 + 264),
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
  CMountPoint::GetSimulatedMountPointFromVolumeGuid((const unsigned __int16 *)a1, &v18);
  v6 = v18;
LABEL_15:
  v13 = -2147467259;
  if ( v6 )
  {
    *a3 = v6;
    v13 = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v12, &Shell32_MountPoint_GetMountPoint_Stop);
  return v13;
}
