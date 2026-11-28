/*
 * XREFs of TxfPrepareToRenameDirectoryOnRollback @ 0x1C02376B0
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C0234478 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C0058728 (TxfPTRDORCheckBufferSize.c)
 *     NtfsRemoveHashEntry @ 0x1C00AE714 (NtfsRemoveHashEntry.c)
 *     NtfsGetNextScb @ 0x1C00B3DB8 (NtfsGetNextScb.c)
 *     NtfsRemovePrefix @ 0x1C00F7F60 (NtfsRemovePrefix.c)
 */

unsigned __int16 *__fastcall TxfPrepareToRenameDirectoryOnRollback(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4,
        char a5,
        __int64 a6)
{
  _QWORD *v9; // rbp
  unsigned int v10; // eax
  unsigned __int16 v11; // cx
  __int16 v12; // r12
  __int64 v13; // rdi
  int v14; // ecx
  int v15; // ecx
  unsigned __int16 *v16; // rdi
  int v17; // eax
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

  v9 = (_QWORD *)a1;
  v10 = *(unsigned __int16 *)(a3 + 624) + *a4 + 2;
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL) == 5 )
    v10 = *(unsigned __int16 *)(a3 + 624) + *a4;
  if ( v10 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225734LL, 3234195LL);
    NtfsRaiseStatusInternal((__int64)v9, -1073741562, 0, 0, 3234195LL);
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
          if ( *((unsigned __int16 **)v28 + 76) == v28 + 304 )
            break;
          do
          {
            if ( v13 )
            {
              v16 = *(unsigned __int16 **)(v13 + 8);
              if ( v16 == v28 + 304 )
                goto LABEL_34;
            }
            else
            {
              v16 = (unsigned __int16 *)*((_QWORD *)v28 + 76);
            }
            v17 = *((_DWORD *)v16 - 1);
            v13 = (__int64)(v16 - 4);
          }
          while ( (v17 & 2) != 0 );
        }
        if ( !v13 )
          break;
        NtfsRemovePrefix(v13);
        if ( (*(_DWORD *)(v13 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 48) + 96LL) + 4888LL),
            *(_DWORD *)(v13 + 184),
            v13);
          v18 = *(_DWORD *)(v13 + 4);
          *(_DWORD *)(v13 + 184) = 0;
          if ( (v18 & 0x20) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(v13 + 4), 0xFFFFFFDF);
        }
      }
LABEL_34:
      if ( v28[312] )
      {
        v19 = v12 + v28[312];
        if ( v19 > 0xFFFE )
        {
          NtfsReleaseFcbEx((__int64)v9, *((_QWORD *)v28 + 21), 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v9, 3221225734LL, 3234336LL);
          NtfsRaiseStatusInternal((__int64)v9, -1073741562, 0, 0, 3234336LL);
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
          v9 = (_QWORD *)a1;
          v28[312] += v12;
          *((_DWORD *)v28 + 160) = 0;
          v21 = (unsigned __int16 *)*((_QWORD *)v28 + 79);
          v22 = (unsigned __int16 *)((char *)v21 + v28[312]);
          v23 = *((_DWORD *)v28 + 160);
          while ( v21 < v22 )
            v23 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v28 + 22) + 768LL) + 2LL * *v21++) + 37 * v23;
          *((_DWORD *)v28 + 160) = v23;
        }
      }
    }
    NtfsReleaseFcbEx((__int64)v9, *((_QWORD *)v28 + 21), 0);
    result = (unsigned __int16 *)NtfsGetNextScb(v24, (__int64)v28, a2, 0);
    v28 = result;
  }
  while ( result );
  return result;
}
