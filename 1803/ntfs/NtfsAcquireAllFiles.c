/*
 * XREFs of NtfsAcquireAllFiles @ 0x1C0130384
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00441B8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsFlushVolume @ 0x1C00B429C (NtfsFlushVolume.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 *     NtfsPerformHotFix @ 0x1C01B56C0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 *     NtfsGlobalSdUpdate @ 0x1C01E6354 (NtfsGlobalSdUpdate.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01F6380 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     TxfSeekNextRm @ 0x1C00CBB84 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00CBC08 (TxfSeekFirstRM.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireSystemFile @ 0x1C0130614 (NtfsAcquireSystemFile.c)
 */

__int64 __fastcall NtfsAcquireAllFiles(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // r14
  __int64 v5; // rdi
  char v6; // r13
  char v7; // r15
  int v8; // r12d
  char v9; // si
  _QWORD *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  char v13; // dl
  char v14; // al
  int v15; // eax
  __int64 v16; // r8
  volatile signed __int32 *v17; // rbx
  __int64 v18; // rdx
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 result; // rax
  __int64 i; // rcx
  __int64 v25; // rsi
  _QWORD *NextChildScb; // rax
  bool v27; // zf
  struct _ERESOURCE *v28; // rcx
  PVOID RestartKey; // [rsp+20h] [rbp-58h] BYREF
  bool v30; // [rsp+80h] [rbp+8h]
  char v32; // [rsp+90h] [rbp+18h]
  volatile signed __int32 *v33; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = a2;
  v6 = 0;
  v7 = 0;
  v8 = a3 & 0x10;
  *(_DWORD *)(a1 + 8) |= 1u;
  v30 = (a3 & 8) != 0;
  v9 = a3 & 1;
  v32 = a3 & 1;
  LODWORD(v33) = a3 & 0x20;
  NtfsAcquireExclusiveVcb(a1, a2, 1);
  RestartKey = 0LL;
  while ( !v6 )
  {
    ExAcquirePushLockSharedEx(v5 + 640, 0LL);
    v10 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(v5 + 1328), &RestartKey);
    v11 = (__int64)v10;
    if ( v10 )
      v11 = v10[1];
    ExReleasePushLockEx(v5 + 640, 0LL);
    if ( v7 )
    {
      if ( !v11 )
      {
        v7 = 0;
        v6 = 1;
        goto LABEL_34;
      }
    }
    else if ( !v11 )
    {
      RestartKey = 0LL;
      v7 = 1;
      goto LABEL_34;
    }
    v12 = *(_QWORD *)(v11 + 304);
    v13 = 0;
    if ( v12 )
    {
      for ( i = *(_QWORD *)(v12 + 32); i; i = *(_QWORD *)(i + 72) )
      {
        if ( (*(_DWORD *)(i + 24) & 0x4000) != 0 )
        {
          v13 = 1;
          break;
        }
      }
    }
    v14 = v13;
    if ( (*(_DWORD *)(v11 + 4) & 0x40000000) != 0 )
      v14 = 1;
    if ( v14 )
    {
      if ( v7 )
        goto LABEL_12;
LABEL_34:
      v9 = v32;
    }
    else
    {
      v9 = v32;
      if ( !v7 )
      {
LABEL_12:
        v9 = v32;
LABEL_13:
        v15 = *(_DWORD *)(v11 + 4);
        if ( (v15 & 0x100) == 0 )
        {
          if ( (v15 & 0x60000) == 0x20000 )
          {
            if ( !v8 )
            {
              if ( v6 )
                goto LABEL_17;
              *(_QWORD *)(v11 + 296) = v4;
              v4 = v11;
            }
          }
          else
          {
LABEL_17:
            if ( *(_QWORD *)(v11 + 104)
              && (v8 && *(_QWORD *)(v11 + 304) || (_DWORD)v33 && (*(_DWORD *)(v11 + 16) & 1) != 0) )
            {
              NtfsAcquirePagingResourceExclusive(a1, v11, 1u);
            }
            if ( v9 || (*(_DWORD *)(v11 + 160) & 0x10000000) != 0 )
            {
              NtfsAcquireExclusiveFcb(a1, v11, 0LL, 1);
            }
            else
            {
              NtfsAcquireSharedFcb(a1, v11, 0LL, 1);
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 96) + 8LL));
              v25 = 0LL;
              do
              {
                NextChildScb = NtfsGetNextChildScb(v11, v25, 0);
                v25 = (__int64)NextChildScb;
              }
              while ( NextChildScb && *((_DWORD *)NextChildScb + 60) == 128 );
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 96) + 8LL));
              v27 = v25 == 0;
              v9 = v32;
              if ( !v27 )
              {
                NtfsReleaseFcbEx(a1, v11, 0);
                NtfsAcquireExclusiveFcb(a1, v11, 0LL, 1);
              }
            }
          }
        }
      }
    }
  }
  if ( v4 )
  {
    v11 = v4;
    v4 = *(_QWORD *)(v4 + 296);
    goto LABEL_13;
  }
  TxfSeekFirstRM(v5, &v33);
  v17 = v33;
  if ( v33 )
  {
    do
    {
      v18 = *((_QWORD *)v17 + 10);
      if ( v18 )
      {
        if ( v8 )
        {
          v28 = *(struct _ERESOURCE **)(*(_QWORD *)(v18 + 168) + 104LL);
          if ( v28 )
          {
            ExAcquireResourceExclusiveLite(v28, 1u);
            v18 = *((_QWORD *)v17 + 10);
          }
        }
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v18 + 168), 0LL, 1);
      }
      TxfSeekNextRm(&v33);
      v17 = v33;
    }
    while ( v33 );
    v5 = a2;
  }
  v19 = (_QWORD *)(v5 + 200);
  while ( v19 != (_QWORD *)(v5 + 40) )
  {
    v20 = *--v19;
    if ( *v19 && v20 != *(_QWORD *)(v5 + 72) && v20 != *(_QWORD *)(v5 + 48) )
    {
      LOBYTE(v16) = v30;
      NtfsAcquireSystemFile(a1, v20, v16);
    }
  }
  v21 = *(_QWORD *)(v5 + 48);
  if ( v21 )
  {
    LOBYTE(v16) = v30;
    NtfsAcquireSystemFile(a1, v21, v16);
  }
  v22 = *(_QWORD *)(v5 + 72);
  if ( v22 )
  {
    LOBYTE(v16) = v30;
    NtfsAcquireSystemFile(a1, v22, v16);
  }
  result = 1LL;
  ++*(_DWORD *)(v5 + 4768);
  return result;
}
