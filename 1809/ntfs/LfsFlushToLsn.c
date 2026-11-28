/*
 * XREFs of LfsFlushToLsn @ 0x1C00E2940
 * Callers:
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     NtfsStopLogFile @ 0x1C01379CC (NtfsStopLogFile.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0139A08 (TxfTransMgrPrepareCommit.c)
 *     NtfsFlushLsnStreams @ 0x1C013E09C (NtfsFlushLsnStreams.c)
 *     TxfTransMgrCheckpoint @ 0x1C0157FC0 (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C01590F8 (TxfMakeRmLive.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C017118C (TxfMarkObjectAsClfsLog.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0174F6C (TxfActOnAllDirtyFilesInRm.c)
 *     NtfsDefragFileInternal @ 0x1C01CD74C (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01CF5F0 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C022ED70 (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfTransMgrAbort @ 0x1C0243534 (TxfTransMgrAbort.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C000F7DC (LfsReleaseLch.c)
 *     LfsTrackStatePriv @ 0x1C0010EF4 (LfsTrackStatePriv.c)
 *     LfsReleaseLfcb @ 0x1C0010F3C (LfsReleaseLfcb.c)
 *     LfsFlushLfcbOnNewStack @ 0x1C0010F7C (LfsFlushLfcbOnNewStack.c)
 *     LfsFlushDiskCache @ 0x1C0010FE4 (LfsFlushDiskCache.c)
 *     LfsFlushToLsnPriv @ 0x1C00E2DF8 (LfsFlushToLsnPriv.c)
 */

__int64 __fastcall LfsFlushToLsn(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rsi
  __int64 *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // r15
  __int64 *v8; // r12
  KPRIORITY v9; // r13d
  __int64 v10; // rdx
  int v11; // eax
  char v12; // r12
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  struct _ERESOURCE *v15; // rcx
  unsigned __int32 v16; // ebx
  struct _KEVENT *v17; // rcx
  __int64 v19; // [rsp+30h] [rbp-A8h]
  KPRIORITY v20; // [rsp+38h] [rbp-A0h]
  __int64 v21; // [rsp+50h] [rbp-88h]
  _QWORD v22[2]; // [rsp+60h] [rbp-78h] BYREF
  struct _KEVENT Event; // [rsp+70h] [rbp-68h] BYREF
  __int64 v24; // [rsp+88h] [rbp-50h]
  PKTHREAD CurrentThread; // [rsp+98h] [rbp-40h]
  char v26; // [rsp+E0h] [rbp+8h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+F0h] [rbp+18h]
  unsigned int v29; // [rsp+F8h] [rbp+20h]

  v2 = a2;
  v29 = 0;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  v26 = qword_1C008F718 == 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v4 = *(_QWORD *)(a1 + 24);
  v19 = v4;
  v21 = v4;
  if ( v4 )
  {
    if ( (*(_DWORD *)(v4 + 428) & 0x400) == 0 )
    {
      if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v4 + 200) + 8LL)
        || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v4 + 208) + 20LL) )
      {
        ExRaiseStatus(-1073741790);
      }
      v5 = *(__int64 **)(v4 + 200);
      v6 = a2;
      if ( a2 > *v5 )
        v2 = *v5;
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      v24 = v2;
      v7 = v4 + 456;
      v8 = (__int64 *)(v4 + 456);
      IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v4 + 456));
      v9 = v20;
      while ( 1 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v7 + 120LL));
        v10 = *v8;
        if ( v2 <= *(_QWORD *)(v4 + 280) )
        {
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v10 + 120));
          goto LABEL_12;
        }
        if ( *(_DWORD *)(v10 + 176) )
        {
          v13 = *(_QWORD **)(v4 + 472);
          v12 = 0;
          while ( v13 != (_QWORD *)(v4 + 472) && v13[5] <= v2 )
            v13 = (_QWORD *)*v13;
          v14 = (_QWORD *)v13[1];
          if ( (_QWORD *)*v14 != v13 )
            __fastfail(3u);
          v22[0] = v13;
          v22[1] = v14;
          *v14 = v22;
          v13[1] = v22;
          LfsTrackStatePriv(v4, 2, (__int64)v22);
          LfsTrackStatePriv(v4, 4, v24);
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)v7 + 176LL) = 1;
          *(_QWORD *)(v19 + 504) = KeGetCurrentThread();
          v12 = 1;
          LfsTrackStatePriv(v19, 1, 1LL);
          CurrentThread = KeGetCurrentThread();
          v9 = KeSetPriorityThread(CurrentThread, 16);
          PsEnterPriorityRegion();
          v6 = a2;
          v4 = v19;
        }
        v7 = v4 + 456;
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v4 + 456) + 120LL));
        if ( v12 )
          break;
        LfsTrackStatePriv(v19, 6, (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(v4 + 464)));
        LfsReleaseLfcb(v19);
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v8 = (__int64 *)(v21 + 456);
        v15 = *(struct _ERESOURCE **)(v21 + 456);
        if ( IsResourceAcquiredExclusiveLite )
          ExAcquireResourceExclusiveLite(v15, 1u);
        else
          ExAcquireResourceSharedLite(v15, 1u);
        v16 = _InterlockedDecrement((volatile signed __int32 *)(v4 + 464));
        v4 = v19;
        LfsTrackStatePriv(v19, 7, v16);
        if ( !v16 )
        {
          v17 = *(struct _KEVENT **)(v19 + 608);
          if ( v17 )
            KeSetEvent(v17, 0, 0);
        }
        v6 = a2;
      }
      LfsFlushLfcbOnNewStack(v4, v2, 0, v26);
      PsLeavePriorityRegion();
      if ( v9 != 16 )
      {
        KeSetPriorityThread(KeGetCurrentThread(), v9);
        v6 = a2;
        v4 = v19;
      }
LABEL_12:
      if ( v6 == 0x7FFFFFFFFFFFFFFFLL )
        v6 = *(_QWORD *)(v4 + 280);
      if ( v6 > *(_QWORD *)(v4 + 296) )
      {
        if ( v26 )
        {
          *(_QWORD *)(v4 + 296) = *(_QWORD *)(v4 + 280);
        }
        else
        {
          LfsFlushToLsnPriv(v4, 0x7FFFFFFFFFFFFFFFLL, 0LL, 0LL);
          v11 = LfsFlushDiskCache(a1, v6);
          v4 = *(_QWORD *)(a1 + 24);
          if ( v11 < 0 )
          {
            if ( !v4 )
              goto LABEL_42;
            ++*(_DWORD *)(v4 + 364);
          }
        }
      }
    }
    if ( v4 )
      v29 = *(_DWORD *)(v4 + 560);
  }
LABEL_42:
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v29;
}
