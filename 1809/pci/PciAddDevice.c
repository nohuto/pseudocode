/*
 * XREFs of PciAddDevice @ 0x1C00427B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0003AC0 (WPP_RECORDER_SF_d.c)
 *     PciGetHPXParameters @ 0x1C00060F8 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C0006210 (PciGetHPPParameters.c)
 *     WPP_RECORDER_SF_q @ 0x1C00062DC (WPP_RECORDER_SF_q.c)
 *     RtlStringCbPrintfA @ 0x1C000639C (RtlStringCbPrintfA.c)
 *     WPP_RECORDER_SF_qD @ 0x1C0006418 (WPP_RECORDER_SF_qD_ea_1C0006418.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     ExpressDestroyVirtualBridge @ 0x1C0018788 (ExpressDestroyVirtualBridge.c)
 *     PciD3ColdAuxPowerAndTimingAggregationInfoInit @ 0x1C001F750 (PciD3ColdAuxPowerAndTimingAggregationInfoInit.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C00369B8 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciIsExternalFacingPort @ 0x1C0036F1C (PciIsExternalFacingPort.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C003D150 (PciUpdateLegacyHardwareDescription.c)
 *     PciProcessNewBridgedBus @ 0x1C0040F40 (PciProcessNewBridgedBus.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C0042E64 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciAddBusToTree @ 0x1C0042FF8 (PciAddBusToTree.c)
 *     PciFindDeviceInTree @ 0x1C00430AC (PciFindDeviceInTree.c)
 *     PciSendPnpIrp @ 0x1C0043370 (PciSendPnpIrp.c)
 *     PciGetBusHackFlags @ 0x1C0043460 (PciGetBusHackFlags.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C0043514 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciIsHotplugInD3Supported @ 0x1C004362C (PciIsHotplugInD3Supported.c)
 *     PciBusGetSecondaryInterface @ 0x1C00436E8 (PciBusGetSecondaryInterface.c)
 *     PciCreateControlDevice @ 0x1C00449EC (PciCreateControlDevice.c)
 *     PciProcessNewRootBus @ 0x1C0044BFC (PciProcessNewRootBus.c)
 *     PciGetRootBusNumbersFromBootConfig @ 0x1C0044F68 (PciGetRootBusNumbersFromBootConfig.c)
 *     PciRemoveBusFromTree @ 0x1C0057138 (PciRemoveBusFromTree.c)
 */

__int64 __fastcall PciAddDevice(struct _DRIVER_OBJECT *a1, _DEVICE_OBJECT *a2)
{
  int BusHackFlags; // edi
  _DWORD *DeviceExtension; // rbx
  PDEVICE_OBJECT v5; // rax
  bool v6; // zf
  _DWORD *v7; // rdi
  __int64 v8; // r14
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // edi
  __int64 v14; // rax
  _DEVICE_OBJECT *v15; // rcx
  char **v16; // rcx
  _QWORD *v17; // rcx
  __int64 v18; // rax
  void (__fastcall *v19)(_QWORD, char *); // rax
  int Default; // eax
  int v21; // edx
  int DeviceCharacteristics; // [rsp+20h] [rbp-A9h]
  char v23; // [rsp+40h] [rbp-89h] BYREF
  bool v24; // [rsp+41h] [rbp-88h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+48h] [rbp-81h] BYREF
  __int64 v26; // [rsp+50h] [rbp-79h] BYREF
  unsigned int v27; // [rsp+58h] [rbp-71h] BYREF
  HANDLE DeviceRegKey; // [rsp+60h] [rbp-69h] BYREF
  __int16 v29; // [rsp+68h] [rbp-61h] BYREF
  GUID *v30; // [rsp+70h] [rbp-59h]
  int v31; // [rsp+78h] [rbp-51h]
  _DWORD *v32; // [rsp+80h] [rbp-49h]
  __int64 v33; // [rsp+88h] [rbp-41h]
  __int64 v34; // [rsp+B0h] [rbp-19h] BYREF
  int v35; // [rsp+B8h] [rbp-11h]
  int v36; // [rsp+BCh] [rbp-Dh]
  __int64 v37; // [rsp+C0h] [rbp-9h]
  char v38; // [rsp+C8h] [rbp-1h]
  int v39; // [rsp+CCh] [rbp+3h]
  char pszDest[16]; // [rsp+D0h] [rbp+7h] BYREF

  SourceDevice = 0LL;
  BusHackFlags = IoCreateDevice(a1, 0x4B8u, 0LL, 0x2Au, 0, 0, &SourceDevice);
  if ( BusHackFlags >= 0 )
  {
    DeviceExtension = SourceDevice->DeviceExtension;
    memset(DeviceExtension, 0, 0x4B8uLL);
    *DeviceExtension = 1114202960;
    *((_QWORD *)DeviceExtension + 27) = SourceDevice;
    *((_QWORD *)DeviceExtension + 29) = a2;
    DeviceExtension[77] = 1;
    DeviceExtension[144] = 12;
    KeInitializeEvent((PRKEVENT)DeviceExtension + 5, SynchronizationEvent, 1u);
    KeInitializeEvent((PRKEVENT)DeviceExtension + 6, SynchronizationEvent, 1u);
    KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 64);
    KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 65);
    KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 66);
    KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 67);
    KeInitializeEvent((PRKEVENT)DeviceExtension + 23, NotificationEvent, 0);
    IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 6), 0x42696350u, 0, 0, 0x20u);
    *((_QWORD *)DeviceExtension + 61) = DeviceExtension + 120;
    *((_QWORD *)DeviceExtension + 60) = DeviceExtension + 120;
    *((_QWORD *)DeviceExtension + 63) = DeviceExtension + 124;
    *((_QWORD *)DeviceExtension + 62) = DeviceExtension + 124;
    v34 = 48LL;
    v36 = 200;
    pszDest[0] = 0;
    v39 = 16;
    v37 = 0LL;
    v38 = 0;
    v35 = 1024;
    RtlStringCbPrintfA(pszDest, 0x10uLL, "FDO %x", _InterlockedIncrement(&dword_1C002D710));
    BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v34, DeviceExtension + 202);
    if ( BusHackFlags >= 0 )
    {
      WPP_RECORDER_SF_q(
        *((_QWORD *)DeviceExtension + 101),
        4u,
        2u,
        0xAu,
        (__int64)&WPP_c9936893665f302cdcc1b4f4a0a29cd2_Traceguids,
        a2);
      v5 = IoAttachDeviceToDeviceStack(SourceDevice, a2);
      *((_QWORD *)DeviceExtension + 28) = v5;
      if ( v5 )
      {
        *((_QWORD *)DeviceExtension + 85) |= 0x100uLL;
        *(_QWORD *)(DeviceExtension + 1) = 0LL;
        DeviceExtension[152] = 1;
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 85, 0x800000uLL);
        BusHackFlags = PciGetBusHackFlags(DeviceExtension, DeviceExtension + 172);
        if ( BusHackFlags >= 0 )
        {
          v6 = (PciSystemWideHackFlags & 0x4000) == 0;
          v7 = DeviceExtension + 87;
          DeviceExtension[87] = 0;
          if ( v6 )
          {
            v29 = 2075;
            v30 = &GUID_D3COLD_SUPPORT_INTERFACE;
            v31 = 65608;
            v32 = DeviceExtension + 204;
            v33 = 0LL;
            if ( (int)PciSendPnpIrp(a2, &v29) >= 0
              && (*((int (__fastcall **)(_QWORD, __int64, _DWORD *))DeviceExtension + 107))(
                   *((_QWORD *)DeviceExtension + 103),
                   1LL,
                   DeviceExtension + 87) < 0 )
            {
              *v7 = 0;
            }
          }
          PciFindDeviceInTree(a2, &v26, &v27);
          v8 = v26;
          if ( v26 )
          {
            if ( !*v7 )
            {
              if ( *(int *)(v26 + 348) > 1 )
                *v7 = 4;
              else
                *v7 = 1;
            }
            *((_QWORD *)DeviceExtension + 11) = *(_QWORD *)(v8 + 88);
            PciAddBusToTree(DeviceExtension, v8);
            BusHackFlags = PciProcessNewBridgedBus((__int64)DeviceExtension, v27);
            if ( BusHackFlags < 0 )
            {
LABEL_75:
              PciRemoveBusFromTree(DeviceExtension);
              goto LABEL_48;
            }
            if ( (*(_QWORD *)(v8 + 680) & 0x1000000000LL) != 0 )
              _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 85, 0x1000000000uLL);
            PciBusGetSecondaryInterface(DeviceExtension);
            if ( (unsigned __int8)PciIsHotplugInD3Supported(DeviceExtension) )
              _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 85, 0x2000000uLL);
            if ( (unsigned __int8)PciIsFundamentalDeviceResetTriggeredOnD3ToD0(DeviceExtension) )
            {
              _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 85, 0x80000000uLL);
              v18 = *((_QWORD *)DeviceExtension + 7);
              if ( v18 && !*(_QWORD *)(v18 + 96) )
                PoDirectedDripsSetDeviceFlags(*((_QWORD *)DeviceExtension + 29), 1LL);
              v19 = (void (__fastcall *)(_QWORD, char *))*((_QWORD *)DeviceExtension + 108);
              v23 = 0;
              if ( v19 )
              {
                v19(*((_QWORD *)DeviceExtension + 103), &v23);
                if ( v23 )
                  _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 85, 0x400000000uLL);
              }
            }
            if ( *(_QWORD *)(*((_QWORD *)DeviceExtension + 12) + 704LL) && PciIsExternalFacingPort(DeviceExtension) )
            {
              (*(void (__fastcall **)(_QWORD))(*((_QWORD *)DeviceExtension + 12) + 704LL))(*(_QWORD *)(*((_QWORD *)DeviceExtension + 12) + 696LL));
              _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 85, 0x20000000uLL);
              *(_DWORD *)(*((_QWORD *)DeviceExtension + 12) + 664LL) |= 0x800000u;
            }
            WPP_RECORDER_SF_qD(*((_QWORD *)DeviceExtension + 101), v9, v10, v11, DeviceCharacteristics);
LABEL_23:
            if ( (int)PciGetHPXParameters((__int64)DeviceExtension) < 0 )
              PciGetHPPParameters((__int64)DeviceExtension);
            if ( DeviceExtension[60] == 3
              && ((*(_DWORD *)(*((_QWORD *)DeviceExtension + 11) + 72LL) & 4) != 0
               || (PciSystemWideHackFlags & 0x80u) != 0)
              && *((_QWORD *)DeviceExtension + 12) )
            {
              v12 = 8;
            }
            else
            {
              v12 = 11;
            }
            DeviceExtension[146] = v12;
            RtlInitializeBitMap((PRTL_BITMAP)DeviceExtension + 16, DeviceExtension + 68, 0x100u);
            RtlClearAllBits((PRTL_BITMAP)DeviceExtension + 16);
            RtlSetBits((PRTL_BITMAP)DeviceExtension + 16, 0, (unsigned __int8)DeviceExtension[61] + 1);
            if ( (DeviceExtension[61] & 0xFFFF00) != 0
              || (BusHackFlags = PciUpdateLegacyHardwareDescription((__int64)DeviceExtension), BusHackFlags >= 0) )
            {
              RtlInitializeBitMap((PRTL_BITMAP)(DeviceExtension + 42), DeviceExtension + 46, 0x100u);
              if ( IoOpenDeviceRegistryKey(*((PDEVICE_OBJECT *)DeviceExtension + 29), 2u, 0x1F0000u, &DeviceRegKey) < 0 )
                *((_QWORD *)DeviceExtension + 85) |= 0x200000uLL;
              else
                ZwClose(DeviceRegKey);
              if ( _InterlockedIncrement(&PciCreateControlDeviceCount) != 1
                || (BusHackFlags = PciCreateControlDevice(), BusHackFlags >= 0) )
              {
                if ( (unsigned __int8)PciIsD3ColdAuxPowerAndTimingSupported(SourceDevice) )
                  PciD3ColdAuxPowerAndTimingAggregationInfoInit((__int64)DeviceExtension);
                SourceDevice->Flags &= ~0x80u;
                return 0LL;
              }
              Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
              LOBYTE(v21) = 4;
              WPP_RECORDER_SF_d(
                Default,
                v21,
                2,
                13,
                (__int64)&WPP_c9936893665f302cdcc1b4f4a0a29cd2_Traceguids,
                BusHackFlags);
            }
            goto LABEL_75;
          }
          BusHackFlags = PciProcessNewRootBus(DeviceExtension);
          if ( BusHackFlags >= 0 )
          {
            PciGetRootBusNumbersFromBootConfig(
              *((_QWORD *)DeviceExtension + 11),
              DeviceExtension + 61,
              DeviceExtension + 62);
            RtlInitializeBitMap(
              (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 11) + 80LL),
              (PULONG)(*((_QWORD *)DeviceExtension + 11) + 96LL),
              0x101u);
            RtlClearAllBits((PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 11) + 80LL));
            RtlSetBits(
              (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 11) + 80LL),
              0,
              (unsigned __int8)DeviceExtension[61] + 1);
            RtlSetBits(
              (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 11) + 80LL),
              (unsigned __int8)DeviceExtension[62] + 1,
              *(_DWORD *)(*((_QWORD *)DeviceExtension + 11) + 80LL) - (unsigned __int8)DeviceExtension[62] - 1);
            if ( RtlAreBitsClear(
                   (PRTL_BITMAP)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 11) + 8LL) + 40LL),
                   (unsigned __int8)DeviceExtension[61],
                   DeviceExtension[62] - DeviceExtension[61] + 1)
              || (PciSystemWideHackFlags & 8) != 0 )
            {
              RtlSetBits(
                (PRTL_BITMAP)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 11) + 8LL) + 40LL),
                (unsigned __int8)DeviceExtension[61],
                (unsigned __int8)DeviceExtension[62] - (unsigned __int8)DeviceExtension[61] + 1);
              if ( (*(_DWORD *)(*((_QWORD *)DeviceExtension + 11) + 1584LL) & 1) == 0 )
              {
                if ( (int)PciEvaluateDsmMethodForDelayOnSxResume(*((_QWORD *)DeviceExtension + 27), &v24) < 0 || v24 )
                  _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 11) + 1584LL), 2u);
                else
                  _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 11) + 1584LL), 0xFFFFFFFD);
                _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 11) + 1584LL), 1u);
              }
              PciAddBusToTree(DeviceExtension, 0LL);
              goto LABEL_23;
            }
            BusHackFlags = -1073741823;
          }
        }
      }
      else
      {
        v14 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
        WPP_RECORDER_SF_q(v14, 2u, 2u, 0xBu, (__int64)&WPP_c9936893665f302cdcc1b4f4a0a29cd2_Traceguids, a2);
        BusHackFlags = -1073741810;
      }
    }
LABEL_48:
    v15 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 28);
    if ( v15 )
      IoDetachDevice(v15);
    v16 = (char **)*((_QWORD *)DeviceExtension + 12);
    if ( v16 )
    {
      if ( v16[84] )
      {
        ExpressDestroyVirtualBridge(v16[84]);
        *(_QWORD *)(*((_QWORD *)DeviceExtension + 12) + 672LL) = 0LL;
        v16 = (char **)*((_QWORD *)DeviceExtension + 12);
      }
      ExFreePoolWithTag(v16, 0x42696350u);
      *((_QWORD *)DeviceExtension + 12) = 0LL;
    }
    v17 = (_QWORD *)*((_QWORD *)DeviceExtension + 11);
    if ( v17 && (_DWORD *)v17[2] == DeviceExtension )
    {
      ExFreePoolWithTag(v17, 0x42696350u);
      *((_QWORD *)DeviceExtension + 11) = 0LL;
    }
  }
  if ( SourceDevice )
    IoDeleteDevice(SourceDevice);
  return (unsigned int)BusHackFlags;
}
