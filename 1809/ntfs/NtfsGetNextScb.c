/*
 * XREFs of NtfsGetNextScb @ 0x1C00B3DB8
 * Callers:
 *     NtfsClearPrefixHashForTree @ 0x1C00AEF90 (NtfsClearPrefixHashForTree.c)
 *     NtfsClearRecursiveLcb @ 0x1C00B4388 (NtfsClearRecursiveLcb.c)
 *     NtfsCheckIfScbChild @ 0x1C01D4024 (NtfsCheckIfScbChild.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C01D40BC (NtfsCheckScbForLinkRemoval.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C02376B0 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     NtfsGetNextParentLcb @ 0x1C001441C (NtfsGetNextParentLcb.c)
 *     NtfsAcquireResourceExclusive @ 0x1C00191B0 (NtfsAcquireResourceExclusive.c)
 *     NtfsNavigateDownLcb @ 0x1C021F408 (NtfsNavigateDownLcb.c)
 */

_QWORD *__fastcall NtfsGetNextScb(__int64 a1, __int64 a2, unsigned __int16 *a3, char a4)
{
  __int64 *v4; // r15
  __int64 v5; // rbx
  char v7; // bp
  unsigned __int16 *v8; // r13
  __int64 *v9; // rdi
  __int64 v10; // rcx
  __int64 *v11; // r12
  __int64 *v12; // rdi
  int v13; // eax
  __int64 v14; // rsi
  _QWORD *v15; // rax
  __int64 v16; // rdx
  __int64 *v17; // rcx
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *NextChildScb; // rbp
  struct _ERESOURCE *v22; // rcx
  __int64 i; // rdx
  __int64 v25; // rcx
  _QWORD *v26; // rdi
  struct _ERESOURCE *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  _QWORD *NextParentLcb; // rdi
  __int64 v31; // r8
  unsigned __int16 **v32; // r14
  unsigned __int16 *v33; // rsi
  int v34; // eax
  int v35; // eax
  __int64 v36; // rdi
  int v37; // eax
  __int64 v38; // rsi
  _QWORD *v39; // rax
  __int64 v40; // rdx
  _QWORD *v41; // rcx
  _QWORD *v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  struct _ERESOURCE *v45; // rcx

  v4 = (__int64 *)(a2 + 168);
  v5 = 0LL;
  v7 = a4;
  v8 = a3;
  v9 = 0LL;
  v10 = *(unsigned int *)(*(_QWORD *)(a2 + 168) + 4LL);
  if ( (v10 & 1) == 0 )
  {
    v11 = (__int64 *)(a2 + 608);
    while ( 1 )
    {
      if ( (unsigned __int16)(*(_WORD *)a2 - 1797) <= 1u )
      {
        v9 = 0LL;
      }
      else
      {
        v10 = *v11;
        if ( (__int64 *)*v11 == v11 )
          break;
        do
        {
          if ( v9 )
          {
            v12 = (__int64 *)v9[1];
            if ( v12 == v11 )
              goto LABEL_22;
          }
          else
          {
            v12 = (__int64 *)*v11;
          }
          v13 = *((_DWORD *)v12 - 1);
          v9 = v12 - 1;
        }
        while ( (v13 & 2) != 0 );
      }
      if ( !v9 )
        break;
      LOBYTE(a3) = v7;
      if ( (unsigned int)NtfsNavigateDownLcb(v10, v9, a3) )
      {
        v14 = v9[6];
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v14 + 104) + 8LL));
        v15 = v9 + 7;
        v16 = v9[7];
        if ( *(__int64 **)(v16 + 8) != v9 + 7
          || (v17 = (__int64 *)v9[8], (_QWORD *)*v17 != v15)
          || (*v17 = v16,
              *(_QWORD *)(v16 + 8) = v17,
              v18 = (_QWORD *)(v14 + 48),
              v19 = *(_QWORD *)(v14 + 48),
              *(_QWORD *)(v19 + 8) != v14 + 48) )
        {
LABEL_57:
          __fastfail(3u);
        }
        v9[8] = (__int64)v18;
        *v15 = v19;
        *(_QWORD *)(v19 + 8) = v15;
        *v18 = v15;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v14 + 104) + 8LL));
        NtfsAcquireResourceExclusive(v20, v14, 1u);
        NextChildScb = NtfsGetNextChildScb(v14, 0LL, 0);
        if ( *(_WORD *)v14 == 1794 )
          v22 = (struct _ERESOURCE *)(*(_QWORD *)(v14 + 104) + 64LL);
        else
          v22 = *(struct _ERESOURCE **)(v14 + 8);
        ExReleaseResourceLite(v22);
        if ( NextChildScb )
          return NextChildScb;
        v7 = a4;
      }
    }
  }
LABEL_22:
  if ( (unsigned __int16 *)a2 != v8 )
  {
    NtfsAcquireResourceExclusive(v10, *v4, 1u);
    for ( i = a2; ; i = (__int64)v33 )
    {
      v26 = NtfsGetNextChildScb(*v4, i, 0);
      v27 = *(_WORD *)v25 == 1794
          ? (struct _ERESOURCE *)(*(_QWORD *)(v25 + 104) + 64LL)
          : *(struct _ERESOURCE **)(v25 + 8);
      ExReleaseResourceLite(v27);
      if ( v26 )
        break;
      NextParentLcb = (_QWORD *)NtfsGetNextParentLcb(v28, *v4, 0LL);
      v32 = (unsigned __int16 **)(NextParentLcb + 3);
      while ( 1 )
      {
        v33 = *v32;
        v34 = *v32 ? *v33 : 0;
        if ( v34 == 1797 || (!v33 ? (v35 = 0) : (v35 = *v33), v35 == 1798) )
        {
          NextParentLcb = 0LL;
        }
        else
        {
          v29 = (__int64)(v33 + 304);
          if ( *((unsigned __int16 **)v33 + 76) == v33 + 304 )
            break;
          do
          {
            if ( NextParentLcb )
            {
              v36 = NextParentLcb[1];
              if ( v36 == v29 )
                goto LABEL_55;
            }
            else
            {
              v36 = *((_QWORD *)v33 + 76);
            }
            v37 = *(_DWORD *)(v36 - 4);
            NextParentLcb = (_QWORD *)(v36 - 8);
          }
          while ( (v37 & 2) != 0 );
        }
        if ( !NextParentLcb )
          break;
        if ( *(_QWORD *)(NextParentLcb[6] + 64LL) != NextParentLcb[6] + 64LL )
        {
          LOBYTE(v31) = v7;
          if ( (unsigned int)NtfsNavigateDownLcb(v29, NextParentLcb, v31) )
          {
            v38 = NextParentLcb[6];
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v38 + 104) + 8LL));
            v39 = NextParentLcb + 7;
            v40 = NextParentLcb[7];
            if ( *(_QWORD **)(v40 + 8) != NextParentLcb + 7 )
              goto LABEL_57;
            v41 = (_QWORD *)NextParentLcb[8];
            if ( (_QWORD *)*v41 != v39 )
              goto LABEL_57;
            *v41 = v40;
            *(_QWORD *)(v40 + 8) = v41;
            v42 = (_QWORD *)(v38 + 48);
            v43 = *(_QWORD *)(v38 + 48);
            if ( *(_QWORD *)(v43 + 8) != v38 + 48 )
              goto LABEL_57;
            NextParentLcb[8] = v42;
            *v39 = v43;
            *(_QWORD *)(v43 + 8) = v39;
            *v42 = v39;
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v38 + 104) + 8LL));
            NtfsAcquireResourceExclusive(v44, v38, 1u);
            NextChildScb = NtfsGetNextChildScb(v38, 0LL, 0);
            if ( *(_WORD *)v38 == 1794 )
              v45 = (struct _ERESOURCE *)(*(_QWORD *)(v38 + 104) + 64LL);
            else
              v45 = *(struct _ERESOURCE **)(v38 + 8);
            ExReleaseResourceLite(v45);
            if ( NextChildScb )
              return NextChildScb;
            v7 = a4;
          }
        }
      }
LABEL_55:
      if ( v33 == v8 )
        return (_QWORD *)v5;
      v4 = (__int64 *)(v33 + 84);
      NtfsAcquireResourceExclusive(v29, *((_QWORD *)v33 + 21), 1u);
    }
    return v26;
  }
  return (_QWORD *)v5;
}
