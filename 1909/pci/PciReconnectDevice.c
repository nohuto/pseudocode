/*
 * XREFs of PciReconnectDevice @ 0x1C0001738
 * Callers:
 *     PciUpdateHardware @ 0x1C00029E0 (PciUpdateHardware.c)
 *     PciAccessRom @ 0x1C001FCF0 (PciAccessRom.c)
 *     PciApplyInitialHacks @ 0x1C003B840 (PciApplyInitialHacks.c)
 * Callees:
 *     ExpressPortObffEnable @ 0x1C00022D0 (ExpressPortObffEnable.c)
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0005D9C (WPP_RECORDER_SF_DD_ea_1C0005D9C.c)
 *     PciEnableSriovDecodes @ 0x1C0020CFC (PciEnableSriovDecodes.c)
 */

__int64 __fastcall PciReconnectDevice(__int64 a1)
{
  int v2; // edx
  __int64 result; // rax
  __int64 v4; // rcx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v2 = *(_DWORD *)(a1 + 32) & 0x1F;
    LOBYTE(v2) = 5;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
      v2,
      6,
      15,
      (__int64)&WPP_b7996009bf9f39a1c382773df3dc768b_Traceguids,
      *(_BYTE *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  }
  result = PciWriteDeviceConfig(a1, a1 + 66, 4LL);
  v4 = *(_QWORD *)(a1 + 184);
  *(_WORD *)(a1 + 66) = 0;
  if ( v4 )
  {
    if ( *(_BYTE *)(v4 + 262) )
    {
      PciEnableSriovDecodes(a1);
      v4 = *(_QWORD *)(a1 + 184);
    }
    result = ExpressPortObffEnable(v4);
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1384), 0x400uLL);
  return result;
}
