/*
 * XREFs of NtfsIsNoSpaceForReserve @ 0x1C00E4CA8
 * Callers:
 *     NtfsReserveClusters @ 0x1C0011914 (NtfsReserveClusters.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsAddCachedRun @ 0x1C0111880 (NtfsAddCachedRun.c)
 *     NtfsSetTPMap @ 0x1C01BD40C (NtfsSetTPMap.c)
 */

char __fastcall NtfsIsNoSpaceForReserve(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v7; // rdx
  __int64 v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  ULONG v12; // edi
  ULONG ClearBits; // eax
  __int64 v14; // r9
  unsigned __int64 v15; // rdi
  unsigned int v16; // esi
  ULONG ClearBitsAndSet; // eax
  unsigned __int64 v18; // r10

  v3 = *(_QWORD *)(a1 + 64);
  if ( a2 <= a3 )
  {
    if ( !*(_QWORD *)(v3 + 8064) )
      return 0;
    v7 = *(_QWORD *)(v3 + 288) - *(_QWORD *)(v3 + 280);
    if ( a2 <= a3 - v7 )
      return 0;
    v8 = *(unsigned int *)(v3 + 8080) - a3;
    v9 = *(_QWORD *)(v3 + 8104);
    v10 = (a2 + v7 - 1 + v8) / *(unsigned int *)(v3 + 8080);
    v11 = *(unsigned int *)(v3 + 348) * *(_QWORD *)(v3 + 4880);
    if ( v11 < v9 )
      v12 = 0;
    else
      v12 = (v9 != 0) + (unsigned int)((v11 - v9) / *(_QWORD *)(v3 + 8072));
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(v3 + 8056), v10, v12);
    if ( ClearBits == -1 )
    {
      if ( !(_DWORD)v10 )
        return 0;
      while ( 1 )
      {
        ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(v3 + 8056), 1u, v12);
        v12 = ClearBitsAndSet;
        if ( ClearBitsAndSet == -1 )
          break;
        v18 = ClearBitsAndSet
            ? *(_QWORD *)(v3 + 8104) / (unsigned __int64)*(unsigned int *)(v3 + 348)
            + *(unsigned int *)(v3 + 8080) * (unsigned __int64)(ClearBitsAndSet - (*(_QWORD *)(v3 + 8104) != 0LL))
            : 0LL;
        if ( (int)NtfsSetTPMap(a1, v18, *(unsigned int *)(v3 + 8080), 1LL) < 0 )
          break;
        LODWORD(v10) = v10 - 1;
        if ( !(_DWORD)v10 )
          return 0;
      }
    }
    else
    {
      if ( ClearBits )
      {
        v14 = *(unsigned int *)(v3 + 8080);
        v15 = *(_QWORD *)(v3 + 8104) / (unsigned __int64)*(unsigned int *)(v3 + 348)
            + v14 * (ClearBits - (*(_QWORD *)(v3 + 8104) != 0LL));
      }
      else
      {
        LODWORD(v14) = *(_DWORD *)(v3 + 8080);
        v15 = 0LL;
      }
      v16 = v14 * v10;
      if ( (int)NtfsSetTPMap(a1, v15, v16, 1LL) >= 0 )
      {
        NtfsAddCachedRun(a1, v3, v15, v16, 2);
        return 0;
      }
    }
  }
  return 1;
}
