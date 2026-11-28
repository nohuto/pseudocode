/*
 * XREFs of NtfsCheckExistingFile @ 0x1C00F5C40
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00E5F54 (NtfsOverwriteAttr.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F4BB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenExistingAttr @ 0x1C00F5940 (NtfsOpenExistingAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C004DA08 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsCheckShareAccess @ 0x1C00AD9C8 (NtfsCheckShareAccess.c)
 *     NtfsAccessCheck @ 0x1C00F6090 (NtfsAccessCheck.c)
 *     TxfCheckForLockConflict @ 0x1C00F7130 (TxfCheckForLockConflict.c)
 */

__int64 __fastcall NtfsCheckExistingFile(__int64 Context, __int64 a2, __int64 a3, char a4, char a5, int a6)
{
  __int64 v9; // r13
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rsi
  int v13; // r15d
  __int64 v14; // r9
  char v15; // r9
  int v16; // ecx
  char v17; // dl
  _QWORD *v18; // rcx
  __int64 v19; // r15
  _QWORD *v20; // rax
  int v21; // eax
  int v22; // r9d
  __int64 result; // rax
  unsigned int v24; // ebx
  __int64 v25; // rcx
  int v26; // edx
  unsigned int v27; // r10d
  int v28; // r8d
  NTSTATUS v29; // edx
  int v30; // eax
  NTSTATUS v31; // eax
  int v32; // eax
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rdx
  NTSTATUS v39; // [rsp+58h] [rbp-40h]
  unsigned int v40; // [rsp+A8h] [rbp+10h]

  v9 = *(_QWORD *)(a2 + 160);
  v10 = *(_QWORD *)(a2 + 80);
  v11 = *(_QWORD *)(v9 + 8);
  v12 = *(_QWORD *)(v11 + 8);
  if ( (*(_DWORD *)(v10 + 160) & 1) != 0
    && (*(_BYTE *)(v9 + 2) & 0x40) == 0
    && !a4
    && (*(_DWORD *)(Context + 396) & 0x80008) == 0
    && (*(_DWORD *)(v11 + 16) & 6) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 674151LL);
    return 3221225506LL;
  }
  if ( ((*(_DWORD *)(v10 + 160) & 1) != 0 && (*(_BYTE *)(v9 + 2) & 0x40) == 0
     || (*(_DWORD *)(*(_QWORD *)(v10 + 88) + 4LL) & 0x2000000) != 0)
    && (*(_DWORD *)(v9 + 16) & 0x1000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 674165LL);
    return 3221225761LL;
  }
  v13 = *(_DWORD *)(v11 + 16) & 0x2000000;
  if ( !a3 || a3 == *(_QWORD *)(*(_QWORD *)(v10 + 88) + 232LL) )
    LODWORD(v14) = 0;
  else
    v14 = *(_QWORD *)(*(_QWORD *)(a3 + 24) + 168LL);
  NtfsAccessCheck(
    Context,
    a2,
    v10,
    v14,
    *(_QWORD *)(Context + 72),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(Context + 72) + 184LL) + 8LL) + 16LL),
    0);
  if ( v13
    && ((*(_DWORD *)(v10 + 160) & 1) != 0 && (*(_BYTE *)(v9 + 2) & 0x40) == 0 && !a4
     || (*(_DWORD *)(*(_QWORD *)(v10 + 88) + 4LL) & 0x2000000) != 0) )
  {
    *(_DWORD *)(v12 + 20) &= 0xFFFFFFB9;
  }
  v15 = 0;
  v40 = 0;
  v16 = *(_DWORD *)(v12 + 20);
  if ( (v16 & 0x10027) != 0 && (*(_BYTE *)(v9 + 26) & 4) == 0 )
  {
    v17 = a5;
  }
  else
  {
    v17 = a5;
    if ( (v16 & 0x10000) == 0 || (a5 & 2) == 0 )
      goto LABEL_21;
  }
  if ( (*(_DWORD *)(Context + 396) & 0x80008) == 0 )
  {
    v18 = (_QWORD *)(v10 + 56);
    v19 = 0LL;
    while ( 1 )
    {
      if ( v19 )
        v20 = *(_QWORD **)(v19 + 152);
      else
        v20 = (_QWORD *)*v18;
      v19 = (__int64)(v20 - 19);
      if ( v20 == v18 )
        v19 = 0LL;
      if ( !v19 )
        goto LABEL_21;
      v21 = *(_DWORD *)(v19 + 240);
      if ( v21 )
      {
        if ( *(_DWORD *)(v19 + 192) )
          break;
      }
LABEL_20:
      v17 = a5;
    }
    if ( (v21 == 160 || !*(_WORD *)(v19 + 248) && v21 == 128)
      && (v25 = *(unsigned int *)(v12 + 20), (v25 & 0x10027) != 0) )
    {
      v26 = v17 & 2;
    }
    else
    {
      v26 = v17 & 2;
      if ( !v26 )
      {
        v29 = v40;
LABEL_43:
        if ( v29 == -1073741757 )
        {
          if ( (v30 = *(_DWORD *)(v19 + 240), v30 == 128) && *(_WORD *)v19 == 1797
            || v30 == 160
            && *(_WORD *)(v19 + 248) == 8
            && (v32 = memcmp(*(const void **)(v19 + 256), L"$I30", 8uLL), v29 = v40, !v32)
            && (unsigned __int16)(*(_WORD *)v19 - 1795) <= 1u )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(a2 + 160) + 16LL) & 0x100) == 0
              && (!*(_QWORD *)(a2 + 120) || *(_QWORD *)(a2 + 168)) )
            {
              v31 = FsRtlOplockBreakH(
                      (POPLOCK)(v19 + 88),
                      *(PIRP *)(Context + 72),
                      0,
                      (PVOID)Context,
                      NtfsOplockComplete,
                      NtfsOplockPrePostIrp);
              v39 = v31;
              if ( v31 == 259 )
              {
                v24 = 871;
                if ( !NtfsStatusDebugFlags )
                  return v24;
                v33 = 674328LL;
                goto LABEL_110;
              }
              if ( v31 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v31, 674332LL);
                  v31 = v39;
                }
                v29 = v31;
                v40 = v31;
              }
              else
              {
                v29 = v40;
              }
            }
          }
        }
        if ( v29 )
          return v40;
        v18 = (_QWORD *)(v10 + 56);
        v15 = 0;
        goto LABEL_20;
      }
      v25 = *(unsigned int *)(v12 + 20);
    }
    v27 = *(unsigned __int16 *)(v9 + 26);
    v28 = 14;
    if ( !v26 )
    {
      v28 = 46;
      LODWORD(v25) = v25 & 0xFFFEFFFF;
    }
    if ( v21 != 160 && (*(_WORD *)(v19 + 248) || v21 != 128) )
      v27 |= 4u;
    if ( (*(_DWORD *)(a2 + 140) & 0x40) != 0 )
      v15 = 1;
    v40 = NtfsCheckShareAccess(v25, v27, *(_QWORD *)(v9 + 48), v15, v19, a3, v28);
    v29 = v40;
    if ( NtfsStatusDebugFlags && v40 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v40, 674293LL);
      v29 = v40;
    }
    goto LABEL_43;
  }
LABEL_21:
  v22 = a6 | *(_DWORD *)(v12 + 20);
  if ( ((*(_DWORD *)(Context + 396) & 6) != 0 || (v22 & 0x10D0116) != 0) && (*(_DWORD *)(a2 + 140) & 0x400000) != 0 )
  {
    v34 = *(_QWORD *)(v10 + 304);
    if ( v34 )
    {
      v35 = *(_QWORD *)(v34 + 24);
      if ( v35 )
      {
        v36 = *(_QWORD *)(v35 + 232);
        if ( v36 )
        {
          if ( v36 != *(_QWORD *)(a2 + 168) )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v35 + 24) + 80LL), 1u);
            v37 = *(_QWORD *)(*(_QWORD *)(v10 + 304) + 24LL);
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
                  99);
              v38 = *(unsigned int *)(v37 + 432);
              if ( NtfsStatusDebugFlags && (_DWORD)v38 )
                NtfsStatusTraceAndDebugInternal(Context, v38, 674409LL);
              NtfsRaiseStatusInternal(
                Context,
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 304) + 24LL) + 432LL),
                0,
                0,
                674409LL);
            }
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v37 + 24) + 80LL));
          }
        }
      }
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 674427LL);
    return 3222863873LL;
  }
  else
  {
    if ( *(_QWORD *)(a2 + 88) )
      v10 = *(_QWORD *)(a2 + 88);
    result = TxfCheckForLockConflict(
               Context,
               *(_QWORD *)(a2 + 168),
               v10,
               v22,
               *(unsigned __int16 *)(v9 + 26),
               a4,
               *(_BYTE *)(v9 + 2) & 4);
    v24 = result;
    if ( (int)result < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v33 = 674447LL;
LABEL_110:
        NtfsStatusTraceAndDebugInternal(0LL, v24, v33);
      }
      return v24;
    }
  }
  return result;
}
