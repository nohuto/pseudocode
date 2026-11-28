/*
 * XREFs of ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18036368C
 * Callers:
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x180364218 (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180026860 (IsDesktopExplorerProcess.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800F3EE8 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800F402C (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800F489C (-Release@CVolume@@QEAAKXZ.c)
 *     ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800F51B0 (-_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1803637D0 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z @ 0x180363FDC (-_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x18041DF88 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

__int64 __fastcall CMountPoint::_EnumMountPoints(struct IHardwareDevices *a1)
{
  __int64 v2; // rax
  int v3; // edi
  LPCWSTR *VolumeByID; // rax
  __int64 v5; // r8
  CVolume *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpString2; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  if ( IsDesktopExplorerProcess() )
  {
    v2 = *(_QWORD *)a1;
    v12 = 0LL;
    v3 = (*(__int64 (__fastcall **)(struct IHardwareDevices *, __int64 *))(v2 + 32))(a1, &v12);
    if ( v3 >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, LPVOID *, LPCWSTR *))(*(_QWORD *)v12 + 24LL))(
                 v12,
                 &pv,
                 &lpString2) )
      {
        VolumeByID = CMtPtLocal::_GetVolumeByID(lpString2);
        v6 = (CVolume *)VolumeByID;
        if ( VolumeByID )
        {
          CMtPtLocal::_CreateMtPtLocalWithVolume((WCHAR *)pv, (struct CVolume *)VolumeByID, v5);
          CVolume::Release(v6);
        }
        if ( !CMountPoint::IsDriveLetter((const unsigned __int16 *)pv) )
        {
          v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
          CRegSupport::RSSetTextValue(
            (CRegSupport *)(v8 + 1176),
            0LL,
            (const unsigned __int16 *)pv,
            &pszStart,
            0xFFFFFFFF);
        }
        CoTaskMemFree(pv);
        CoTaskMemFree((LPVOID)lpString2);
      }
    }
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  else
  {
    v3 = CMountPoint::_EnumMountPointsNonPrimaryProcess(0LL);
  }
  CMountPoint::_HandleSubstDrives(0LL);
  return (unsigned int)v3;
}
