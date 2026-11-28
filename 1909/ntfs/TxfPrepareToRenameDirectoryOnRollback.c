/*
 * XREFs of TxfPrepareToRenameDirectoryOnRollback @ 0x1C0242860
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C023F68C (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C00582F8 (TxfPTRDORCheckBufferSize.c)
 *     NtfsRemovePrefix @ 0x1C00CBF50 (NtfsRemovePrefix.c)
 *     NtfsGetNextScb @ 0x1C010843C (NtfsGetNextScb.c)
 *     NtfsRemoveHashEntry @ 0x1C01087B4 (NtfsRemoveHashEntry.c)
 */

unsigned __int16 *__fastcall TxfPrepareToRenameDirectoryOnRollback(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4,
        char a5,
        __int64 a6)
{
  __int64 v9; // rsi
  unsigned int v10; // eax
  unsigned __int16 v11; // cx
  __int16 v12; // r12
  __int64 v13; // rdi
  int v14; // ecx
  int v15; // ecx
  _QWORD *v16; // rcx
  _QWORD *v17; // rdi
  int v18; // eax
  unsigned int v19; // edx
  char i; // di
  unsigned __int16 *v21; // r8
  unsigned __int16 *v22; // r9
  int v23; // r10d
  __int64 v24; // rcx
  unsigned __int16 *result; // rax
  unsigned __int16 v27; // [rsp+80h] [rbp+18h]
  unsigned __int16 *v28; // [rsp+88h] [rbp+20h]

  v9 = a1;
  v10 = *(unsigned __int16 *)(a3 + 624) + *a4 + 2;
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL) == 5 )
    v10 = *(unsigned __int16 *)(a3 + 624) + *a4;
  if ( v10 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225734LL, 3234171LL);
    NtfsRaiseStatusInternal(v9, -1073741562, 0, 0, 3234171LL);
  }
  TxfPTRDORCheckBufferSize((unsigned __int16 *)a6, v10);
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
  v27 = *(_WORD *)a6;
  v12 = *(_WORD *)a6 - a2[312];
  v28 = a2;
  do
  {
    NtfsAcquireExclusiveScbEx(v9, (__int64)v28, 0);
    if ( !a5 && v28 != a2 && *(_QWORD *)(*((_QWORD *)v28 + 21) + 320LL) )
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
      v13 = 0LL;
      while ( 1 )
      {
        v14 = v28 ? *v28 : 0;
        if ( v14 == 1797 || (!v28 ? (v15 = 0) : (v15 = *v28), v15 == 1798) )
        {
          v13 = 0LL;
        }
        else
        {
          v16 = v28 + 304;
          if ( (_QWORD *)*v16 == v16 )
            break;
          do
          {
            if ( v13 )
            {
              v17 = *(_QWORD **)(v13 + 8);
              if ( v17 == v16 )
                goto LABEL_33;
            }
            else
            {
              v17 = (_QWORD *)*v16;
            }
            v18 = *((_DWORD *)v17 - 1);
            v13 = (__int64)(v17 - 1);
          }
          while ( (v18 & 2) != 0 );
        }
        if ( !v13 )
          break;
        NtfsRemovePrefix(v13);
        if ( (*(_DWORD *)(v13 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(
            v9,
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 48) + 96LL) + 4904LL),
            *(_DWORD *)(v13 + 184),
            v13);
          *(_DWORD *)(v13 + 4) &= ~0x20u;
          *(_DWORD *)(v13 + 184) = 0;
        }
      }
LABEL_33:
      if ( v28[312] )
      {
        v19 = v12 + v28[312];
        if ( v19 > 0xFFFE )
        {
          NtfsReleaseFcbEx(v9, *((_QWORD *)v28 + 21), 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v9, 3221225734LL, 3234312LL);
          NtfsRaiseStatusInternal(v9, -1073741562, 0, 0, 3234312LL);
        }
        TxfPTRDORCheckBufferSize(v28 + 312, v19);
        if ( !a5 )
        {
          for ( i = 0; ; i = 1 )
          {
            if ( v12 > 0 == i )
            {
              memmove(*((void **)v28 + 79), *(const void **)(a6 + 8), v27);
            }
            else if ( v28 != a2 )
            {
              memmove(
                (void *)(*((_QWORD *)v28 + 79) + v27),
                (const void *)(*((_QWORD *)v28 + 79) + v27 - v12),
                v12 + v28[312] - v27);
            }
            if ( i )
              break;
          }
          v9 = a1;
          v28[312] += v12;
          *((_DWORD *)v28 + 160) = 0;
          v21 = (unsigned __int16 *)*((_QWORD *)v28 + 79);
          v22 = (unsigned __int16 *)((char *)v21 + v28[312]);
          v23 = *((_DWORD *)v28 + 160);
          while ( v21 < v22 )
            v23 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v28 + 22) + 776LL) + 2LL * *v21++) + 37 * v23;
          *((_DWORD *)v28 + 160) = v23;
        }
      }
    }
    NtfsReleaseFcbEx(v9, *((_QWORD *)v28 + 21), 0);
    result = (unsigned __int16 *)NtfsGetNextScb(v24, (__int64)v28, a2, 0);
    v28 = result;
  }
  while ( result );
  return result;
}
