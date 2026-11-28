/*
 * XREFs of LfsFlushToLsnPriv @ 0x1C012F618
 * Callers:
 *     LfsFlushToLsn @ 0x1C00FEAF0 (LfsFlushToLsn.c)
 *     LfsWriteLfsRestart @ 0x1C00FFFC8 (LfsWriteLfsRestart.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C012F514 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C0136A00 (LfsWriteLogRecordIntoLogPage.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C0009D2C (LfsReleaseLfcb.c)
 *     LfsFlushLfcbOnNewStack @ 0x1C0018668 (LfsFlushLfcbOnNewStack.c)
 */

void __fastcall LfsFlushToLsnPriv(__int64 a1, __int64 a2, char a3, char a4)
{
  KPRIORITY v4; // ebp
  __int64 v7; // rbx
  __int64 *v9; // rax
  struct _ERESOURCE *v10; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // r12
  __int64 v12; // rax
  __int64 v13; // rcx
  char v14; // si
  _QWORD *i; // rax
  _QWORD *v16; // rcx
  struct _ERESOURCE *v17; // rcx
  struct _KEVENT *v18; // rcx
  __int128 v19; // [rsp+30h] [rbp-68h] BYREF
  _BYTE Event[32]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v21; // [rsp+60h] [rbp-38h]

  v4 = 0;
  v21 = 0LL;
  v7 = a2;
  v19 = 0LL;
  memset(Event, 0, sizeof(Event));
  if ( !a3 )
  {
    v9 = *(__int64 **)(a1 + 200);
    if ( a2 > *v9 )
      v7 = *v9;
  }
  KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
  v10 = *(struct _ERESOURCE **)(a1 + 456);
  *(_QWORD *)&Event[24] = v7;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(v10);
  while ( 1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    if ( a3 )
      v12 = *(_QWORD *)(a1 + 288);
    else
      v12 = *(_QWORD *)(a1 + 280);
    v13 = *(_QWORD *)(a1 + 456);
    if ( v7 <= v12 )
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v13 + 120));
      return;
    }
    if ( *(_DWORD *)(v13 + 176) )
    {
      v14 = 0;
      for ( i = *(_QWORD **)(a1 + 472); i != (_QWORD *)(a1 + 472) && i[5] <= v7; i = (_QWORD *)*i )
        ;
      v16 = (_QWORD *)i[1];
      if ( (_QWORD *)*v16 != i )
        __fastfail(3u);
      *((_QWORD *)&v19 + 1) = i[1];
      *(_QWORD *)&v19 = i;
      *v16 = &v19;
      i[1] = &v19;
    }
    else
    {
      *(_DWORD *)(v13 + 176) = 1;
      v14 = 1;
      *(_QWORD *)(a1 + 504) = KeGetCurrentThread();
      v4 = KeSetPriorityThread(KeGetCurrentThread(), 16);
      PsEnterPriorityRegion();
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    if ( v14 )
      break;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 464));
    LfsReleaseLfcb(a1);
    KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
    v17 = *(struct _ERESOURCE **)(a1 + 456);
    if ( IsResourceAcquiredExclusiveLite )
      ExAcquireResourceExclusiveLite(v17, 1u);
    else
      ExAcquireResourceSharedLite(v17, 1u);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 464), 0xFFFFFFFF) == 1 )
    {
      v18 = *(struct _KEVENT **)(a1 + 608);
      if ( v18 )
        KeSetEvent(v18, 0, 0);
    }
  }
  LfsFlushLfcbOnNewStack(a1, v7, a3, a4);
  PsLeavePriorityRegion();
  if ( v4 != 16 )
    KeSetPriorityThread(KeGetCurrentThread(), v4);
}
