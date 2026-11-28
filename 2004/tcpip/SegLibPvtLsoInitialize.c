/*
 * XREFs of SegLibPvtLsoInitialize @ 0x1C01BE124
 * Callers:
 *     SegLibCreateMultiNbNblClone @ 0x1C01BAD60 (SegLibCreateMultiNbNblClone.c)
 * Callees:
 *     SegLibPvtGetTcpDataOffset @ 0x1C01BCB54 (SegLibPvtGetTcpDataOffset.c)
 */

__int64 __fastcall SegLibPvtLsoInitialize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        char a7)
{
  __int64 v7; // rbx
  NTSTATUS TcpDataOffset; // r9d
  char v11; // r10
  unsigned __int64 v12; // rax
  char v13; // r8
  unsigned __int64 v14; // rcx
  unsigned int v15; // eax

  LODWORD(v7) = a5;
  if ( !a5 )
    v7 = *(_QWORD *)(a2 + 160);
  *(_BYTE *)(a1 + 26) = 0;
  *(_WORD *)(a1 + 22) = ((unsigned int)v7 >> 20) & 0x3FF;
  TcpDataOffset = SegLibPvtGetTcpDataOffset(
                    *(PNET_BUFFER *)(a2 + 8),
                    ((unsigned int)v7 >> 20) & 0x3FF,
                    (USHORT *)(a1 + 24));
  if ( TcpDataOffset >= 0 )
  {
    v11 = 1;
    v12 = *(unsigned __int16 *)(a1 + 22);
    v13 = *(_BYTE *)(a1 + 27) & 0xCF | (32 * (a7 & 1));
    v14 = *(unsigned __int8 *)(a1 + 26) + 20LL;
    *(_DWORD *)a1 = v7 & 0xFFFFF;
    *(_BYTE *)(a1 + 27) = v13;
    if ( v14 <= v12 )
    {
      v15 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL) - *(unsigned __int16 *)(a1 + 24);
      *(_QWORD *)(a1 + 4) = v15;
      if ( v15 )
        *(_DWORD *)(a1 + 8) = (v15 - 1) / ((unsigned int)v7 & 0xFFFFF);
      if ( (v7 & 0x40000000) == 0 || (int)v7 >= 0 )
        v11 = 0;
      *(_WORD *)(a1 + 20) = a6;
      *(_BYTE *)(a1 + 27) = v11 & 0xF7 | v13 & 0xF6;
    }
    else
    {
      return (unsigned int)-1071448043;
    }
  }
  return (unsigned int)TcpDataOffset;
}
