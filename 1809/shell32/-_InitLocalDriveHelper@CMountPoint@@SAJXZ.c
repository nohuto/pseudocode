/*
 * XREFs of ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x180364218
 * Callers:
 *     ?FirstHardwareEnumThreadProc@@YAKPEAX@Z @ 0x180363300 (-FirstHardwareEnumThreadProc@@YAKPEAX@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x18036448C (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180026860 (IsDesktopExplorerProcess.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?Create@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z @ 0x1803632C0 (-Create@-$CDPA_Base@VCVolume@@V-$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18036368C (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x180363A94 (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 */

__int64 CMountPoint::_InitLocalDriveHelper(void)
{
  __int64 v0; // rcx
  HRESULT Instance; // ebx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdi
  struct _DPA *v7; // rcx
  struct IHardwareDevices *ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  if ( IsDesktopExplorerProcess() )
    Instance = CoCreateInstance(
                 &CLSID_HardwareDevices,
                 0LL,
                 0x4004u,
                 &GUID_3b0f86b5_8113_439d_b2a3_2766c839d073,
                 (LPVOID *)&ppv);
  else
    Instance = 1;
  if ( Instance >= 0 && !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v0) + 1124) )
  {
    if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v2) + 224)
      || (v4 = Global_WindowsStorage_Untyped_MountPoint(v3),
          CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::Create((HDPA *)(v4 + 224))) )
    {
      Instance = CMountPoint::_EnumVolumes(ppv);
      if ( Instance >= 0 )
      {
        Instance = CMountPoint::_EnumMountPoints(ppv);
        if ( Instance < 0 )
        {
          v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
          v7 = *(struct _DPA **)(v6 + 224);
          if ( v7 )
          {
            g_pfn_DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)DPA_ReleaseCB<CVolume>, 0LL);
            *(_QWORD *)(v6 + 224) = 0LL;
          }
        }
        else
        {
          *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1108) = 1;
        }
      }
    }
    else
    {
      Instance = -2147024882;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return (unsigned int)Instance;
}
