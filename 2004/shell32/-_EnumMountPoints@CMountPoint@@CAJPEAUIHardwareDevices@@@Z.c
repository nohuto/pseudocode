/*
 * XREFs of ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18039C0F4
 * Callers:
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x18039C63C (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x18003A9E0 (IsDesktopExplorerProcess.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1800F88C0 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z @ 0x1800F8B54 (-_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800F98E0 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800F9A34 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800F9F9C (-Release@CVolume@@QEAAKXZ.c)
 *     ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800FAD28 (-_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x18043EE08 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMountPoint::_EnumMountPoints(struct IHardwareDevices *a1)
{
  int v2; // edi
  LPCWSTR *VolumeByID; // rax
  __int64 v4; // r8
  CVolume *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpString2; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF

  if ( IsDesktopExplorerProcess() )
  {
    v11 = 0LL;
    v2 = (*(__int64 (__fastcall **)(struct IHardwareDevices *, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, &v11);
    if ( v2 >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, LPVOID *, LPCWSTR *))(*(_QWORD *)v11 + 24LL))(
                 v11,
                 &pv,
                 &lpString2) )
      {
        VolumeByID = CMtPtLocal::_GetVolumeByID(lpString2);
        v5 = (CVolume *)VolumeByID;
        if ( VolumeByID )
        {
          CMtPtLocal::_CreateMtPtLocalWithVolume((WCHAR *)pv, (struct CVolume *)VolumeByID, v4);
          CVolume::Release(v5);
        }
        if ( !CMountPoint::IsDriveLetter((const unsigned __int16 *)pv) )
        {
          v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
          CRegSupport::RSSetTextValue(
            (CRegSupport *)(v7 + 1176),
            0LL,
            (const unsigned __int16 *)pv,
            &pszStart,
            0xFFFFFFFF);
        }
        CoTaskMemFree(pv);
        CoTaskMemFree((LPVOID)lpString2);
      }
    }
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  else
  {
    v2 = CMountPoint::_EnumMountPointsNonPrimaryProcess(0LL);
  }
  CMountPoint::_HandleSubstDrives(0LL);
  return (unsigned int)v2;
}
