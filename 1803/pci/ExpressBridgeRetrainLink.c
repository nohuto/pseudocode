/*
 * XREFs of ExpressBridgeRetrainLink @ 0x1C0011D38
 * Callers:
 *     PciPowerUpDevice @ 0x1C0001378 (PciPowerUpDevice.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C004F744 (ExpressBridgeEnableCommonClockConfiguration.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0006ACC (PciWriteSlotConfig.c)
 *     ExpressBridgeStallForLinkRetrain @ 0x1C0011E34 (ExpressBridgeStallForLinkRetrain.c)
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x1C0011ED4 (ExpressEnableDisableDownstreamLinkStatesForRetrain.c)
 */

__int64 __fastcall ExpressBridgeRetrainLink(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int16 v5; // [rsp+40h] [rbp+8h] BYREF

  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) == 0 )
  {
    v2 = a1 + 1264;
    if ( (*(_WORD *)(a1 + 1264) & 0x40) != 0 )
    {
      v5 = *(_WORD *)(a1 + 1264);
      ExpressEnableDisableDownstreamLinkStatesForRetrain(a1, 0LL);
      v5 &= 0xFFFCu;
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (__int64)&v5,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
        2);
      ExpressBridgeStallForLinkRetrain(a1);
      v5 |= 0x20u;
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (__int64)&v5,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
        2);
      ExpressBridgeStallForLinkRetrain(a1);
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        v2,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
        2);
      LOBYTE(v3) = 1;
      ExpressEnableDisableDownstreamLinkStatesForRetrain(a1, v3);
    }
  }
  return 0LL;
}
