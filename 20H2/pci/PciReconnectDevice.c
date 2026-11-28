/*
 * XREFs of PciReconnectDevice @ 0x1C000410C
 * Callers:
 *     PciProbeForRequirements @ 0x1C00040C0 (PciProbeForRequirements.c)
 *     PciUpdateHardware @ 0x1C00041F0 (PciUpdateHardware.c)
 *     PciAccessRom @ 0x1C0026540 (PciAccessRom.c)
 *     PciApplyInitialHacks @ 0x1C0055130 (PciApplyInitialHacks.c)
 * Callees:
 *     ExpressPortObffEnable @ 0x1C0004A9C (ExpressPortObffEnable.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0006E8C (WPP_RECORDER_SF_DD.c)
 *     PciWriteDeviceConfig @ 0x1C000B5E0 (PciWriteDeviceConfig.c)
 *     PciEnableSriovDecodes @ 0x1C0027584 (PciEnableSriovDecodes.c)
 */

__int64 __fastcall PciReconnectDevice(__int64 a1)
{
  int v2; // edx
  __int64 result; // rax
  __int64 v4; // rcx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v2 = *(_DWORD *)(a1 + 32) & 0x1F;
    LOBYTE(v2) = 5;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      v2,
      6,
      15,
      (__int64)&WPP_73613b36c3ae3450f641cc8daeb8aeb3_Traceguids,
      *(_BYTE *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  }
  result = PciWriteDeviceConfig(a1, a1 + 66, 4LL, 2LL);
  v4 = *(_QWORD *)(a1 + 200);
  *(_WORD *)(a1 + 66) = 0;
  if ( v4 )
  {
    if ( *(_BYTE *)(v4 + 388) )
    {
      PciEnableSriovDecodes(a1);
      v4 = *(_QWORD *)(a1 + 200);
    }
    result = ExpressPortObffEnable(v4);
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x400uLL);
  return result;
}
