/*
 * XREFs of PciPreScanUpdateAncestorSubordinateBuses @ 0x1C004B824
 * Callers:
 *     PciPreScanFindAvailableBusNumberRange @ 0x1C004B740 (PciPreScanFindAvailableBusNumberRange.c)
 * Callees:
 *     WPP_RECORDER_SF_DqD @ 0x1C0017A70 (WPP_RECORDER_SF_DqD.c)
 *     PciExtendBusNumberRange @ 0x1C0058BC4 (PciExtendBusNumberRange.c)
 */

__int64 __fastcall PciPreScanUpdateAncestorSubordinateBuses(__int64 a1, unsigned __int8 a2)
{
  __int64 v4; // rbx
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  if ( a1 )
  {
    v4 = a1;
    do
    {
      if ( !*(_QWORD *)(v4 + 144) )
        break;
      result = *(unsigned int *)(v4 + 296);
      v6 = a2;
      if ( a2 <= (unsigned int)(unsigned __int8)result )
        break;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LODWORD(v8) = a2 | *(_DWORD *)(v4 + 292) & 0xFFFF00;
        LODWORD(v7) = *(_DWORD *)(v4 + 292);
        WPP_RECORDER_SF_DqD(
          *(_QWORD *)(a1 + 856),
          a2,
          4u,
          0x19u,
          (__int64)&WPP_00dc8f3dbb23362e60fc800341cd9e60_Traceguids,
          v7,
          v4,
          v8);
      }
      LOBYTE(v6) = a2;
      result = PciExtendBusNumberRange(*(_QWORD *)(v4 + 144), v6);
      v4 = *(_QWORD *)(v4 + 104);
    }
    while ( v4 );
  }
  return result;
}
