/*
 * XREFs of PciFixupBridgeBusNumbers @ 0x1C003B988
 * Callers:
 *     PciScanBus @ 0x1C003BB20 (PciScanBus.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0001CE8 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x1C0002770 (PciReadSlotConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0005D9C (WPP_RECORDER_SF_DD_ea_1C0005D9C.c)
 */

unsigned int *__fastcall PciFixupBridgeBusNumbers(__int64 a1)
{
  unsigned int *result; // rax
  int v3; // edx
  unsigned int *v4; // rax
  unsigned __int8 v5; // [rsp+50h] [rbp+8h] BYREF
  char v6; // [rsp+58h] [rbp+10h] BYREF
  char v7; // [rsp+60h] [rbp+18h] BYREF

  result = *(unsigned int **)(a1 + 144);
  if ( result )
  {
    PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)result + 104LL), result[2], &v5, 0x19u, 1u);
    result = (unsigned int *)*(unsigned int *)(a1 + 292);
    v3 = v5;
    if ( v5 != (unsigned __int8)result )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LOBYTE(v3) = 3;
        WPP_RECORDER_SF_DD(
          *(_QWORD *)(a1 + 856),
          v3,
          2,
          30,
          (__int64)&WPP_3634871c593a3c5778a1f2aa602db106_Traceguids,
          v5,
          *(_DWORD *)(a1 + 292));
      }
      v4 = *(unsigned int **)(a1 + 144);
      v6 = *(_BYTE *)(*(_QWORD *)(a1 + 104) + 292LL);
      PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v4 + 104LL), v4[2], (__int64)&v6, 0x18u, 1);
      v5 = *(_BYTE *)(a1 + 292);
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 144) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 144) + 8LL),
        (__int64)&v5,
        0x19u,
        1);
      v7 = *(_BYTE *)(a1 + 296);
      return (unsigned int *)PciWriteSlotConfig(
                               *(_QWORD *)(**(_QWORD **)(a1 + 144) + 104LL),
                               *(_DWORD *)(*(_QWORD *)(a1 + 144) + 8LL),
                               (__int64)&v7,
                               0x1Au,
                               1);
    }
  }
  return result;
}
