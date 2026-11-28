/*
 * XREFs of PciPreScanUpdateAncestorSubordinateBuses @ 0x1C004FCF8
 * Callers:
 *     PciPreScanFindAvailableBusNumberRange @ 0x1C004FC0C (PciPreScanFindAvailableBusNumberRange.c)
 * Callees:
 *     WPP_RECORDER_SF_DqD @ 0x1C001C7B4 (WPP_RECORDER_SF_DqD.c)
 *     PciExtendBusNumberRange @ 0x1C00605CC (PciExtendBusNumberRange.c)
 */

__int64 __fastcall PciPreScanUpdateAncestorSubordinateBuses(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v4; // rbx
  __int64 result; // rax
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+38h] [rbp-10h]

  if ( a1 )
  {
    v2 = (unsigned __int8)a2;
    v4 = a1;
    do
    {
      if ( !*(_QWORD *)(v4 + 144) )
        break;
      result = *(unsigned int *)(v4 + 296);
      if ( v2 <= (unsigned __int8)result )
        break;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LODWORD(v7) = v2 | *(_DWORD *)(v4 + 292) & 0xFFFF00;
        LODWORD(v6) = *(_DWORD *)(v4 + 292);
        WPP_RECORDER_SF_DqD(
          *(_QWORD *)(a1 + 864),
          a2,
          4u,
          0x19u,
          (__int64)&WPP_6f4e4a07d7583a2eb6d1ad1e47d18375_Traceguids,
          v6,
          v4,
          v7);
      }
      LOBYTE(a2) = v2;
      result = PciExtendBusNumberRange(*(_QWORD *)(v4 + 144), a2);
      v4 = *(_QWORD *)(v4 + 104);
    }
    while ( v4 );
  }
  return result;
}
