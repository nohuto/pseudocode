/*
 * XREFs of PciFpbPdopProgramMemory @ 0x1C001A610
 * Callers:
 *     PciFpbPdopUpdateHardware @ 0x1C001A7A0 (PciFpbPdopUpdateHardware.c)
 * Callees:
 *     PciFpbPdopWriteDescriptor @ 0x1C001A930 (PciFpbPdopWriteDescriptor.c)
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment @ 0x1C001AB74 (PciFpbVectorSpaceGranularityEncodingToNumericAlignment.c)
 */

__int64 __fastcall PciFpbPdopProgramMemory(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // r9
  int *v5; // r10
  __int64 v6; // rbx
  int v7; // r11d
  int v8; // r8d
  __int64 v9; // rbx
  __int64 v10; // rax
  __int16 v11; // cx
  __int16 v12; // cx

  if ( *a2 == 2 )
  {
    v3 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(2LL, *(_WORD *)(a1 + 62) & 0xF, 0LL);
    v6 = *(unsigned int *)(**(_QWORD **)(*(_QWORD *)(v4 + 8) + 8LL) + 704LL) + v3 - 1;
  }
  else
  {
    if ( *a2 != 3 )
      return 3221225485LL;
    v3 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(3LL, *(_BYTE *)(a1 + 63) & 0xF, 0LL);
    v6 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(v4 + 8) + 8LL) + 712LL) + v3 - 1;
  }
  v7 = *v5;
  v8 = 0;
  v9 = ~(v3 - 1) & v6;
  v10 = 0LL;
  if ( *((int **)v5 + 1) != v5 + 2 )
    v10 = *((_QWORD *)v5 + 1);
  if ( v10 )
  {
    LOBYTE(v8) = v7 != 2;
    _InterlockedOr((volatile signed __int32 *)(v4 + 56), v8 + 1);
  }
  else if ( v7 == 2 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v4 + 56), 0xFFFFFFFE);
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)(v4 + 56), 0xFFFFFFFD);
  }
  v11 = *(_WORD *)(*(_QWORD *)v4 + 64LL);
  if ( (*(_DWORD *)(v4 + 56) & 3) != 0 )
    v12 = v11 | 2;
  else
    v12 = v11 & 0xFFFD;
  *(_WORD *)(*(_QWORD *)v4 + 64LL) = v12;
  return PciFpbPdopWriteDescriptor(v4, v9, v5);
}
