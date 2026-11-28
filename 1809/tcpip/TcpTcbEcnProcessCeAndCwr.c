/*
 * XREFs of TcpTcbEcnProcessCeAndCwr @ 0x1C009436C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpTcbEcnProcessCeAndCwr(__int64 a1, char a2, char a3, int a4)
{
  int v4; // eax

  v4 = *(_DWORD *)(a1 + 692);
  if ( (v4 & 0x2000) != 0 )
  {
    if ( a2 < 0 )
    {
      v4 &= ~0x4000u;
      *(_DWORD *)(a1 + 692) = v4;
    }
    if ( a3 )
    {
      *(_DWORD *)(a1 + 692) = v4 | 0x4000;
      LOBYTE(v4) = *(_BYTE *)(a1 + 680) & 7;
      if ( (_BYTE)v4 == 3 )
        *(_DWORD *)(a1 + 228) += a4;
    }
  }
  return v4;
}
