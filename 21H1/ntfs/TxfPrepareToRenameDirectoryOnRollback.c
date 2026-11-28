/*
 * XREFs of TxfPrepareToRenameDirectoryOnRollback @ 0x1C026E894
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C026B6B4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsGetNextChildLcb @ 0x1C001BAC0 (NtfsGetNextChildLcb.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C005D838 (TxfPTRDORCheckBufferSize.c)
 *     NtfsRemoveHashEntry @ 0x1C0120160 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C01204C0 (NtfsRemovePrefix.c)
 *     NtfsGetNextScb @ 0x1C0130448 (NtfsGetNextScb.c)
 */

_QWORD *__fastcall TxfPrepareToRenameDirectoryOnRollback(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4,
        char a5,
        unsigned __int16 *a6)
{
  unsigned __int64 v11; // rcx
  size_t v12; // r15
  char v13; // r13
  __int16 v14; // bp
  int v15; // esi
  __int64 v16; // rcx
  __int64 v17; // rbx
  _QWORD *NextChildLcb; // rax
  __int64 v19; // rcx
  int v20; // eax
  unsigned __int8 i; // bl
  unsigned __int16 *v22; // r8
  unsigned __int16 *v23; // r9
  int v24; // r10d
  __int64 v25; // rcx
  _QWORD *result; // rax
  __int64 v27; // [rsp+78h] [rbp+30h]

  TxfPTRDORCheckBufferSize(a6, *(_WORD *)(a3 + 624) + *a4 + 2);
  memmove(*((void **)a6 + 1), *(const void **)(a3 + 632), *(unsigned __int16 *)(a3 + 624));
  v11 = *(unsigned __int16 *)(a3 + 624);
  *a6 = v11;
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL) != 5 )
  {
    *(_WORD *)(*((_QWORD *)a6 + 1) + 2 * (v11 >> 1)) = 92;
    *a6 += 2;
    LOWORD(v11) = *a6;
  }
  memmove((void *)(*((_QWORD *)a6 + 1) + (unsigned __int16)v11), *((const void **)a4 + 1), *a4);
  *a6 += *a4;
  v12 = *a6;
  v13 = a5;
  v14 = v12 - a2[312];
  v15 = 0;
  v27 = (__int64)a2;
  do
  {
    NtfsAcquireExclusiveScbEx(a1, v27, 0);
    if ( !v13 && (unsigned __int16 *)v27 != a2 && *(_QWORD *)(*(_QWORD *)(v27 + 168) + 320LL) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v27 + 168) + 320LL) + 136LL), 1u);
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 168) + 320LL) + 152LL) )
      {
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(v27 + 168) + 320LL) + 152LL), 0);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 168) + 320LL) + 152LL) = 0LL;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v27 + 168) + 320LL) + 136LL));
    }
    v16 = 1795LL;
    if ( *(_WORD *)v27 == 1795 )
    {
      v17 = 0LL;
      while ( 1 )
      {
        NextChildLcb = NtfsGetNextChildLcb(v16, (unsigned __int16 *)v27, (_QWORD *)v17);
        v17 = (__int64)NextChildLcb;
        if ( !NextChildLcb )
          break;
        NtfsRemovePrefix(v19, (__int64)NextChildLcb);
        if ( (*(_DWORD *)(v17 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(
            a1,
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 48) + 96LL) + 4976LL),
            *(_DWORD *)(v17 + 184),
            v17);
          v20 = *(_DWORD *)(v17 + 4);
          *(_DWORD *)(v17 + 184) = 0;
          if ( (v20 & 0x20) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(v17 + 4), 0xFFFFFFDF);
        }
      }
      if ( *(_WORD *)(v27 + 624) )
      {
        TxfPTRDORCheckBufferSize((unsigned __int16 *)(v27 + 624), v14 + *(_WORD *)(v27 + 624));
        if ( !v13 )
        {
          for ( i = 0; ; i = 1 )
          {
            LOBYTE(v15) = v14 > 0;
            if ( v15 == i )
            {
              memmove(*(void **)(v27 + 632), *((const void **)a6 + 1), v12);
            }
            else if ( (unsigned __int16 *)v27 != a2 )
            {
              memmove(
                (void *)(*(_QWORD *)(v27 + 632) + v12),
                (const void *)(*(_QWORD *)(v27 + 632) + (int)v12 - v14),
                v14 + *(unsigned __int16 *)(v27 + 624) - (int)v12);
            }
            if ( i )
              break;
          }
          v15 = 0;
          v13 = a5;
          *(_WORD *)(v27 + 624) += v14;
          *(_DWORD *)(v27 + 640) = 0;
          v22 = *(unsigned __int16 **)(v27 + 632);
          v23 = (unsigned __int16 *)((char *)v22 + *(unsigned __int16 *)(v27 + 624));
          v24 = *(_DWORD *)(v27 + 640);
          while ( v22 < v23 )
            v24 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v27 + 176) + 784LL) + 2LL * *v22++) + 37 * v24;
          *(_DWORD *)(v27 + 640) = v24;
        }
      }
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v27 + 168), 0);
    result = NtfsGetNextScb(v25, v27, a2, 0);
    v27 = (__int64)result;
  }
  while ( result );
  return result;
}
