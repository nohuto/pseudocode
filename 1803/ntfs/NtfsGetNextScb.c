/*
 * XREFs of NtfsGetNextScb @ 0x1C00AAAC4
 * Callers:
 *     NtfsClearRecursiveLcb @ 0x1C00AAA34 (NtfsClearRecursiveLcb.c)
 *     NtfsCheckIfScbChild @ 0x1C01B79B4 (NtfsCheckIfScbChild.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C01B7A4C (NtfsCheckScbForLinkRemoval.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C020E204 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003654 (NtfsAcquireResourceExclusive.c)
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsGetNextParentLcb @ 0x1C0021FE0 (NtfsGetNextParentLcb.c)
 *     NtfsNavigateDownLcb @ 0x1C01F71C4 (NtfsNavigateDownLcb.c)
 */

_QWORD *__fastcall NtfsGetNextScb(__int64 a1, unsigned __int16 *a2, unsigned __int16 *a3, char a4)
{
  _QWORD *NextChildScb; // rbx
  __int64 *v5; // r15
  unsigned __int16 *v7; // r12
  __int64 *v9; // rdi
  __int64 v10; // rcx
  __int64 *v11; // r14
  int v12; // eax
  __int64 *v14; // rdi
  int v15; // eax
  __int64 v16; // rbx
  _QWORD *v17; // rdi
  __int64 v18; // rcx
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  _QWORD *v23; // rdi
  struct _ERESOURCE *v24; // rcx
  _QWORD *i; // rax
  __int64 v26; // rcx
  _QWORD *v27; // rdi
  struct _ERESOURCE *v28; // rcx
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
  _QWORD *v39; // rdi
  __int64 v40; // rcx
  _QWORD *v41; // rax
  _QWORD *v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  struct _ERESOURCE *v46; // rcx

  NextChildScb = 0LL;
  v5 = (__int64 *)(a2 + 84);
  v7 = a3;
  v9 = 0LL;
  v10 = *(unsigned int *)(*((_QWORD *)a2 + 21) + 4LL);
  if ( (v10 & 1) != 0 )
  {
LABEL_6:
    if ( a2 != v7 )
    {
      NtfsAcquireResourceExclusive(v10, *v5, 1u);
      for ( i = NtfsGetNextChildScb(*v5, (__int64)a2, 0); ; i = NtfsGetNextChildScb(
                                                                  *((_QWORD *)v33 + 21),
                                                                  (__int64)v33,
                                                                  0) )
      {
        v27 = i;
        v28 = *(_WORD *)v26 == 1794
            ? (struct _ERESOURCE *)(*(_QWORD *)(v26 + 96) + 64LL)
            : *(struct _ERESOURCE **)(v26 + 8);
        ExReleaseResourceLite(v28);
        if ( v27 )
          break;
        NextParentLcb = NtfsGetNextParentLcb(v44, *v5, 0LL);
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
                  goto LABEL_51;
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
          if ( *(_QWORD *)(NextParentLcb[6] + 56LL) != NextParentLcb[6] + 56LL )
          {
            LOBYTE(v31) = a4;
            if ( (unsigned int)NtfsNavigateDownLcb(v29, NextParentLcb, v31) )
            {
              v38 = NextParentLcb[6];
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v38 + 96) + 8LL));
              v39 = NextParentLcb + 7;
              v40 = *v39;
              if ( *(_QWORD **)(*v39 + 8LL) != v39 || (v41 = (_QWORD *)v39[1], (_QWORD *)*v41 != v39) )
                __fastfail(3u);
              *v41 = v40;
              *(_QWORD *)(v40 + 8) = v41;
              v42 = (_QWORD *)(v38 + 40);
              v43 = *(_QWORD *)(v38 + 40);
              if ( *(_QWORD *)(v43 + 8) != v38 + 40 )
                __fastfail(3u);
              *v39 = v43;
              v39[1] = v42;
              *(_QWORD *)(v43 + 8) = v39;
              *v42 = v39;
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v38 + 96) + 8LL));
              NtfsAcquireResourceExclusive(v45, v38, 1u);
              NextChildScb = NtfsGetNextChildScb(v38, 0LL, 0);
              if ( *(_WORD *)v38 == 1794 )
                v46 = (struct _ERESOURCE *)(*(_QWORD *)(v38 + 96) + 64LL);
              else
                v46 = *(struct _ERESOURCE **)(v38 + 8);
              ExReleaseResourceLite(v46);
              return NextChildScb;
            }
          }
        }
LABEL_51:
        if ( v33 == v7 )
          return NextChildScb;
        v5 = (__int64 *)(v33 + 84);
        NtfsAcquireResourceExclusive(v29, *((_QWORD *)v33 + 21), 1u);
      }
      return v27;
    }
    return NextChildScb;
  }
  else
  {
    v11 = (__int64 *)(a2 + 304);
    do
    {
      v12 = *a2;
      if ( v12 == 1797 || v12 == 1798 )
      {
        v9 = 0LL;
      }
      else
      {
        v10 = *v11;
        if ( (__int64 *)*v11 == v11 )
          goto LABEL_6;
        do
        {
          if ( v9 )
          {
            v14 = (__int64 *)v9[1];
            if ( v14 == v11 )
              goto LABEL_6;
          }
          else
          {
            v14 = (__int64 *)*v11;
          }
          v15 = *((_DWORD *)v14 - 1);
          v9 = v14 - 1;
        }
        while ( (v15 & 2) != 0 );
      }
      if ( !v9 )
        goto LABEL_6;
      LOBYTE(a3) = a4;
    }
    while ( !(unsigned int)NtfsNavigateDownLcb(v10, v9, a3) );
    v16 = v9[6];
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v16 + 96) + 8LL));
    v17 = v9 + 7;
    v18 = *v17;
    if ( *(_QWORD **)(*v17 + 8LL) != v17 || (v19 = (_QWORD *)v17[1], (_QWORD *)*v19 != v17) )
      __fastfail(3u);
    *v19 = v18;
    *(_QWORD *)(v18 + 8) = v19;
    v20 = (_QWORD *)(v16 + 40);
    v21 = *(_QWORD *)(v16 + 40);
    if ( *(_QWORD *)(v21 + 8) != v16 + 40 )
      __fastfail(3u);
    *v17 = v21;
    v17[1] = v20;
    *(_QWORD *)(v21 + 8) = v17;
    *v20 = v17;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v16 + 96) + 8LL));
    NtfsAcquireResourceExclusive(v22, v16, 1u);
    v23 = NtfsGetNextChildScb(v16, 0LL, 0);
    if ( *(_WORD *)v16 == 1794 )
      v24 = (struct _ERESOURCE *)(*(_QWORD *)(v16 + 96) + 64LL);
    else
      v24 = *(struct _ERESOURCE **)(v16 + 8);
    ExReleaseResourceLite(v24);
    return v23;
  }
}
