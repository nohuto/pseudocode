/*
 * XREFs of NtfsGetIndexEntryValueFromHint @ 0x1C020BA4C
 * Callers:
 *     NtfsRemoveLink @ 0x1C00D06E0 (NtfsRemoveLink.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00E6DE0 (NtfsUpdateFileNameInParent.c)
 *     NtfsReadFileRecord @ 0x1C01055B0 (NtfsReadFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C01063D0 (NtfsWalkUpTree.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01CD4DC (NtfsUpdateFileNameFlags.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0003604 (NtfsGetNextChildScb.c)
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsGetNextParentLcb @ 0x1C00251E8 (NtfsGetNextParentLcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCreateFcb @ 0x1C00F00F0 (NtfsCreateFcb.c)
 */

char __fastcall NtfsGetIndexEntryValueFromHint(
        __int64 a1,
        __int128 *a2,
        _QWORD *a3,
        char *a4,
        __int64 *a5,
        _WORD *a6,
        bool *a7)
{
  __int64 v7; // r10
  __int64 v8; // r15
  __int64 v9; // r8
  char *v10; // r12
  char v11; // bl
  char v12; // r13
  int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rbx
  __int64 NextParentLcb; // rax
  __int64 v19; // rdi
  char *PoolWithTag; // rax
  int v21; // edi
  int v22; // edi
  int v23; // edi
  __int64 v24; // rax
  _QWORD *NextChildScb; // rax
  char v27; // [rsp+30h] [rbp-88h]
  char v28; // [rsp+32h] [rbp-86h]
  __int128 v29; // [rsp+38h] [rbp-80h]
  __int128 v30; // [rsp+48h] [rbp-70h]
  int v32; // [rsp+C8h] [rbp+10h] BYREF
  _QWORD *v33; // [rsp+D0h] [rbp+18h]
  char *v34; // [rsp+D8h] [rbp+20h]

  v34 = a4;
  v33 = a3;
  v7 = a1;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v27 = 0;
  v12 = 0;
  v28 = 0;
  if ( !a2 || !*(_DWORD *)a2 )
    return 0;
  v29 = *a2;
  v30 = a2[1];
  v13 = *a2;
  if ( v13 == 1 )
  {
    if ( !*((_QWORD *)&v29 + 1) )
      goto LABEL_55;
    v19 = *(unsigned __int16 *)v30;
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, v19 + 66, 0x4946744Eu);
    v10 = PoolWithTag;
    if ( !PoolWithTag )
      goto LABEL_54;
    memset(PoolWithTag, 0, v19 + 66);
    *(_QWORD *)v10 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)&v29 + 1) + 168LL) + 8LL);
    v10[64] = *(_WORD *)v30 >> 1;
    v10[65] = BYTE8(v30);
    memmove(v10 + 66, *(const void **)(v30 + 8), *(unsigned __int16 *)v30);
    v13 = 6;
    v15 = (__int64)v10;
LABEL_25:
    v7 = a1;
    goto LABEL_26;
  }
  v14 = (unsigned int)*a2 - 2;
  if ( (unsigned int)*a2 == 2 )
  {
    if ( !(_QWORD)v30 )
      goto LABEL_55;
    v16 = *(_QWORD *)(v30 + 32);
    if ( v16 )
    {
      v15 = *(_QWORD *)(v16 + 72);
      if ( v15 )
      {
        v13 = 5;
        goto LABEL_26;
      }
    }
    v17 = *(_QWORD *)(v30 + 24);
    if ( !v17 )
      goto LABEL_54;
    v13 = 3;
    v15 = *(_QWORD *)(v17 + 168);
    goto LABEL_15;
  }
  v14 = (unsigned int)*a2 - 3;
  v15 = *((_QWORD *)a2 + 2);
  if ( (unsigned int)*a2 == 3 )
  {
LABEL_15:
    if ( !v15 )
      goto LABEL_54;
    while ( 1 )
    {
      NextParentLcb = NtfsGetNextParentLcb(v14, v15, v9);
      v9 = NextParentLcb;
      if ( !NextParentLcb )
        break;
      if ( !*((_QWORD *)&v29 + 1) || *(_QWORD *)(NextParentLcb + 24) == *((_QWORD *)&v29 + 1) )
      {
        v13 = 5;
        v15 = NextParentLcb;
        break;
      }
    }
    if ( v13 == 3 )
      goto LABEL_54;
    goto LABEL_25;
  }
  if ( (unsigned int)*a2 == 8 )
  {
    if ( !(_QWORD)v30 )
      goto LABEL_54;
    v13 = 6;
    v15 = v30 + 16;
  }
LABEL_26:
  v21 = v13 - 4;
  if ( !v21 )
  {
    if ( !v15 )
      goto LABEL_54;
    v15 = *(_QWORD *)(v15 + 72);
    if ( !v15 )
      goto LABEL_54;
    goto LABEL_33;
  }
  v22 = v21 - 1;
  if ( !v22 )
  {
LABEL_33:
    if ( !v15 )
      goto LABEL_54;
    if ( !*((_QWORD *)&v29 + 1) )
      *((_QWORD *)&v29 + 1) = *(_QWORD *)(v15 + 24);
    v15 = *(_QWORD *)(v15 + 192);
LABEL_37:
    if ( !v15 )
      goto LABEL_54;
    if ( !*((_QWORD *)&v29 + 1) )
    {
      v24 = NtfsCreateFcb(v7, *(_QWORD *)(v7 + 96), 0LL, *(_QWORD *)v15, 162, &v32);
      v8 = v24;
      if ( (v32 & 1) == 0 )
        goto LABEL_54;
      v27 = 1;
      NtfsAcquireSharedFcb(a1, v24, 0LL, 0);
      NextChildScb = 0LL;
      while ( 1 )
      {
        NextChildScb = NtfsGetNextChildScb(v8, (__int64)NextChildScb, 0);
        if ( !NextChildScb )
          break;
        if ( *((_DWORD *)NextChildScb + 60) == 160 )
        {
          *((_QWORD *)&v29 + 1) = NextChildScb;
          break;
        }
      }
      NtfsReleaseFcbEx(a1, v8, 0);
      if ( !*((_QWORD *)&v29 + 1) )
        goto LABEL_54;
    }
    WORD4(v30) = 2 * (*(unsigned __int8 *)(v15 + 64) + 33);
    goto LABEL_48;
  }
  v23 = v22 - 1;
  if ( !v23 )
    goto LABEL_37;
  if ( v23 == 1 )
  {
LABEL_48:
    if ( v15 && *((_QWORD *)&v29 + 1) )
    {
      *v33 = *((_QWORD *)&v29 + 1);
      *a5 = v15;
      if ( a6 )
        *a6 = WORD4(v30);
      v12 = 1;
      v28 = 1;
    }
  }
LABEL_54:
  v11 = v27;
LABEL_55:
  if ( v12 )
  {
    *v34 = v11;
    *a7 = v10 != 0LL;
  }
  else
  {
    if ( v10 )
      ExFreePoolWithTag(v10, 0);
    if ( v11 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v8 + 96) + 648LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v8 + 96) + 648LL, 0LL);
      return v28;
    }
  }
  return v12;
}
