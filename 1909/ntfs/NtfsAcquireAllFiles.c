/*
 * XREFs of NtfsAcquireAllFiles @ 0x1C0156640
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0048318 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCheckpointVolume @ 0x1C00BA9B0 (NtfsCheckpointVolume.c)
 *     NtfsFlushVolume @ 0x1C014F3F0 (NtfsFlushVolume.c)
 *     NtfsDefragFileInternal @ 0x1C01DEA98 (NtfsDefragFileInternal.c)
 *     NtfsPerformHotFix @ 0x1C01E31E0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01ECF78 (NtfsChangeVolumeSize.c)
 *     NtfsGlobalSdUpdate @ 0x1C0217134 (NtfsGlobalSdUpdate.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0227E28 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetNextChildScb @ 0x1C0014D88 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     TxfSeekNextRm @ 0x1C00BA4E4 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00BA574 (TxfSeekFirstRM.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireSystemFile @ 0x1C01568EC (NtfsAcquireSystemFile.c)
 */

__int64 __fastcall NtfsAcquireAllFiles(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // r14
  char v5; // si
  char v7; // r15
  int v8; // r12d
  char v9; // r13
  _QWORD *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  char v13; // dl
  char v14; // al
  int v15; // eax
  __int64 v16; // r8
  volatile signed __int32 *v17; // rbx
  bool v18; // r13
  __int64 v19; // rax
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
  volatile signed __int32 *v32; // [rsp+88h] [rbp+10h] BYREF
  char v33; // [rsp+90h] [rbp+18h]
  int v34; // [rsp+98h] [rbp+20h]

  v4 = 0LL;
  v5 = 0;
  v33 = 0;
  v7 = 0;
  v8 = a3 & 0x10;
  *(_DWORD *)(a1 + 12) |= 1u;
  LODWORD(v32) = a3 & 1;
  v31 = (a3 & 8) != 0;
  v34 = a3 & 0x20;
  NtfsAcquireExclusiveVcb(a1, a2, 1);
  RestartKey = 0LL;
  v9 = (char)v32;
  while ( !v5 )
  {
    ExAcquirePushLockSharedEx(a2 + 648, 0LL);
    v10 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1336), &RestartKey);
    v11 = (__int64)v10;
    if ( v10 )
      v11 = v10[1];
    ExReleasePushLockEx(a2 + 648, 0LL);
    if ( v11 )
    {
      v12 = *(_QWORD *)(v11 + 320);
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
          goto LABEL_11;
LABEL_21:
        v5 = v33;
      }
      else
      {
        v5 = v33;
        if ( !v7 )
        {
LABEL_11:
          v5 = v33;
LABEL_12:
          v15 = *(_DWORD *)(v11 + 4);
          if ( (v15 & 0x100) == 0 )
          {
            if ( (v15 & 0x60000) == 0x20000 )
            {
              if ( !v8 )
              {
                if ( v5 )
                  goto LABEL_16;
                *(_QWORD *)(v11 + 304) = v4;
                v4 = v11;
              }
            }
            else
            {
LABEL_16:
              if ( *(_QWORD *)(v11 + 112) && (v8 && *(_QWORD *)(v11 + 320) || v34 && (*(_DWORD *)(v11 + 16) & 1) != 0) )
                NtfsAcquirePagingResourceExclusive(a1, v11, 1u);
              if ( v9 || (*(_DWORD *)(v11 + 176) & 0x10000000) != 0 )
              {
                NtfsAcquireExclusiveFcb(a1, v11, 0LL, 1);
              }
              else
              {
                NtfsAcquireSharedFcb(a1, v11, 0LL, 1);
                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
                v26 = 0LL;
                do
                {
                  NextChildScb = NtfsGetNextChildScb(v11, v26, 0);
                  v26 = (__int64)NextChildScb;
                }
                while ( NextChildScb && *((_DWORD *)NextChildScb + 60) == 128 );
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
                v28 = v26 == 0;
                v5 = v33;
                if ( !v28 )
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
    else
    {
      if ( !v7 )
      {
        RestartKey = 0LL;
        v7 = 1;
        goto LABEL_21;
      }
      v7 = 0;
      v33 = 1;
      v5 = 1;
    }
  }
  if ( v4 )
  {
    v11 = v4;
    v4 = *(_QWORD *)(v4 + 304);
    goto LABEL_12;
  }
  TxfSeekFirstRM(a2, &v32);
  v17 = v32;
  v18 = v31;
  if ( v32 )
  {
    do
    {
      v19 = *((_QWORD *)v17 + 10);
      if ( v19 )
      {
        if ( v8 )
        {
          v29 = *(struct _ERESOURCE **)(*(_QWORD *)(v19 + 168) + 112LL);
          if ( v29 )
            ExAcquireResourceExclusiveLite(v29, 1u);
        }
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*((_QWORD *)v17 + 10) + 168LL), 0LL, 1);
      }
      TxfSeekNextRm(&v32);
      v17 = v32;
    }
    while ( v32 );
    v18 = v31;
  }
  v20 = (_QWORD *)(a2 + 208);
  while ( v20 != (_QWORD *)(a2 + 40) )
  {
    v21 = *--v20;
    if ( *v20 && v21 != *(_QWORD *)(a2 + 72) && v21 != *(_QWORD *)(a2 + 48) )
    {
      LOBYTE(v16) = v18;
      NtfsAcquireSystemFile(a1, v21, v16);
    }
  }
  v22 = *(_QWORD *)(a2 + 48);
  if ( v22 )
  {
    LOBYTE(v16) = v18;
    NtfsAcquireSystemFile(a1, v22, v16);
  }
  v23 = *(_QWORD *)(a2 + 72);
  if ( v23 )
  {
    LOBYTE(v16) = v18;
    NtfsAcquireSystemFile(a1, v23, v16);
  }
  result = 1LL;
  ++*(_DWORD *)(a2 + 4784);
  return result;
}
