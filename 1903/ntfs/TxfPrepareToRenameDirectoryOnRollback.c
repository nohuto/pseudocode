/*
 * XREFs of TxfPrepareToRenameDirectoryOnRollback @ 0x1C0242FC0
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C023FDEC (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C00588B8 (TxfPTRDORCheckBufferSize.c)
 *     NtfsGetNextScb @ 0x1C00CAAA0 (NtfsGetNextScb.c)
 *     NtfsRemoveHashEntry @ 0x1C00CAE18 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C00F1220 (NtfsRemovePrefix.c)
 */

unsigned __int16 *__fastcall TxfPrepareToRenameDirectoryOnRollback(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4,
        char a5,
        __int64 a6)
{
  unsigned __int16 v11; // cx
  unsigned __int16 v12; // r15
  char v13; // r13
  __int16 v14; // bp
  int v15; // esi
  __int64 v16; // rbx
  int v17; // ecx
  int v18; // ecx
  _QWORD *v19; // rcx
  _QWORD *v20; // rbx
  int v21; // eax
  unsigned __int8 i; // bl
  unsigned __int16 *v23; // r8
  unsigned __int16 *v24; // r9
  int v25; // r10d
  __int64 v26; // rcx
  unsigned __int16 *result; // rax
  unsigned __int16 *v28; // [rsp+78h] [rbp+30h]

  TxfPTRDORCheckBufferSize((unsigned __int16 *)a6, *(_WORD *)(a3 + 624) + *a4 + 2);
  memmove(*(void **)(a6 + 8), *(const void **)(a3 + 632), *(unsigned __int16 *)(a3 + 624));
  v11 = *(_WORD *)(a3 + 624);
  *(_WORD *)a6 = v11;
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL) != 5 )
  {
    *(_WORD *)(*(_QWORD *)(a6 + 8) + 2 * ((unsigned __int64)v11 >> 1)) = 92;
    *(_WORD *)a6 += 2;
    v11 = *(_WORD *)a6;
  }
  memmove((void *)(*(_QWORD *)(a6 + 8) + v11), *((const void **)a4 + 1), *a4);
  *(_WORD *)a6 += *a4;
  v12 = *(_WORD *)a6;
  v13 = a5;
  v14 = *(_WORD *)a6 - a2[312];
  v15 = 0;
  v28 = a2;
  do
  {
    NtfsAcquireExclusiveScbEx(a1, (__int64)v28, 0);
    if ( !v13 && v28 != a2 && *(_QWORD *)(*((_QWORD *)v28 + 21) + 320LL) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)v28 + 21) + 320LL) + 136LL), 1u);
      if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v28 + 21) + 320LL) + 152LL) )
      {
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(*((_QWORD *)v28 + 21) + 320LL) + 152LL), 0);
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v28 + 21) + 320LL) + 152LL) = 0LL;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)v28 + 21) + 320LL) + 136LL));
    }
    if ( *v28 == 1795 )
    {
      v16 = 0LL;
      while ( 1 )
      {
        v17 = v28 ? *v28 : 0;
        if ( v17 == 1797 || (!v28 ? (v18 = 0) : (v18 = *v28), v18 == 1798) )
        {
          v16 = 0LL;
        }
        else
        {
          v19 = v28 + 304;
          if ( (_QWORD *)*v19 == v19 )
            break;
          do
          {
            if ( v16 )
            {
              v20 = *(_QWORD **)(v16 + 8);
              if ( v20 == v19 )
                goto LABEL_30;
            }
            else
            {
              v20 = (_QWORD *)*v19;
            }
            v21 = *((_DWORD *)v20 - 1);
            v16 = (__int64)(v20 - 1);
          }
          while ( (v21 & 2) != 0 );
        }
        if ( !v16 )
          break;
        NtfsRemovePrefix(v16);
        if ( (*(_DWORD *)(v16 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(
            a1,
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 48) + 96LL) + 4904LL),
            *(_DWORD *)(v16 + 184),
            v16);
          *(_DWORD *)(v16 + 4) &= ~0x20u;
          *(_DWORD *)(v16 + 184) = 0;
        }
      }
LABEL_30:
      if ( v28[312] )
      {
        TxfPTRDORCheckBufferSize(v28 + 312, v14 + v28[312]);
        if ( !v13 )
        {
          for ( i = 0; ; i = 1 )
          {
            LOBYTE(v15) = v14 > 0;
            if ( v15 == i )
            {
              memmove(*((void **)v28 + 79), *(const void **)(a6 + 8), v12);
            }
            else if ( v28 != a2 )
            {
              memmove(
                (void *)(*((_QWORD *)v28 + 79) + v12),
                (const void *)(*((_QWORD *)v28 + 79) + v12 - v14),
                v14 + v28[312] - v12);
            }
            if ( i )
              break;
          }
          v15 = 0;
          v13 = a5;
          v28[312] += v14;
          *((_DWORD *)v28 + 160) = 0;
          v23 = (unsigned __int16 *)*((_QWORD *)v28 + 79);
          v24 = (unsigned __int16 *)((char *)v23 + v28[312]);
          v25 = *((_DWORD *)v28 + 160);
          while ( v23 < v24 )
            v25 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v28 + 22) + 776LL) + 2LL * *v23++) + 37 * v25;
          *((_DWORD *)v28 + 160) = v25;
        }
      }
    }
    NtfsReleaseFcbEx(a1, *((_QWORD *)v28 + 21), 0);
    result = (unsigned __int16 *)NtfsGetNextScb(v26, (__int64)v28, a2, 0);
    v28 = result;
  }
  while ( result );
  return result;
}
