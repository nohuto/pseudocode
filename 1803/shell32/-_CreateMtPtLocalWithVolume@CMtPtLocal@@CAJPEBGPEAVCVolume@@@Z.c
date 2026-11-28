/*
 * XREFs of ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800BF800
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18002AD8C (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800BF2B4 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x180301490 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1803015B8 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x180301AB0 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x180301D80 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x1803C52B0 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800629C4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     IsDesktopExplorerProcess @ 0x180091720 (IsDesktopExplorerProcess.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800993C0 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x1800BEB20 (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ??0CMtPtLocal@@QEAA@XZ @ 0x1800BED34 (--0CMtPtLocal@@QEAA@XZ.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800BF924 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x1800BFBBC (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z @ 0x1800BFC00 (-RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z.c)
 *     ??$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z @ 0x1800BFC84 (--$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z @ 0x1803013C8 (-_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x180302390 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1803B3984 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

__int64 __fastcall CMtPtLocal::_CreateMtPtLocalWithVolume(WCHAR *lpString2, struct CVolume *a2)
{
  int v4; // ebp
  CMtPtLocal *v5; // rax
  __int64 v6; // rcx
  CMtPtLocal *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned int DriveNumberW; // eax
  struct CMountPoint **DriveLetterData; // rax
  struct CMountPoint **v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rbx
  int v15; // eax
  __int64 v17; // rcx
  __int64 v18; // rax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(lpString2, &Shell32_MountPoint_CreateMtPtLocalWithVolume_Start);
  v4 = -2147024882;
  v5 = (CMtPtLocal *)operator new(0x258uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v7 = CMtPtLocal::CMtPtLocal(v5);
  else
    v7 = 0LL;
  if ( v7 )
  {
    if ( (unsigned int)CMountPoint::IsDriveLetter(lpString2) )
    {
      v9 = Global_WindowsStorage_Untyped_MountPoint(v8);
      DriveNumberW = PathGetDriveNumberW(lpString2);
      DriveLetterData = (struct CMountPoint **)CDriveLetterCache::GetDriveLetterData(
                                                 (CDriveLetterCache *)(v9 + 264),
                                                 DriveNumberW);
      v12 = DriveLetterData;
      if ( DriveLetterData )
      {
        CDriveLetterCache::RemovePathLookupEntry((CDriveLetterCache *)(v9 + 264), *DriveLetterData);
        SafeRelease<CMtPtLocal>(v12);
      }
    }
    else
    {
      CMountPoint::_RemoveLocalMountPoint(lpString2);
    }
    v4 = CMtPtLocal::_InitWithVolume(v7, (char *)lpString2, a2);
    if ( v4 >= 0 )
    {
      if ( (unsigned int)CMountPoint::IsDriveLetter(lpString2) )
      {
        v14 = Global_WindowsStorage_Untyped_MountPoint(v13);
        v15 = PathGetDriveNumberW(lpString2);
        CDriveLetterCache::SetLocal((CDriveLetterCache *)(v14 + 264), v15, v7);
      }
      else
      {
        v4 = CMountPoint::_AddMountPointForFolder(v7);
        if ( IsDesktopExplorerProcess() )
        {
          v18 = Global_WindowsStorage_Untyped_MountPoint(v17);
          CRegSupport::RSSetTextValue((CRegSupport *)(v18 + 1176), 0LL, lpString2, &pszStart, 0xFFFFFFFF);
        }
      }
    }
    CMountPoint::Release(v7);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v6, &Shell32_MountPoint_CreateMtPtLocalWithVolume_Stop);
  return (unsigned int)v4;
}
