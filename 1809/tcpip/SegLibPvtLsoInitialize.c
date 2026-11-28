/*
 * XREFs of SegLibPvtLsoInitialize @ 0x1C01C0948
 * Callers:
 *     SegLibCreateMultiNbNblClone @ 0x1C01BD5D0 (SegLibCreateMultiNbNblClone.c)
 * Callees:
 *     SegLibPvtGetTcpDataOffset @ 0x1C01BF38C (SegLibPvtGetTcpDataOffset.c)
 */

__int64 __fastcall SegLibPvtLsoInitialize(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int16 a6)
{
  __int64 v6; // rsi
  char v7; // di
  NTSTATUS TcpDataOffset; // r8d
  unsigned int v11; // eax

  LODWORD(v6) = a5;
  v7 = 0;
  if ( !a5 )
    v6 = *(_QWORD *)(a2 + 160);
  *(_BYTE *)(a1 + 27) &= ~0x10u;
  *(_BYTE *)(a1 + 26) = 0;
  *(_DWORD *)a1 = v6 & 0xFFFFF;
  *(_WORD *)(a1 + 22) = ((unsigned int)v6 >> 20) & 0x3FF;
  TcpDataOffset = SegLibPvtGetTcpDataOffset(
                    *(PNET_BUFFER *)(a2 + 8),
                    ((unsigned int)v6 >> 20) & 0x3FF,
                    (USHORT *)(a1 + 24));
  if ( TcpDataOffset >= 0 )
  {
    if ( (unsigned __int64)*(unsigned __int8 *)(a1 + 26) + 20 <= *(unsigned __int16 *)(a1 + 22) )
    {
      v11 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL) - *(unsigned __int16 *)(a1 + 24);
      *(_QWORD *)(a1 + 4) = v11;
      if ( v11 )
        *(_DWORD *)(a1 + 8) = (v11 - 1) / ((unsigned int)v6 & 0xFFFFF);
      if ( (v6 & 0x40000000) != 0 && (int)v6 < 0 )
        v7 = 1;
      *(_WORD *)(a1 + 20) = a6;
      *(_BYTE *)(a1 + 27) = v7 & 0xF7 | *(_BYTE *)(a1 + 27) & 0xF6;
    }
    else
    {
      return (unsigned int)-1071448043;
    }
  }
  return (unsigned int)TcpDataOffset;
}
