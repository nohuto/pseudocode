/*
 * XREFs of PciIoArbiter_AddAllocation @ 0x1C0043650
 * Callers:
 *     <none>
 * Callees:
 *     RtlAddRange_0 @ 0x1C000B0D9 (RtlAddRange_0.c)
 *     ArbAddAllocation @ 0x1C0043710 (ArbAddAllocation.c)
 */

char __fastcall PciIoArbiter_AddAllocation(__int64 a1, __int64 a2)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int16 v8; // ax
  unsigned __int64 v9; // rcx
  unsigned __int64 i; // rsi
  __int16 v11; // cx
  __int64 v12; // rbp
  unsigned __int64 v13; // rsi
  _OWORD v15[4]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v16; // [rsp+80h] [rbp-18h]

  v4 = *(_OWORD *)(a2 + 16);
  v15[0] = *(_OWORD *)a2;
  v5 = *(_OWORD *)(a2 + 32);
  v15[1] = v4;
  v6 = *(_OWORD *)(a2 + 48);
  v15[2] = v5;
  v7 = *(_OWORD *)(a2 + 64);
  v15[3] = v6;
  v16 = v7;
  LOBYTE(v8) = *(_BYTE *)(a2 + 72) & 0xC;
  if ( (_BYTE)v8 == 12 && *(_QWORD *)a2 < 0xFFFFuLL )
  {
    v9 = *(_QWORD *)(a2 + 8);
    for ( i = *(_QWORD *)&v15[0]; i < v9; *(_QWORD *)&v15[0] = i )
    {
      if ( i >= 0xFFFF )
        break;
      *((_QWORD *)&v15[0] + 1) = v9 - i < 0xFF ? v9 : i + 255;
      LOBYTE(v8) = ArbAddAllocation(a1, v15);
      v9 = *(_QWORD *)(a2 + 8);
      i += 1024LL;
    }
  }
  else
  {
    RtlAddRange_0(
      *(PRTL_RANGE_LIST *)(a1 + 48),
      *(_QWORD *)a2,
      *(_QWORD *)(a2 + 8),
      *(_BYTE *)(a2 + 66),
      2 * (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 36LL) & 1) + 1,
      0LL,
      *(PVOID *)(*(_QWORD *)(a2 + 32) + 32LL));
    v8 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL);
    if ( (v8 & 0xC) != 0 )
    {
      v11 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL) & 4;
      if ( (v8 & 0x20) == 0 )
        BYTE2(v16) |= 0x10u;
      v12 = 1024LL;
      LOBYTE(v8) = 0;
      if ( !v11 )
        v12 = 4096LL;
      v13 = v12 + *(_QWORD *)&v15[0];
      for ( *(_QWORD *)&v15[0] = v13; v13 <= 0xFFFF; *(_QWORD *)&v15[0] = v13 )
      {
        *((_QWORD *)&v15[0] + 1) = v13 + *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) - 1LL;
        LOBYTE(v8) = ArbAddAllocation(a1, v15);
        v13 += v12;
      }
    }
  }
  return v8;
}
