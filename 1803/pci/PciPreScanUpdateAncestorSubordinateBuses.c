/*
 * XREFs of PciPreScanUpdateAncestorSubordinateBuses @ 0x1C00556B4
 * Callers:
 *     PciPreScanBus @ 0x1C0044180 (PciPreScanBus.c)
 * Callees:
 *     WPP_RECORDER_SF_DqD @ 0x1C001699C (WPP_RECORDER_SF_DqD.c)
 *     PciExtendBusNumberRange @ 0x1C0051338 (PciExtendBusNumberRange.c)
 */

void __fastcall PciPreScanUpdateAncestorSubordinateBuses(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // si
  unsigned int v3; // ebp
  __int64 v5; // rbx
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+38h] [rbp-10h]

  if ( a1 )
  {
    v2 = a2;
    v3 = (unsigned __int8)a2;
    v5 = a1;
    do
    {
      if ( !*(_QWORD *)(v5 + 96) )
        break;
      if ( v3 <= (unsigned __int8)*(_DWORD *)(v5 + 248) )
        break;
      LODWORD(v7) = v3 | *(_DWORD *)(v5 + 244) & 0xFFFF00;
      LODWORD(v6) = *(_DWORD *)(v5 + 244);
      WPP_RECORDER_SF_DqD(
        *(_QWORD *)(a1 + 776),
        a2,
        4u,
        0x1Au,
        (__int64)&WPP_d804cf5be1c432c215df7daedaf29932_Traceguids,
        v6,
        v5,
        v7);
      PciExtendBusNumberRange(*(_QWORD *)(v5 + 96), v2);
      v5 = *(_QWORD *)(v5 + 56);
    }
    while ( v5 );
  }
}
