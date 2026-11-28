/*
 * XREFs of PciAreBusNumbersConfigured @ 0x1C00506B8
 * Callers:
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

char __fastcall PciAreBusNumbersConfigured(__int64 a1, unsigned __int8 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  unsigned int v4; // r14d
  unsigned __int8 v6; // cl
  int v8; // esi
  ULONG v9; // edi
  ULONG v10; // ebx

  v4 = *(_DWORD *)(a1 + 292);
  if ( a2 == (_BYTE)v4 && a3 > a2 && a4 >= a3 )
  {
    v6 = *(_BYTE *)(a1 + 296);
    if ( a4 <= v6 )
      return 1;
    if ( !*(_QWORD *)(a1 + 144) && (PciSystemWideHackFlags & 2) != 0 )
    {
      v8 = a4;
      v9 = a4 - v6;
      v10 = v6 + 1;
      RtlAreBitsClear((PRTL_BITMAP)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 40LL), v10, v9);
      RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 40LL), v10, v9);
      *(_DWORD *)(a1 + 296) = v8 | ((unsigned __int16)(v4 >> 8) << 8);
      return 1;
    }
  }
  return 0;
}
