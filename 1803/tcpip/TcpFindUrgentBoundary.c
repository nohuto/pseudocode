/*
 * XREFs of TcpFindUrgentBoundary @ 0x1C010F020
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0008280 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C010E998 (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     SeqRangeOverlapping @ 0x1C0094A18 (SeqRangeOverlapping.c)
 */

__int64 __fastcall TcpFindUrgentBoundary(__int64 a1, int a2, int a3)
{
  unsigned int v3; // r10d
  unsigned int v4; // ebx
  int v5; // ecx
  unsigned int v6; // r8d
  int v7; // r11d
  int v8; // ecx

  v3 = a2;
  if ( a3 )
  {
    v4 = *(_DWORD *)(a1 + 352);
    if ( SeqRangeOverlapping(a2, a3 + a2, *(_DWORD *)(a1 + 348), v4) )
    {
      v8 = v5 - v6;
      if ( v8 < 0 )
      {
        if ( v7 + v8 > 0 )
          return v6;
      }
      else if ( (int)(v7 + v3 - v4) > 0 )
      {
        return v4;
      }
    }
  }
  return v3;
}
