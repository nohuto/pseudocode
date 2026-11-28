/*
 * XREFs of LfsFlushToLsnPriv @ 0x1C012B6F8
 * Callers:
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00EB8A0 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsWriteLfsRestart @ 0x1C01221CC (LfsWriteLfsRestart.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C012B168 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsFlushToLsn @ 0x1C012B560 (LfsFlushToLsn.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C0020280 (LfsReleaseLfcb.c)
 *     LfsTrackStatePriv @ 0x1C00203AC (LfsTrackStatePriv.c)
 *     LfsFlushLfcbOnNewStack @ 0x1C00203F4 (LfsFlushLfcbOnNewStack.c)
 *     memset @ 0x1C0030000 (memset.c)
 */

void __fastcall LfsFlushToLsnPriv(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 *v8; // rax
  struct _ERESOURCE *v9; // rcx
  KPRIORITY v10; // ebp
  BOOLEAN IsResourceAcquiredExclusiveLite; // r12
  __int64 v12; // rax
  __int64 v13; // rcx
  char v14; // di
  _QWORD *i; // rax
  _QWORD *v16; // rcx
  struct _ERESOURCE *v17; // rcx
  unsigned __int32 v18; // edi
  struct _KEVENT *v19; // rcx
  _OWORD v20[4]; // [rsp+30h] [rbp-68h] BYREF
  KPRIORITY v21; // [rsp+B0h] [rbp+18h]

  memset(v20, 0, 0x38uLL);
  if ( !a3 )
  {
    v8 = *(__int64 **)(a1 + 200);
    if ( a2 > *v8 )
      a2 = *v8;
  }
  KeInitializeEvent((PRKEVENT)&v20[1], SynchronizationEvent, 0);
  v9 = *(struct _ERESOURCE **)(a1 + 456);
  *((_QWORD *)&v20[2] + 1) = a2;
  v10 = v21;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(v9);
  while ( 1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    if ( a3 )
      v12 = *(_QWORD *)(a1 + 288);
    else
      v12 = *(_QWORD *)(a1 + 280);
    v13 = *(_QWORD *)(a1 + 456);
    if ( a2 <= v12 )
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v13 + 120));
      return;
    }
    if ( *(_DWORD *)(v13 + 176) )
    {
      v14 = 0;
      for ( i = *(_QWORD **)(a1 + 472); i != (_QWORD *)(a1 + 472) && i[5] <= a2; i = (_QWORD *)*i )
        ;
      v16 = (_QWORD *)i[1];
      if ( (_QWORD *)*v16 != i )
        __fastfail(3u);
      *((_QWORD *)&v20[0] + 1) = i[1];
      *(_QWORD *)&v20[0] = i;
      *v16 = v20;
      i[1] = v20;
      LfsTrackStatePriv(a1, 2, (__int64)v20);
      LfsTrackStatePriv(a1, 4, *((__int64 *)&v20[2] + 1));
    }
    else
    {
      *(_DWORD *)(v13 + 176) = 1;
      *(_QWORD *)(a1 + 504) = KeGetCurrentThread();
      v14 = 1;
      LfsTrackStatePriv(a1, 1, 1LL);
      v10 = KeSetPriorityThread(KeGetCurrentThread(), 16);
      PsEnterPriorityRegion();
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    if ( v14 )
      break;
    LfsTrackStatePriv(a1, 6, (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 464)));
    LfsReleaseLfcb(a1);
    KeWaitForSingleObject(&v20[1], Executive, 0, 0, 0LL);
    v17 = *(struct _ERESOURCE **)(a1 + 456);
    if ( IsResourceAcquiredExclusiveLite )
      ExAcquireResourceExclusiveLite(v17, 1u);
    else
      ExAcquireResourceSharedLite(v17, 1u);
    v18 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 464));
    LfsTrackStatePriv(a1, 7, v18);
    if ( !v18 )
    {
      v19 = *(struct _KEVENT **)(a1 + 608);
      if ( v19 )
        KeSetEvent(v19, 0, 0);
    }
  }
  LfsFlushLfcbOnNewStack(a1, a2, a3, a4);
  PsLeavePriorityRegion();
  if ( v10 != 16 )
    KeSetPriorityThread(KeGetCurrentThread(), v10);
}
