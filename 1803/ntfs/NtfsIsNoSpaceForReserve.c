/*
 * XREFs of NtfsIsNoSpaceForReserve @ 0x1C00B4F5C
 * Callers:
 *     NtfsReserveClusters @ 0x1C0002E7C (NtfsReserveClusters.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsAddCachedRun @ 0x1C00B8574 (NtfsAddCachedRun.c)
 *     NtfsSetTPMap @ 0x1C01A1EE8 (NtfsSetTPMap.c)
 */

char __fastcall NtfsIsNoSpaceForReserve(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v7; // rdx
  __int64 v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rsi
  unsigned __int64 v11; // rax
  ULONG v12; // edi
  ULONG ClearBits; // eax
  __int64 v14; // r8
  unsigned __int64 v15; // rdi
  __int64 v16; // r8
  int v17; // esi
  ULONG ClearBitsAndSet; // eax
  __int64 v19; // r8
  unsigned __int64 v20; // r10

  v3 = *(_QWORD *)(a1 + 64);
  if ( a2 <= a3 )
  {
    if ( !*(_QWORD *)(v3 + 7784) )
      return 0;
    v7 = *(_QWORD *)(v3 + 288) - *(_QWORD *)(v3 + 280);
    if ( a2 <= a3 - v7 )
      return 0;
    v8 = *(unsigned int *)(v3 + 7800) - a3;
    v9 = *(_QWORD *)(v3 + 7824);
    v10 = (a2 + v7 - 1 + v8) / *(unsigned int *)(v3 + 7800);
    v11 = *(unsigned int *)(v3 + 348) * *(_QWORD *)(v3 + 4880);
    if ( v11 < v9 )
      v12 = 0;
    else
      v12 = (v9 != 0) + (unsigned int)((v11 - v9) / *(_QWORD *)(v3 + 7792));
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(v3 + 7776), v10, v12);
    if ( ClearBits == -1 )
    {
      if ( !(_DWORD)v10 )
        return 0;
      while ( 1 )
      {
        ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(v3 + 7776), 1u, v12);
        v12 = ClearBitsAndSet;
        if ( ClearBitsAndSet == -1 )
          break;
        v19 = *(unsigned int *)(v3 + 7800);
        v20 = ClearBitsAndSet
            ? *(_QWORD *)(v3 + 7824) / (unsigned __int64)*(unsigned int *)(v3 + 348)
            + v19 * (ClearBitsAndSet - (*(_QWORD *)(v3 + 7824) != 0LL))
            : 0LL;
        if ( (int)NtfsSetTPMap(a1, v20, v19, 1LL) < 0 )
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
        v14 = *(unsigned int *)(v3 + 7800);
        v15 = *(_QWORD *)(v3 + 7824) / (unsigned __int64)*(unsigned int *)(v3 + 348)
            + v14 * (ClearBits - (*(_QWORD *)(v3 + 7824) != 0LL));
      }
      else
      {
        LODWORD(v14) = *(_DWORD *)(v3 + 7800);
        v15 = 0LL;
      }
      v16 = (unsigned int)(v10 * v14);
      v17 = v16;
      if ( (int)NtfsSetTPMap(a1, v15, v16, 1LL) >= 0 )
      {
        NtfsAddCachedRun(a1, v3, v15, v17, 2);
        return 0;
      }
    }
  }
  return 1;
}
