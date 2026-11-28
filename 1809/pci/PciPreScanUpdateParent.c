/*
 * XREFs of PciPreScanUpdateParent @ 0x1C0047628
 * Callers:
 *     PciPreScanSubtree @ 0x1C0046940 (PciPreScanSubtree.c)
 * Callees:
 *     PciWriteBusNumsRaw @ 0x1C00168B0 (PciWriteBusNumsRaw.c)
 *     PciPreScanAddBridgeWindowRequirements @ 0x1C0047714 (PciPreScanAddBridgeWindowRequirements.c)
 */

void __fastcall PciPreScanUpdateParent(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  _DWORD *v7; // rcx
  char v8; // si
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  char v11; // al
  char v12; // [rsp+20h] [rbp-18h]
  char v13; // [rsp+28h] [rbp-10h]

  if ( a2 )
  {
    if ( !*(_BYTE *)(a3 + 129) )
    {
      v13 = 0;
      v12 = 0;
      PciWriteBusNumsRaw(a1, *(unsigned int *)(a3 + 68), *(unsigned int *)(a3 + 52), 0, v12, v13);
    }
    v7 = *(_DWORD **)(a2 + 104);
    v8 = 0;
    v9 = *(_QWORD *)(a3 + 104);
    v7[21] += *(unsigned __int8 *)(a3 + 99);
    if ( *(_BYTE *)(a3 + 181) || *(_BYTE *)(a3 + 99) )
      ++v7[20];
    else
      v7[18] += *(unsigned __int8 *)(a3 + 97);
    if ( a4
      && !*(_BYTE *)(a3 + 98)
      && !*(_BYTE *)(a3 + 180)
      && !*(_BYTE *)(a3 + 99)
      && *(_BYTE *)(a3 + 183)
      && *(_DWORD *)(a3 + 176)
      && *(_DWORD *)(a3 + 92) == 6 )
    {
      v8 = 1;
      *(_WORD *)(v9 + 68) = 0;
      *(_BYTE *)(v9 + 70) = 0;
    }
    else
    {
      *(_BYTE *)(a2 + 97) += *(_BYTE *)(a3 + 97);
      *(_BYTE *)(a2 + 99) += *(_BYTE *)(a3 + 99);
      ++*(_BYTE *)(a2 + 96);
      PciPreScanAddBridgeWindowRequirements(a3, a2);
    }
    v10 = *(_QWORD **)(a2 + 24);
    if ( *v10 != a2 + 16 )
      __fastfail(3u);
    *(_QWORD *)a3 = a2 + 16;
    *(_QWORD *)(a3 + 8) = v10;
    *v10 = a3;
    *(_QWORD *)(a2 + 24) = a3;
    if ( v8 )
      --*(_BYTE *)(a2 + 98);
    v11 = *(_BYTE *)(a3 + 137);
    *(_BYTE *)(a3 + 136) = v8;
    *(_BYTE *)(a2 + 137) |= v11;
  }
}
