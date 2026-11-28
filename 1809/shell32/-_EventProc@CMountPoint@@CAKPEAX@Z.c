/*
 * XREFs of ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800F3BF0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1800F3924 (-_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z.c)
 *     ??$HardwareEvent@AEAK@FileExplorerTelemetry@@SAXAEAK@Z @ 0x1800F3CC8 (--$HardwareEvent@AEAK@FileExplorerTelemetry@@SAXAEAK@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800F45AC (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x1800F5260 (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 *     ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x1800F565C (-_CloseAutoplayPrompt@@YAXPEBG@Z.c)
 *     ?_InvokeDeviceNotificationCallbacks@CMountPoint@@CAJPEBUtagHWDEVICEINFO@@K@Z @ 0x180430EDC (-_InvokeDeviceNotificationCallbacks@CMountPoint@@CAJPEBUtagHWDEVICEINFO@@K@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180431050 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x180431294 (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z @ 0x180431378 (-_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z @ 0x180431530 (-_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z.c)
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x18043173C (-_VolumeRemoved@CMountPoint@@CAJPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::_EventProc(WCHAR *a1, __int64 a2, __int64 a3)
{
  int *v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned int v7; // edx
  int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v12; // ecx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&Shell32_MountPoint_SHHardwareEvent_Start, a3);
  v4 = (int *)(a1 + 2);
  FileExplorerTelemetry::HardwareEvent<unsigned long &>(a1 + 2);
  v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
  v8 = 0;
  if ( *(_DWORD *)(v6 + 1108) && *v4 )
  {
    if ( (unsigned int)*v4 > 2 )
    {
      switch ( *v4 )
      {
        case 256:
        case 512:
          CMountPoint::_VolumeMountingEvent(a1 + 6, *v4);
          CMountPoint::NotifyDeviceUpdateLocations(v12);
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
      LOBYTE(v8) = *v4 == 1;
      CMountPoint::_VolumeAddedOrUpdated(v8, (struct tagVOLUMEINFO2 *)(a1 + 6));
    }
  }
  if ( *v4 == 32 || *v4 == 64 || *v4 == 128 )
  {
    if ( *v4 != 32 )
    {
      if ( *v4 != 128 )
      {
LABEL_30:
        CMountPoint::NotifyDeviceUpdateLocations(v8);
        goto LABEL_10;
      }
      _CloseAutoplayPrompt(a1 + 8);
    }
    CMountPoint::_InvokeDeviceNotificationCallbacks((const struct tagHWDEVICEINFO *)(a1 + 6), v7);
    goto LABEL_30;
  }
LABEL_10:
  VirtualFree(a1, 0LL, 0x8000u);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v9, (__int64)&Shell32_MountPoint_SHHardwareEvent_Stop, v10);
  return 0LL;
}
