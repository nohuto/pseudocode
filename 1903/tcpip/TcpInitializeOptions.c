/*
 * XREFs of TcpInitializeOptions @ 0x1C014E6E8
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C004DFD8 (TcpCreateAndConnectTcb.c)
 *     TcpCreateListener @ 0x1C007EB04 (TcpCreateListener.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpInitializeOptions(__int64 a1, __int64 a2)
{
  char v2; // al
  char v3; // al
  char v4; // al
  char result; // al

  v2 = *(_BYTE *)(a2 + 35);
  *(_BYTE *)(a2 + 34) |= 1u;
  *(_BYTE *)(a2 + 33) |= 1u;
  *(_BYTE *)(a2 + 35) = v2 & 0xFC | 1;
  *(_DWORD *)a2 = 0x2000;
  *(_WORD *)(a2 + 24) = 200;
  *(_DWORD *)(a2 + 4) = 7200000;
  *(_DWORD *)(a2 + 8) = 1000;
  *(_BYTE *)(a2 + 31) = 10;
  *(_WORD *)(a2 + 27) = 1282;
  *(_WORD *)(a2 + 20) = 1000;
  v3 = *(_BYTE *)(a1 + 218);
  *(_BYTE *)(a2 + 36) &= 0xCFu;
  *(_BYTE *)(a2 + 38) &= 0xF9u;
  *(_BYTE *)(a2 + 29) = v3;
  v4 = *(_BYTE *)(a2 + 37) & 0xFA;
  *(_BYTE *)(a2 + 26) = 0;
  result = v4 | 2;
  *(_BYTE *)(a2 + 37) = result;
  return result;
}
