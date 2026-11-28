/*
 * XREFs of PciFpbPdopProgramMemory @ 0x1C0019DE0
 * Callers:
 *     PciFpbPdopUpdateHardware @ 0x1C0019F30 (PciFpbPdopUpdateHardware.c)
 * Callees:
 *     PciFpbPdopWriteDescriptor @ 0x1C001A078 (PciFpbPdopWriteDescriptor.c)
 */

__int64 __fastcall PciFpbPdopProgramMemory(__int64 a1, int *a2)
{
  int v2; // r10d
  __int64 v6; // rbx
  int v7; // r8d
  int *v8; // rcx
  int *v9; // rdx
  int *v10; // rax
  __int16 v11; // cx
  __int16 v12; // cx

  v2 = *a2;
  if ( *a2 == 2 )
  {
    v6 = *(unsigned int *)(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL) + 656LL);
  }
  else
  {
    if ( *a2 != 3 )
      return 3221225485LL;
    v6 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL) + 664LL);
  }
  v7 = 0;
  v8 = a2 + 2;
  v9 = (int *)*((_QWORD *)a2 + 1);
  v10 = 0LL;
  if ( v9 != v8 )
    v10 = v9;
  if ( v10 )
  {
    LOBYTE(v7) = v2 != 2;
    _InterlockedOr((volatile signed __int32 *)(a1 + 56), v7 + 1);
  }
  else if ( v2 == 2 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 56), 0xFFFFFFFE);
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 56), 0xFFFFFFFD);
  }
  v11 = *(_WORD *)(*(_QWORD *)a1 + 60LL);
  if ( (*(_DWORD *)(a1 + 56) & 3) != 0 )
    v12 = v11 | 2;
  else
    v12 = v11 & 0xFFFD;
  *(_WORD *)(*(_QWORD *)a1 + 60LL) = v12;
  return PciFpbPdopWriteDescriptor(a1, v6, a2);
}
