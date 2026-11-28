/*
 * XREFs of TxfPrepareToRenameDirectoryOnRollback @ 0x1C020E204
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C020B3DC (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C00540EC (TxfPTRDORCheckBufferSize.c)
 *     NtfsGetNextScb @ 0x1C00AAAC4 (NtfsGetNextScb.c)
 *     NtfsRemovePrefix @ 0x1C00FA7E4 (NtfsRemovePrefix.c)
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
  char v13; // r12
  __int16 v14; // bp
  int v15; // esi
  __int64 i; // rbx
  int v17; // ecx
  int v18; // ecx
  unsigned __int16 *v19; // rbx
  int v20; // eax
  unsigned __int8 j; // bl
  __int64 v22; // rcx
  unsigned __int16 *result; // rax
  unsigned __int16 *v24; // [rsp+78h] [rbp+30h]

  TxfPTRDORCheckBufferSize((unsigned __int16 *)a6, *(_WORD *)(a3 + 624) + 2 + *a4);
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
  v24 = a2;
  do
  {
    NtfsAcquireExclusiveScbEx(a1, (__int64)v24, 0);
    if ( !v13 && v24 != a2 && *(_QWORD *)(*((_QWORD *)v24 + 21) + 304LL) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)v24 + 21) + 304LL) + 128LL), 1u);
      if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v24 + 21) + 304LL) + 144LL) )
      {
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(*((_QWORD *)v24 + 21) + 304LL) + 144LL), 0);
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v24 + 21) + 304LL) + 144LL) = 0LL;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)v24 + 21) + 304LL) + 128LL));
    }
    if ( *v24 == 1795 )
    {
      for ( i = 0LL; ; NtfsRemovePrefix(i) )
      {
        v17 = v24 ? *v24 : 0;
        if ( v17 == 1797 || (!v24 ? (v18 = 0) : (v18 = *v24), v18 == 1798) )
        {
          i = 0LL;
        }
        else
        {
          if ( *((unsigned __int16 **)v24 + 76) == v24 + 304 )
            break;
          do
          {
            if ( i )
            {
              v19 = *(unsigned __int16 **)(i + 8);
              if ( v19 == v24 + 304 )
                goto LABEL_29;
            }
            else
            {
              v19 = (unsigned __int16 *)*((_QWORD *)v24 + 76);
            }
            v20 = *((_DWORD *)v19 - 1);
            i = (__int64)(v19 - 4);
          }
          while ( (v20 & 2) != 0 );
        }
        if ( !i )
          break;
      }
LABEL_29:
      if ( v24[312] )
      {
        TxfPTRDORCheckBufferSize(v24 + 312, v14 + v24[312]);
        if ( !v13 )
        {
          for ( j = 0; ; j = 1 )
          {
            LOBYTE(v15) = v14 > 0;
            if ( v15 == j )
            {
              memmove(*((void **)v24 + 79), *(const void **)(a6 + 8), v12);
            }
            else if ( v24 != a2 )
            {
              memmove(
                (void *)(*((_QWORD *)v24 + 79) + v12),
                (const void *)(*((_QWORD *)v24 + 79) + v12 - v14),
                v14 + v24[312] - v12);
            }
            if ( j )
              break;
          }
          v13 = a5;
          v24[312] += v14;
          v15 = 0;
        }
      }
    }
    NtfsReleaseFcbEx(a1, *((_QWORD *)v24 + 21), 0);
    result = (unsigned __int16 *)NtfsGetNextScb(v22, v24, a2, 0);
    v24 = result;
  }
  while ( result );
  return result;
}
