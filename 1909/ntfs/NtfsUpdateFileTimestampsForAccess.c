/*
 * XREFs of NtfsUpdateFileTimestampsForAccess @ 0x1C00DA780
 * Callers:
 *     NtfsCommonRead @ 0x1C001C430 (NtfsCommonRead.c)
 *     NtfsQueryDirectory @ 0x1C00DB500 (NtfsQueryDirectory.c)
 *     NtfsMdlReadA @ 0x1C011F010 (NtfsMdlReadA.c)
 *     NtfsOffloadRead @ 0x1C01413C0 (NtfsOffloadRead.c)
 *     NtfsQueryViewIndex @ 0x1C0175BD8 (NtfsQueryViewIndex.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateFileTimestampsForAccess(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int16 v5; // r9
  __int64 v6; // rcx
  __int16 v7; // r8
  __int64 v8; // r8
  __int64 v9; // [rsp+8h] [rbp+8h]

  result = *(_QWORD *)(a2 + 104);
  v5 = *(_WORD *)(result + 4);
  if ( a3
    && (result = *(unsigned int *)(a3 + 4), (result & 0x40) == 0)
    && ((dword_1C008F654 & 1) == 0 || (v5 & 6) != 0 || (result = *(unsigned int *)(a2 + 4), (result & 0x10) != 0)) )
  {
    v6 = MEMORY[0xFFFFF78000000014];
    result = *(_QWORD *)(a2 + 104);
    v9 = MEMORY[0xFFFFF78000000014];
    v7 = *(_WORD *)(result + 4);
    if ( (v7 & 7) != 0 )
    {
      result = *(_QWORD *)(a2 + 104);
      _InterlockedAnd16((volatile signed __int16 *)(result + 4), 0xFFF8u);
      v6 = v9;
      if ( (v7 & 2) != 0 )
        *(_QWORD *)(a2 + 136) = v9;
      if ( (v7 & 4) != 0 )
        *(_QWORD *)(a2 + 144) = v9;
      if ( (v7 & 1) != 0 )
      {
        result = (unsigned int)dword_1C008F654;
        if ( (dword_1C008F654 & 1) == 0 || (v7 & 6) != 0 || (result = *(unsigned int *)(a2 + 4), (result & 0x10) != 0) )
          *(_QWORD *)(a2 + 192) = v9;
      }
    }
    if ( (v5 & 1) == 0 )
      *(_QWORD *)(a2 + 192) = v6;
  }
  else if ( (v5 & 7) != 0 )
  {
    v8 = MEMORY[0xFFFFF78000000014];
    result = *(_QWORD *)(a2 + 104);
    if ( (*(_WORD *)(result + 4) & 7) != 0 )
    {
      result = *(_QWORD *)(a2 + 104);
      _InterlockedAnd16((volatile signed __int16 *)(result + 4), 0xFFF8u);
    }
    if ( (v5 & 2) != 0 )
      *(_QWORD *)(a2 + 136) = v8;
    if ( (v5 & 4) != 0 )
      *(_QWORD *)(a2 + 144) = v8;
    if ( (v5 & 1) != 0 )
    {
      result = (unsigned int)dword_1C008F654;
      if ( (dword_1C008F654 & 1) == 0 || (v5 & 6) != 0 || (result = *(unsigned int *)(a2 + 4), (result & 0x10) != 0) )
        *(_QWORD *)(a2 + 192) = v8;
    }
  }
  *(_DWORD *)(a1 + 80) |= 0x80000u;
  return result;
}
