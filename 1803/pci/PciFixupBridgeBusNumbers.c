/*
 * XREFs of PciFixupBridgeBusNumbers @ 0x1C0037198
 * Callers:
 *     PciScanBus @ 0x1C00371F0 (PciScanBus.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0003D60 (PciReadSlotConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0006518 (WPP_RECORDER_SF_DD_ea_1C0006518.c)
 *     PciWriteSlotConfig @ 0x1C0006ACC (PciWriteSlotConfig.c)
 */

__int64 __fastcall PciFixupBridgeBusNumbers(__int64 a1)
{
  __int64 result; // rax
  unsigned int *v3; // rax
  unsigned __int8 v4; // [rsp+50h] [rbp+8h] BYREF
  char v5; // [rsp+58h] [rbp+10h] BYREF
  char v6; // [rsp+60h] [rbp+18h] BYREF

  result = *(_QWORD *)(a1 + 96);
  if ( result )
  {
    PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)result + 56LL), *(_DWORD *)(result + 8), &v4, 0x19u, 1u);
    result = (unsigned __int8)*(_DWORD *)(a1 + 244);
    if ( v4 != (_DWORD)result )
    {
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(a1 + 776),
        3u,
        2u,
        0x1Eu,
        (__int64)&WPP_f5948f08ee8a39a2743b6ef53db57e7a_Traceguids,
        v4,
        (unsigned __int8)*(_DWORD *)(a1 + 244));
      v3 = *(unsigned int **)(a1 + 96);
      v5 = *(_BYTE *)(*(_QWORD *)(a1 + 56) + 244LL);
      PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v3 + 56LL), v3[2], (__int64)&v5, 0x18u, 1);
      v4 = *(_BYTE *)(a1 + 244);
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 96) + 56LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 96) + 8LL),
        (__int64)&v4,
        0x19u,
        1);
      v6 = *(_BYTE *)(a1 + 248);
      return PciWriteSlotConfig(
               *(_QWORD *)(**(_QWORD **)(a1 + 96) + 56LL),
               *(_DWORD *)(*(_QWORD *)(a1 + 96) + 8LL),
               (__int64)&v6,
               0x1Au,
               1);
    }
  }
  return result;
}
