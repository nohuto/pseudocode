/*
 * XREFs of ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800F98E0
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18005D8A0 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x1800F83F0 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1800F88C0 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800F9CAC (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18039C0F4 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x18039C3E8 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180454EA8 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x18003A9E0 (IsDesktopExplorerProcess.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18005CFAC (-Release@CMountPoint@@QEAAKXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x1800F97E0 (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800F9A34 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x1800F9AEC (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ??$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z @ 0x1800F9B34 (--$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z.c)
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z @ 0x1800F9B50 (-RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800F9BFC (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ??0CMtPtLocal@@QEAA@XZ @ 0x1800F9C18 (--0CMtPtLocal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z @ 0x18039BFE8 (-_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x18039CD08 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x18043EE08 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

__int64 __fastcall CMtPtLocal::_CreateMtPtLocalWithVolume(WCHAR *lpString2, struct CVolume *a2, __int64 a3)
{
  int v5; // ebp
  CMtPtLocal *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  CMtPtLocal *v9; // rdi
  __int64 v10; // rcx
  CDriveLetterCache *v11; // rbp
  int DriveNumberW; // eax
  struct CMountPoint **DriveLetterData; // rax
  CDriveLetterCache *v14; // rcx
  struct CMountPoint **v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rbx
  int v18; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  _QWORD v22[2]; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpString2,
      &Shell32_MountPoint_CreateMtPtLocalWithVolume_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  v5 = -2147024882;
  v6 = (CMtPtLocal *)operator new(0x258uLL, (const struct std::nothrow_t *)&std::nothrow);
  v22[0] = v6;
  if ( v6 )
    v9 = CMtPtLocal::CMtPtLocal(v6);
  else
    v9 = 0LL;
  if ( v9 )
  {
    if ( (unsigned int)CMountPoint::IsDriveLetter(lpString2) )
    {
      v11 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint(v10) + 264);
      DriveNumberW = PathGetDriveNumberW(lpString2);
      DriveLetterData = (struct CMountPoint **)CDriveLetterCache::GetDriveLetterData(v11, DriveNumberW);
      v15 = DriveLetterData;
      if ( DriveLetterData )
      {
        CDriveLetterCache::RemovePathLookupEntry(v14, *DriveLetterData);
        SafeRelease<CMtPtLocal>(v15);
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
        v17 = Global_WindowsStorage_Untyped_MountPoint(v16);
        v18 = PathGetDriveNumberW(lpString2);
        CDriveLetterCache::SetLocal((CDriveLetterCache *)(v17 + 264), v18, v9);
      }
      else
      {
        v5 = CMountPoint::_AddMountPointForFolder(v9);
        if ( IsDesktopExplorerProcess() )
        {
          v21 = Global_WindowsStorage_Untyped_MountPoint(v20);
          CRegSupport::RSSetTextValue((CRegSupport *)(v21 + 1176), 0LL, lpString2, &pszStart, 0xFFFFFFFF);
        }
      }
    }
    CMountPoint::Release(v9);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      &Shell32_MountPoint_CreateMtPtLocalWithVolume_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  return (unsigned int)v5;
}
