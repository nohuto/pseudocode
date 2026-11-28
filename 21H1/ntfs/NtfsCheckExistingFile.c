/*
 * XREFs of NtfsCheckExistingFile @ 0x1C0126DE0
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C0125D20 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenExistingAttr @ 0x1C0126AA0 (NtfsOpenExistingAttr.c)
 *     NtfsOverwriteAttr @ 0x1C012C990 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextChildScb @ 0x1C001BCF0 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C00569C4 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsCheckShareAccess @ 0x1C00D2B28 (NtfsCheckShareAccess.c)
 *     NtfsAccessCheck @ 0x1C01271D0 (NtfsAccessCheck.c)
 *     TxfCheckForLockConflict @ 0x1C0128470 (TxfCheckForLockConflict.c)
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
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v19; // rdx
  char v20; // al
  int v21; // r9d
  int v22; // eax
  unsigned int v23; // r10d
  __int64 v24; // rdx
  _QWORD *NextChildScb; // rax
  int v26; // r10d
  __int16 v27; // r11
  int v28; // eax
  int v29; // eax
  NTSTATUS v30; // eax
  NTSTATUS v31; // edx
  int v32; // r10d
  bool v33; // sf
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rdx
  unsigned int v39; // [rsp+54h] [rbp-54h]
  unsigned int v40; // [rsp+58h] [rbp-50h]
  int v41; // [rsp+5Ch] [rbp-4Ch]
  unsigned int v42; // [rsp+60h] [rbp-48h]
  NTSTATUS v43; // [rsp+64h] [rbp-44h]
  _QWORD *v44; // [rsp+68h] [rbp-40h]
  char v45; // [rsp+B8h] [rbp+10h]

  v44 = 0LL;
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
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 675506LL);
    return 3221225506LL;
  }
  if ( ((*(_DWORD *)(v10 + 176) & 1) != 0 && (*(_BYTE *)(v9 + 2) & 0x40) == 0
     || (*(_DWORD *)(*(_QWORD *)(v10 + 96) + 4LL) & 0x2000000) != 0)
    && (*(_DWORD *)(v9 + 16) & 0x1000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 675520LL);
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
      && (v15 = *(unsigned int *)(v12 + 20), v40 = v15, (v15 & 0x10027) != 0)
      && (*(_BYTE *)(v9 + 26) & 4) == 0
      || (a5 & 2) != 0 && (v40 = *(_DWORD *)(v12 + 20), v15 = v40, (v40 & 0x10000) != 0) )
    {
      if ( (*(_DWORD *)(Context + 428) & 0x80008) == 0 )
      {
        v19 = *(unsigned __int16 *)(v9 + 26);
        v42 = *(unsigned __int16 *)(v9 + 26);
        if ( (*(_DWORD *)(a2 + 156) & 0x40) != 0 )
        {
          v20 = 5;
          v45 = 9;
        }
        else
        {
          v20 = 4;
          v45 = 8;
        }
        v21 = 14;
        v41 = 14;
        if ( (a5 & 2) != 0 )
        {
          v19 = (unsigned int)v19 | 4;
          v42 = v19;
        }
        else
        {
          v45 = v20;
          if ( (v15 & 0x10000) != 0 )
          {
            v21 = 46;
            v41 = 46;
            LODWORD(v15) = v15 & 0xFFFEFFFF;
            v40 = v15;
            v45 = v20;
          }
        }
        v22 = v21;
        if ( (v45 & 8) == 0 )
        {
          v22 = v21 | 0x80;
          if ( (v45 & 4) == 0 )
            v22 = v21 | 0xC0;
        }
        v23 = IoCheckLinkShareAccess(v15, v19, 0LL, 0LL, a3 + 36, v22);
        v39 = v23;
        if ( NtfsStatusDebugFlags
          && v23
          && v23 != 294
          && v23 - 298 > 1
          && v23 < 0xFFFFFFED
          && v23 != -1073741608
          && v23 != -1073741802
          && v23 + 2147483643 > 1
          && v23 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v23, 680603LL);
          v23 = v39;
        }
        if ( v23 == -1073741757 )
        {
LABEL_30:
          v24 = (__int64)v44;
          while ( 1 )
          {
            while ( 1 )
            {
              do
              {
                NextChildScb = NtfsGetNextChildScb(v10, v24, 1);
                v24 = (__int64)NextChildScb;
                v44 = NextChildScb;
                if ( !NextChildScb )
                  goto LABEL_12;
                v28 = *((_DWORD *)NextChildScb + 60);
              }
              while ( !v28 || !*(_DWORD *)(v24 + 192) );
              if ( (a5 & 2) != 0 )
                break;
              if ( !*(_WORD *)(v24 + 248) && v28 == 128 || v28 == 160 )
                goto LABEL_80;
            }
            if ( (*(_WORD *)(v24 + 248) || v28 != 128) && v28 != 160 )
            {
LABEL_80:
              if ( (a5 & 2) == 0
                || (v26 = NtfsCheckShareAccess(v40, v42, 0LL, v45, v24, a3, v41),
                    v39 = v26,
                    v24 = (__int64)v44,
                    v27 = 1795,
                    v26 < 0) )
              {
                v29 = *(_DWORD *)(v24 + 240);
                if ( (v29 != 128 || *(_WORD *)v24 != 1797)
                  && (v29 != 160
                   || *(_WORD *)(v24 + 248) != 8
                   || **(_QWORD **)(v24 + 256) != 0x30003300490024LL
                   || (unsigned __int16)(*(_WORD *)v24 - v27) > 1u)
                  || (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x100) != 0
                  || *(_QWORD *)(a2 + 136) && !*(_QWORD *)(a2 + 184) )
                {
                  goto LABEL_101;
                }
                v30 = FsRtlOplockBreakH(
                        (POPLOCK)(v24 + 88),
                        *(PIRP *)(Context + 104),
                        0,
                        (PVOID)Context,
                        NtfsOplockComplete,
                        NtfsOplockPrePostIrp);
                v31 = v30;
                v43 = v30;
                if ( v30 == 259 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 871LL, 675715LL);
                  return 871;
                }
                if ( v30 >= 0 )
                {
                  v26 = v39;
                }
                else
                {
                  if ( NtfsStatusDebugFlags
                    && (unsigned int)v30 < 0xFFFFFFED
                    && v30 != -1073741802
                    && (unsigned int)(v30 + 2147483643) > 1
                    && v30 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v30, 675719LL);
                    v31 = v43;
                  }
                  v26 = v31;
                }
LABEL_101:
                if ( v26 )
                  return (unsigned int)v26;
                v32 = NtfsCheckShareAccess(v40, v42, 0LL, v45, 0LL, a3, v41);
                v39 = v32;
                if ( !NtfsStatusDebugFlags || v32 == 294 )
                  goto LABEL_112;
                v33 = v32 < 0;
                if ( v32 )
                {
                  if ( (unsigned int)(v32 - 298) > 1
                    && (unsigned int)v32 < 0xFFFFFFED
                    && v32 != -1073741608
                    && v32 != -1073741802
                    && (unsigned int)(v32 + 2147483643) > 1
                    && v32 != 259 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v32, 675745LL);
                    v32 = v39;
                  }
LABEL_112:
                  v33 = v32 < 0;
                }
                if ( !v33 )
                  break;
                goto LABEL_30;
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
    v34 = *(_QWORD *)(v10 + 320);
    if ( v34 )
    {
      v35 = *(_QWORD *)(v34 + 24);
      if ( v35 )
      {
        v36 = *(_QWORD *)(v35 + 232);
        if ( v36 )
        {
          if ( v36 != *(_QWORD *)(a2 + 184) )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v35 + 24) + 80LL), 1u);
            v37 = *(_QWORD *)(*(_QWORD *)(v10 + 320) + 24LL);
            if ( (*(_DWORD *)(v37 + 16) & 0x80000) != 0 )
            {
              if ( *(_DWORD *)(v37 + 436) < 4u )
                TxfRaiseAndAbortAtTopLevelPriv(
                  Context,
                  v37,
                  1,
                  0,
                  1,
                  -1072103423,
                  (__int64)"NtfsCheckExistingFile",
                  (__int64)"Create.c",
                  226);
              v38 = *(unsigned int *)(v37 + 432);
              if ( NtfsStatusDebugFlags
                && (_DWORD)v38 != 294
                && (_DWORD)v38
                && (unsigned int)(v38 - 298) > 1
                && (unsigned int)v38 < 0xFFFFFFED
                && (_DWORD)v38 != -1073741608
                && (_DWORD)v38 != -1073741802
                && (unsigned int)(v38 + 2147483643) > 1
                && (_DWORD)v38 != 259 )
              {
                NtfsStatusTraceAndDebugInternal(Context, v38, 675816LL);
              }
              NtfsRaiseStatusInternal(
                Context,
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 320) + 24LL) + 432LL),
                0,
                0,
                675816LL);
            }
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v37 + 24) + 80LL));
          }
        }
      }
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 675834LL);
    return 3222863873LL;
  }
  else
  {
    if ( *(_QWORD *)(a2 + 104) )
      v10 = *(_QWORD *)(a2 + 104);
    v16 = TxfCheckForLockConflict(
            Context,
            *(_QWORD *)(a2 + 184),
            v10,
            a6 | *(_DWORD *)(v12 + 20),
            *(unsigned __int16 *)(v9 + 26),
            a4,
            *(_BYTE *)(v9 + 2) & 4);
    v17 = v16;
    if ( v16 < 0
      && NtfsStatusDebugFlags
      && (unsigned int)v16 < 0xFFFFFFED
      && v16 != -1073741802
      && (unsigned int)(v16 + 2147483643) > 1
      && v16 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v16, 675854LL);
    }
    return v17;
  }
}
