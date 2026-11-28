/*
 * XREFs of PciResetBridge @ 0x1C0017078
 * Callers:
 *     PciUpdateHardware @ 0x1C00029E0 (PciUpdateHardware.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0005D9C (WPP_RECORDER_SF_DD_ea_1C0005D9C.c)
 */

__int64 __fastcall PciResetBridge(__int64 a1)
{
  int v2; // edx
  __int16 v4; // [rsp+58h] [rbp+10h] BYREF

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
      16,
      (__int64)&WPP_b7996009bf9f39a1c382773df3dc768b_Traceguids,
      *(_BYTE *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7);
  }
  PciReadDeviceConfig(a1, &v4, 0x3Eu, 2u);
  v4 |= 0x40u;
  PciWriteDeviceConfig(a1, (__int64)&v4, 0x3Eu, 2);
  KeStallExecutionProcessor(0x64u);
  v4 &= ~0x40u;
  return PciWriteDeviceConfig(a1, (__int64)&v4, 0x3Eu, 2);
}
