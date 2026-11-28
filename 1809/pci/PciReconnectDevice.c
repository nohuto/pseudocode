/*
 * XREFs of PciReconnectDevice @ 0x1C0016B68
 * Callers:
 *     PciUpdateHardware @ 0x1C0005550 (PciUpdateHardware.c)
 *     PciAccessRom @ 0x1C001F490 (PciAccessRom.c)
 *     PciApplyInitialHacks @ 0x1C0040B84 (PciApplyInitialHacks.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C000323C (WPP_RECORDER_SF_DD.c)
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     ExpressPortObffEnable @ 0x1C0005F98 (ExpressPortObffEnable.c)
 *     PciEnableSriovDecodes @ 0x1C0020430 (PciEnableSriovDecodes.c)
 */

void __fastcall PciReconnectDevice(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // [rsp+28h] [rbp-20h]
  int v4; // [rsp+30h] [rbp-18h]

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v4 = (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5;
    v3 = *(_DWORD *)(a1 + 28) & 0x1F;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL),
      5u,
      6u,
      0xFu,
      (__int64)&WPP_1ab26348d7bb3827b155b649d4023739_Traceguids,
      v3,
      v4);
  }
  PciWriteDeviceConfig(a1, a1 + 62, 4u, 2);
  v2 = *(_QWORD *)(a1 + 136);
  *(_WORD *)(a1 + 62) = 0;
  if ( v2 )
  {
    if ( *(_BYTE *)(v2 + 254) )
    {
      PciEnableSriovDecodes(a1);
      v2 = *(_QWORD *)(a1 + 136);
    }
    ExpressPortObffEnable((int *)v2);
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1336), 0x400uLL);
}
