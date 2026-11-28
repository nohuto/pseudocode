/*
 * XREFs of NtfsCopyAlignedMdlDataForRead @ 0x1C0046368
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C000A580 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsMasterIrpSyncCompletionRoutine @ 0x1C0022F60 (NtfsMasterIrpSyncCompletionRoutine.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 */

__int64 __fastcall NtfsCopyAlignedMdlDataForRead(__int64 a1)
{
  int v1; // edx
  __int64 v3; // rdi
  __int64 v4; // rbp
  struct _MDL *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rsi
  __int64 v8; // rbx
  unsigned __int64 MappedSystemVa; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rdi
  int v16; // r8d
  unsigned int v17; // eax
  unsigned int v18; // eax

  v1 = *(_DWORD *)(a1 + 44);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(unsigned int *)(a1 + 40);
  v5 = *(struct _MDL **)(a1 + 16);
  v6 = -v1;
  v7 = v3 & v6;
  v8 = v6 & (v3 + v4 + v1 - 1);
  if ( (v5->MdlFlags & 5) != 0 )
    MappedSystemVa = (unsigned __int64)v5->MappedSystemVa;
  else
    MappedSystemVa = (unsigned __int64)MmMapLockedPagesSpecifyCache(
                                         v5,
                                         0,
                                         MmCached,
                                         0LL,
                                         0,
                                         ((v5->MdlFlags & 0x40) != 0 ? 32 : 16) | 0x40000000u);
  if ( !MappedSystemVa )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 797405LL);
    return 3221225626LL;
  }
  v11 = MappedSystemVa - v3 + v7;
  v12 = MappedSystemVa + v4;
  v13 = MappedSystemVa - v3 + v8;
  if ( v11 >= MappedSystemVa )
    v14 = 0LL;
  else
    v14 = ((v11 & 0xFFF) - v11 + MappedSystemVa + 4095) >> 12;
  if ( v13 <= v12 )
  {
    v15 = 0LL;
LABEL_16:
    if ( v14 )
    {
      v16 = MappedSystemVa & 0xFFF;
      if ( (MappedSystemVa & 0xFFF) != 0 )
      {
        v17 = 4096 - v16;
        if ( 4096 - v16 >= (unsigned int)v4 )
          v17 = v4;
        memmove(
          (void *)MappedSystemVa,
          (const void *)(*(_QWORD *)(a1 + 8) - 4096LL + (v14 << 12) + (MappedSystemVa & 0xFFF)),
          v17);
      }
    }
    goto LABEL_21;
  }
  v15 = (v13 + (v12 & 0xFFF) - v12 + 4095) >> 12;
  if ( v14 )
  {
    if ( (v12 & 0xFFFFFFFFFFFFF000uLL) < MappedSystemVa )
      --v15;
    goto LABEL_16;
  }
LABEL_21:
  if ( v15 )
  {
    v18 = v12 & 0xFFF;
    if ( (v12 & 0xFFF) != 0 )
    {
      if ( v18 >= (unsigned int)v4 )
        v18 = v4;
      memmove((void *)(v12 - v18), (const void *)(*(_QWORD *)(a1 + 8) + (v14 << 12) + (v12 & 0xFFF) - v18), v18);
    }
  }
  return 0LL;
}
