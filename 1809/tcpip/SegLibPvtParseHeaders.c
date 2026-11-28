/*
 * XREFs of SegLibPvtParseHeaders @ 0x1C01C0A34
 * Callers:
 *     SegLibCreateMultiNbNblClone @ 0x1C01BD5D0 (SegLibCreateMultiNbNblClone.c)
 * Callees:
 *     tcpxsum @ 0x1C00E56B0 (tcpxsum.c)
 */

__int64 __fastcall SegLibPvtParseHeaders(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  char v6; // cl
  unsigned __int16 v7; // r8
  int v8; // edx
  __int16 v9; // ax

  *(_DWORD *)(a1 + 12) = _byteswap_ulong(*(_DWORD *)(a3 + 4));
  v4 = 0;
  *(_BYTE *)(a1 + 27) ^= (*(_BYTE *)(a1 + 27) ^ (2 * *(_BYTE *)(a3 + 13))) & 2;
  v6 = *(_BYTE *)(a1 + 27) ^ (*(_BYTE *)(a1 + 27) ^ (*(_BYTE *)(a3 + 13) >> 1)) & 4;
  *(_BYTE *)(a1 + 27) = v6;
  if ( !*(_WORD *)(a1 + 20) )
    *(_WORD *)(a1 + 20) = *(_WORD *)(a3 + 16);
  if ( (v6 & 1) != 0 )
    goto LABEL_8;
  v7 = 4 * (*(_BYTE *)a2 & 0xF);
  if ( v7 + (unsigned int)*(unsigned __int8 *)(a1 + 26) <= *(unsigned __int16 *)(a1 + 24) )
  {
    v6 = *(_BYTE *)(a1 + 27);
    *(_WORD *)(a1 + 16) = __ROR2__(*(_WORD *)(a2 + 4), 8);
    if ( (v6 & 0x10) == 0 )
    {
      v8 = *(unsigned __int16 *)(a2 + 4) + *(unsigned __int16 *)(a2 + 2) + *(unsigned __int16 *)(a2 + 10);
      v9 = tcpxsum(~((unsigned int)(v8 + __ROL4__(v8, 16)) >> 16), (const char *)a2, v7);
      v6 = *(_BYTE *)(a1 + 27);
      *(_WORD *)(a1 + 18) = v9;
    }
LABEL_8:
    *(_BYTE *)(a1 + 27) = v6 | 8;
    return v4;
  }
  return (unsigned int)-1071448043;
}
