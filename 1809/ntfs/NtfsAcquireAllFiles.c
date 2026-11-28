/*
 * XREFs of NtfsAcquireAllFiles @ 0x1C01424A4
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004824C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     NtfsDefragFileInternal @ 0x1C01CD74C (NtfsDefragFileInternal.c)
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 *     NtfsGlobalSdUpdate @ 0x1C020B254 (NtfsGlobalSdUpdate.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C021BD00 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     TxfSeekNextRm @ 0x1C00E4B78 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00E4C08 (TxfSeekFirstRM.c)
 *     NtfsAcquireSystemFile @ 0x1C0142744 (NtfsAcquireSystemFile.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsAcquireAllFiles(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  __int64 v5; // rdi
  char v6; // r13
  char v7; // r15
  int v8; // r12d
  char v9; // si
  int v10; // eax
  _QWORD *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  char v14; // dl
  char v15; // al
  int v16; // eax
  __int64 v17; // r8
  volatile signed __int32 *v18; // rbx
  __int64 v19; // rdx
  _QWORD *v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 result; // rax
  __int64 i; // rcx
  __int64 v26; // rsi
  _QWORD *NextChildScb; // rax
  bool v28; // zf
  struct _ERESOURCE *v29; // rcx
  PVOID RestartKey; // [rsp+20h] [rbp-58h] BYREF
  bool v31; // [rsp+80h] [rbp+8h]
  char v33; // [rsp+90h] [rbp+18h]
  volatile signed __int32 *v34; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = a2;
  v6 = 0;
  v7 = 0;
  v8 = a3 & 0x10;
  *(_DWORD *)(a1 + 8) |= 1u;
  v31 = (a3 & 8) != 0;
  v9 = a3 & 1;
  v33 = a3 & 1;
  v10 = a3 & 0x20;
  LOBYTE(a3) = 1;
  LODWORD(v34) = v10;
  NtfsAcquireExclusiveVcb(a1, a2, a3);
  RestartKey = 0LL;
  while ( !v6 )
  {
    ExAcquirePushLockSharedEx(v5 + 640, 0LL);
    v11 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(v5 + 1328), &RestartKey);
    v12 = (__int64)v11;
    if ( v11 )
      v12 = v11[1];
    ExReleasePushLockEx(v5 + 640, 0LL);
    if ( v7 )
    {
      if ( !v12 )
      {
        v7 = 0;
        v6 = 1;
        goto LABEL_34;
      }
    }
    else if ( !v12 )
    {
      RestartKey = 0LL;
      v7 = 1;
      goto LABEL_34;
    }
    v13 = *(_QWORD *)(v12 + 320);
    v14 = 0;
    if ( v13 )
    {
      for ( i = *(_QWORD *)(v13 + 32); i; i = *(_QWORD *)(i + 72) )
      {
        if ( (*(_DWORD *)(i + 24) & 0x4000) != 0 )
        {
          v14 = 1;
          break;
        }
      }
    }
    v15 = v14;
    if ( (*(_DWORD *)(v12 + 4) & 0x40000000) != 0 )
      v15 = 1;
    if ( v15 )
    {
      if ( v7 )
        goto LABEL_12;
LABEL_34:
      v9 = v33;
    }
    else
    {
      v9 = v33;
      if ( !v7 )
      {
LABEL_12:
        v9 = v33;
LABEL_13:
        v16 = *(_DWORD *)(v12 + 4);
        if ( (v16 & 0x100) == 0 )
        {
          if ( (v16 & 0x60000) == 0x20000 )
          {
            if ( !v8 )
            {
              if ( v6 )
                goto LABEL_17;
              *(_QWORD *)(v12 + 304) = v4;
              v4 = v12;
            }
          }
          else
          {
LABEL_17:
            if ( *(_QWORD *)(v12 + 112)
              && (v8 && *(_QWORD *)(v12 + 320) || (_DWORD)v34 && (*(_DWORD *)(v12 + 16) & 1) != 0) )
            {
              NtfsAcquirePagingResourceExclusive(a1, v12, 1u);
            }
            if ( v9 || (*(_DWORD *)(v12 + 176) & 0x10000000) != 0 )
            {
              NtfsAcquireExclusiveFcb(a1, v12, 0LL, 1);
            }
            else
            {
              NtfsAcquireSharedFcb(a1, v12, 0LL, 1);
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v12 + 104) + 8LL));
              v26 = 0LL;
              do
              {
                NextChildScb = NtfsGetNextChildScb(v12, v26, 0);
                v26 = (__int64)NextChildScb;
              }
              while ( NextChildScb && *((_DWORD *)NextChildScb + 60) == 128 );
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v12 + 104) + 8LL));
              v28 = v26 == 0;
              v9 = v33;
              if ( !v28 )
              {
                NtfsReleaseFcbEx(a1, v12, 0);
                NtfsAcquireExclusiveFcb(a1, v12, 0LL, 1);
              }
            }
          }
        }
      }
    }
  }
  if ( v4 )
  {
    v12 = v4;
    v4 = *(_QWORD *)(v4 + 304);
    goto LABEL_13;
  }
  TxfSeekFirstRM(v5, &v34);
  v18 = v34;
  if ( v34 )
  {
    do
    {
      v19 = *((_QWORD *)v18 + 10);
      if ( v19 )
      {
        if ( v8 )
        {
          v29 = *(struct _ERESOURCE **)(*(_QWORD *)(v19 + 168) + 112LL);
          if ( v29 )
          {
            ExAcquireResourceExclusiveLite(v29, 1u);
            v19 = *((_QWORD *)v18 + 10);
          }
        }
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v19 + 168), 0LL, 1);
      }
      TxfSeekNextRm(&v34);
      v18 = v34;
    }
    while ( v34 );
    v5 = a2;
  }
  v20 = (_QWORD *)(v5 + 200);
  while ( v20 != (_QWORD *)(v5 + 40) )
  {
    v21 = *--v20;
    if ( *v20 && v21 != *(_QWORD *)(v5 + 72) && v21 != *(_QWORD *)(v5 + 48) )
    {
      LOBYTE(v17) = v31;
      NtfsAcquireSystemFile(a1, v21, v17);
    }
  }
  v22 = *(_QWORD *)(v5 + 48);
  if ( v22 )
  {
    LOBYTE(v17) = v31;
    NtfsAcquireSystemFile(a1, v22, v17);
  }
  v23 = *(_QWORD *)(v5 + 72);
  if ( v23 )
  {
    LOBYTE(v17) = v31;
    NtfsAcquireSystemFile(a1, v23, v17);
  }
  result = 1LL;
  ++*(_DWORD *)(v5 + 4768);
  return result;
}
