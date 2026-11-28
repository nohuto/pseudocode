/*
 * XREFs of ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800F3EE8
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180055024 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800F45AC (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18036368C (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1803637D0 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x180363D8C (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x1803640D0 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180431050 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180026860 (IsDesktopExplorerProcess.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800B8940 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800BC890 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x1800F3DC8 (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800F402C (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x1800F42B8 (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ??$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z @ 0x1800F4300 (--$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z.c)
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z @ 0x1800F431C (-RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z.c)
 *     ??0CMtPtLocal@@QEAA@XZ @ 0x1800F4518 (--0CMtPtLocal@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z @ 0x180363580 (-_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x1803646F8 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x18041DF88 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

__int64 __fastcall CMtPtLocal::_CreateMtPtLocalWithVolume(WCHAR *lpString2, struct CVolume *a2, __int64 a3)
{
  int v5; // ebp
  CMtPtLocal *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  CMtPtLocal *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rbx
  unsigned int DriveNumberW; // eax
  struct CMountPoint **DriveLetterData; // rax
  struct CMountPoint **v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rbx
  int v17; // eax
  __int64 v19; // rcx
  __int64 v20; // rax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)lpString2, (__int64)&Shell32_MountPoint_CreateMtPtLocalWithVolume_Start, a3);
  v5 = -2147024882;
  v6 = (CMtPtLocal *)operator new(0x258uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v9 = CMtPtLocal::CMtPtLocal(v6);
  else
    v9 = 0LL;
  if ( v9 )
  {
    if ( (unsigned int)CMountPoint::IsDriveLetter(lpString2) )
    {
      v11 = Global_WindowsStorage_Untyped_MountPoint(v10);
      DriveNumberW = PathGetDriveNumberW(lpString2);
      DriveLetterData = (struct CMountPoint **)CDriveLetterCache::GetDriveLetterData(
                                                 (CDriveLetterCache *)(v11 + 264),
                                                 DriveNumberW);
      v14 = DriveLetterData;
      if ( DriveLetterData )
      {
        CDriveLetterCache::RemovePathLookupEntry((CDriveLetterCache *)(v11 + 264), *DriveLetterData);
        SafeRelease<CMtPtLocal>(v14);
      }
    }
    else
    {
      CMountPoint::_RemoveLocalMountPoint(lpString2);
    }
    v5 = CMtPtLocal::_InitWithVolume(v9, (char *)lpString2, a2);
    if ( v5 >= 0 )
    {
      if ( (unsigned int)CMountPoint::IsDriveLetter(lpString2) )
      {
        v16 = Global_WindowsStorage_Untyped_MountPoint(v15);
        v17 = PathGetDriveNumberW(lpString2);
        CDriveLetterCache::SetLocal((CDriveLetterCache *)(v16 + 264), v17, v9);
      }
      else
      {
        v5 = CMountPoint::_AddMountPointForFolder(v9);
        if ( IsDesktopExplorerProcess() )
        {
          v20 = Global_WindowsStorage_Untyped_MountPoint(v19);
          CRegSupport::RSSetTextValue((CRegSupport *)(v20 + 1176), 0LL, lpString2, &pszStart, 0xFFFFFFFF);
        }
      }
    }
    CMountPoint::Release(v9);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v7, (__int64)&Shell32_MountPoint_CreateMtPtLocalWithVolume_Stop, v8);
  return (unsigned int)v5;
}
