/*
 * XREFs of PciAreBusNumbersConfigured @ 0x1C0054F18
 * Callers:
 *     PciProcessNewDevice @ 0x1C0044590 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

char __fastcall PciAreBusNumbersConfigured(__int64 a1, unsigned __int8 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  unsigned int v4; // r14d
  int v6; // ecx
  ULONG v8; // ebx
  int v9; // esi
  ULONG v10; // edi

  v4 = *(_DWORD *)(a1 + 292);
  if ( a2 == (_BYTE)v4 && a3 > a2 && a4 >= a3 )
  {
    v6 = *(unsigned __int8 *)(a1 + 296);
    if ( a4 <= (unsigned __int8)v6 )
      return 1;
    if ( !*(_QWORD *)(a1 + 144) && (PciSystemWideHackFlags & 2) != 0 )
    {
      v8 = v6 + 1;
      v9 = a4;
      v10 = a4 - v6;
      RtlAreBitsClear((PRTL_BITMAP)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 40LL), v6 + 1, v10);
      RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 40LL), v8, v10);
      *(_DWORD *)(a1 + 296) = v9 | ((unsigned __int16)(v4 >> 8) << 8);
      return 1;
    }
  }
  return 0;
}
