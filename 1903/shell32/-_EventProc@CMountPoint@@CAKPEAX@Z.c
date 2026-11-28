/*
 * XREFs of ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800EB160
 * Callers:
 *     <none>
 * Callees:
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1800EAE94 (-_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z.c)
 *     ??$HardwareEvent@AEAK@FileExplorerTelemetry@@SAXAEAK@Z @ 0x1800EB238 (--$HardwareEvent@AEAK@FileExplorerTelemetry@@SAXAEAK@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800EBB14 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x1800EC7D0 (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 *     ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x1800ECBCC (-_CloseAutoplayPrompt@@YAXPEBG@Z.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     ?_InvokeDeviceNotificationCallbacks@CMountPoint@@CAJPEBUtagHWDEVICEINFO@@K@Z @ 0x18042F544 (-_InvokeDeviceNotificationCallbacks@CMountPoint@@CAJPEBUtagHWDEVICEINFO@@K@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x18042F6B8 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x18042F8FC (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z @ 0x18042F9E0 (-_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z @ 0x18042FB98 (-_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z.c)
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x18042FDA4 (-_VolumeRemoved@CMountPoint@@CAJPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::_EventProc(WCHAR *a1)
{
  int *v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // rax
  unsigned int v5; // edx
  int v6; // ecx
  __int64 v7; // rcx
  int v9; // ecx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &Shell32_MountPoint_SHHardwareEvent_Start);
  v2 = (int *)(a1 + 2);
  FileExplorerTelemetry::HardwareEvent<unsigned long &>(a1 + 2);
  v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
  v6 = 0;
  if ( *(_DWORD *)(v4 + 1108) && *v2 )
  {
    if ( (unsigned int)*v2 > 2 )
    {
      switch ( *v2 )
      {
        case 256:
        case 512:
          CMountPoint::_VolumeMountingEvent(a1 + 6, *v2);
          CMountPoint::NotifyDeviceUpdateLocations(v9);
          break;
        case 4:
          CMountPoint::_VolumeRemoved(a1 + 6);
          break;
        case 8:
          CMountPoint::_MountPointAdded(a1 + 6, a1 + 266);
          break;
        case 16:
          CMountPoint::_MountPointRemoved(a1 + 6);
          break;
        case 2048:
          CMountPoint::_NotifyPreparingEject(0LL);
          break;
        case 4096:
          CMountPoint::_NotifyBackgroundFormat(0LL);
          break;
      }
    }
    else
    {
      LOBYTE(v6) = *v2 == 1;
      CMountPoint::_VolumeAddedOrUpdated(v6, (struct tagVOLUMEINFO2 *)(a1 + 6));
    }
  }
  if ( *v2 == 32 || *v2 == 64 || *v2 == 128 )
  {
    if ( *v2 != 32 )
    {
      if ( *v2 != 128 )
      {
LABEL_30:
        CMountPoint::NotifyDeviceUpdateLocations(v6);
        goto LABEL_10;
      }
      _CloseAutoplayPrompt(a1 + 8);
    }
    CMountPoint::_InvokeDeviceNotificationCallbacks((const struct tagHWDEVICEINFO *)(a1 + 6), v5);
    goto LABEL_30;
  }
LABEL_10:
  VirtualFree(a1, 0LL, 0x8000u);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v7, &Shell32_MountPoint_SHHardwareEvent_Stop);
  return 0LL;
}
