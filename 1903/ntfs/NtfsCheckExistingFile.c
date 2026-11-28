/*
 * XREFs of NtfsCheckExistingFile @ 0x1C00F3DD0
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3080 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenExistingAttr @ 0x1C00F3A90 (NtfsOpenExistingAttr.c)
 *     NtfsOverwriteAttr @ 0x1C00F9DD8 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0003604 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0051C24 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsAccessCheck @ 0x1C00F4150 (NtfsAccessCheck.c)
 *     TxfCheckForLockConflict @ 0x1C00F5380 (TxfCheckForLockConflict.c)
 *     NtfsCheckShareAccess @ 0x1C0144A1C (NtfsCheckShareAccess.c)
 */

__int64 __fastcall NtfsCheckExistingFile(__int64 Context, __int64 a2, __int64 a3, char a4, char a5, unsigned int a6)
{
  __int64 v9; // r12
  __int64 v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r13
  int v13; // r14d
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 result; // rax
  unsigned int v17; // ebx
  __int64 v18; // rdx
  int v19; // eax
  int v20; // r9d
  int v21; // eax
  unsigned int v22; // r10d
  __int64 v23; // rdx
  _QWORD *NextChildScb; // rax
  int v25; // r10d
  __int16 v26; // r11
  int v27; // eax
  int v28; // eax
  NTSTATUS v29; // eax
  int v30; // r10d
  bool v31; // sf
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rdx
  int v37; // [rsp+54h] [rbp-54h]
  unsigned int v38; // [rsp+58h] [rbp-50h]
  int v39; // [rsp+5Ch] [rbp-4Ch]
  int v40; // [rsp+60h] [rbp-48h]
  NTSTATUS v41; // [rsp+64h] [rbp-44h]
  _QWORD *v42; // [rsp+68h] [rbp-40h]
  int v43; // [rsp+B8h] [rbp+10h]

  v42 = 0LL;
  v9 = *(_QWORD *)(a2 + 176);
  v10 = *(_QWORD *)(a2 + 96);
  v11 = *(_QWORD *)(v9 + 8);
  v12 = *(_QWORD *)(v11 + 8);
  if ( (*(_DWORD *)(v10 + 176) & 1) != 0
    && (*(_BYTE *)(v9 + 2) & 0x40) == 0
    && !a4
    && (*(_DWORD *)(Context + 428) & 0x80008) == 0
    && (*(_DWORD *)(v11 + 16) & 6) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 675013LL);
    return 3221225506LL;
  }
  if ( ((*(_DWORD *)(v10 + 176) & 1) != 0 && (*(_BYTE *)(v9 + 2) & 0x40) == 0
     || (*(_DWORD *)(*(_QWORD *)(v10 + 96) + 4LL) & 0x2000000) != 0)
    && (*(_DWORD *)(v9 + 16) & 0x1000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 675027LL);
    return 3221225761LL;
  }
  v13 = *(_DWORD *)(v11 + 16) & 0x2000000;
  if ( !a3 || a3 == *(_QWORD *)(*(_QWORD *)(v10 + 96) + 240LL) )
    LODWORD(v14) = 0;
  else
    v14 = *(_QWORD *)(*(_QWORD *)(a3 + 24) + 168LL);
  NtfsAccessCheck(
    Context,
    a2,
    v10,
    v14,
    *(_QWORD *)(Context + 104),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(Context + 104) + 184LL) + 8LL) + 16LL),
    0,
    0,
    0);
  if ( v13
    && ((*(_DWORD *)(v10 + 176) & 1) != 0 && (*(_BYTE *)(v9 + 2) & 0x40) == 0 && !a4
     || (*(_DWORD *)(*(_QWORD *)(v10 + 96) + 4LL) & 0x2000000) != 0) )
  {
    *(_DWORD *)(v12 + 20) &= 0xFFFFFFB9;
  }
  if ( a3 )
  {
    if ( (a5 & 2) == 0
      && (v15 = *(unsigned int *)(v12 + 20), v38 = v15, (v15 & 0x10027) != 0)
      && (*(_BYTE *)(v9 + 26) & 4) == 0
      || (a5 & 2) != 0 && (v38 = *(_DWORD *)(v12 + 20), v15 = v38, (v38 & 0x10000) != 0) )
    {
      if ( (*(_DWORD *)(Context + 428) & 0x80008) == 0 )
      {
        v18 = *(unsigned __int16 *)(v9 + 26);
        v40 = *(unsigned __int16 *)(v9 + 26);
        if ( (*(_DWORD *)(a2 + 156) & 0x40) != 0 )
        {
          v19 = 5;
          v43 = 9;
        }
        else
        {
          v19 = 4;
          v43 = 8;
        }
        v20 = 14;
        v39 = 14;
        if ( (a5 & 2) != 0 )
        {
          v18 = (unsigned int)v18 | 4;
          v40 = v18;
        }
        else
        {
          v43 = v19;
          if ( (v15 & 0x10000) != 0 )
          {
            v20 = 46;
            v39 = 46;
            LODWORD(v15) = v15 & 0xFFFEFFFF;
            v38 = v15;
            v43 = v19;
          }
        }
        v21 = v20;
        if ( (v43 & 8) == 0 )
        {
          v21 = v20 | 0x80;
          if ( (v43 & 4) == 0 )
            v21 = v20 | 0xC0;
        }
        v22 = IoCheckLinkShareAccess(v15, v18, 0LL, 0LL, a3 + 36, v21);
        v37 = v22;
        if ( NtfsStatusDebugFlags && v22 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v22, 679983LL);
          v22 = v37;
        }
        if ( v22 == -1073741757 )
        {
LABEL_29:
          v23 = (__int64)v42;
          while ( 1 )
          {
            while ( 1 )
            {
              do
              {
                NextChildScb = NtfsGetNextChildScb(v10, v23, 1);
                v23 = (__int64)NextChildScb;
                v42 = NextChildScb;
                if ( !NextChildScb )
                  goto LABEL_12;
                v27 = *((_DWORD *)NextChildScb + 60);
              }
              while ( !v27 || !*(_DWORD *)(v23 + 192) );
              if ( (a5 & 2) != 0 )
                break;
              if ( !*(_WORD *)(v23 + 248) && v27 == 128 || v27 == 160 )
                goto LABEL_72;
            }
            if ( (*(_WORD *)(v23 + 248) || v27 != 128) && v27 != 160 )
            {
LABEL_72:
              if ( (a5 & 2) == 0
                || (v25 = NtfsCheckShareAccess(v38, v40, 0, v43, v23, a3, v39),
                    v37 = v25,
                    v23 = (__int64)v42,
                    v26 = 1795,
                    v25 < 0) )
              {
                v28 = *(_DWORD *)(v23 + 240);
                if ( (v28 != 128 || *(_WORD *)v23 != 1797)
                  && (v28 != 160
                   || *(_WORD *)(v23 + 248) != 8
                   || **(_QWORD **)(v23 + 256) != *(_QWORD *)L"$I30"
                   || (unsigned __int16)(*(_WORD *)v23 - v26) > 1u)
                  || (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x100) != 0
                  || *(_QWORD *)(a2 + 136) && !*(_QWORD *)(a2 + 184) )
                {
                  goto LABEL_89;
                }
                v29 = FsRtlOplockBreakH(
                        (POPLOCK)(v23 + 88),
                        *(PIRP *)(Context + 104),
                        0,
                        (PVOID)Context,
                        NtfsOplockComplete,
                        NtfsOplockPrePostIrp);
                v41 = v29;
                if ( v29 == 259 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 871LL, 675222LL);
                  return 871;
                }
                if ( v29 >= 0 )
                {
                  v25 = v37;
                }
                else
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v29, 675226LL);
                    v29 = v41;
                  }
                  v25 = v29;
                }
LABEL_89:
                if ( v25 )
                  return (unsigned int)v25;
                v30 = NtfsCheckShareAccess(v38, v40, 0, v43, 0LL, a3, v39);
                v37 = v30;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_93;
                v31 = v30 < 0;
                if ( v30 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v30, 675252LL);
                  v30 = v37;
LABEL_93:
                  v31 = v30 < 0;
                }
                if ( !v31 )
                  break;
                goto LABEL_29;
              }
            }
          }
        }
      }
    }
  }
LABEL_12:
  if ( ((*(_DWORD *)(Context + 428) & 6) != 0 || ((a6 | *(_DWORD *)(v12 + 20)) & 0x10D0116) != 0)
    && (*(_DWORD *)(a2 + 156) & 0x400000) != 0 )
  {
    v32 = *(_QWORD *)(v10 + 320);
    if ( v32 )
    {
      v33 = *(_QWORD *)(v32 + 24);
      if ( v33 )
      {
        v34 = *(_QWORD *)(v33 + 232);
        if ( v34 )
        {
          if ( v34 != *(_QWORD *)(a2 + 184) )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v33 + 24) + 80LL), 1u);
            v35 = *(_QWORD *)(*(_QWORD *)(v10 + 320) + 24LL);
            if ( (*(_DWORD *)(v35 + 16) & 0x80000) != 0 )
            {
              if ( *(_DWORD *)(v35 + 436) < 4u )
                TxfRaiseAndAbortAtTopLevelPriv(
                  Context,
                  v35,
                  1,
                  0,
                  1,
                  -1072103423,
                  (__int64)"NtfsCheckExistingFile",
                  (__int64)"Create.c",
                  245);
              v36 = *(unsigned int *)(v35 + 432);
              if ( NtfsStatusDebugFlags && (_DWORD)v36 )
                NtfsStatusTraceAndDebugInternal(Context, v36, 675323LL);
              NtfsRaiseStatusInternal(
                Context,
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 320) + 24LL) + 432LL),
                0,
                0,
                675323LL);
            }
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v35 + 24) + 80LL));
          }
        }
      }
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 675341LL);
    return 3222863873LL;
  }
  else
  {
    if ( *(_QWORD *)(a2 + 104) )
      v10 = *(_QWORD *)(a2 + 104);
    result = TxfCheckForLockConflict(
               Context,
               *(_QWORD *)(a2 + 184),
               v10,
               a6 | *(_DWORD *)(v12 + 20),
               *(unsigned __int16 *)(v9 + 26),
               a4,
               *(_BYTE *)(v9 + 2) & 4);
    v17 = result;
    if ( (int)result < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)result, 675361LL);
      return v17;
    }
  }
  return result;
}
