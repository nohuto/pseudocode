/*
 * XREFs of WfpLookupFilePathTableAndUpdateCount @ 0x1C0042B28
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C0041F90 (CreateProcessNotifyRoutineEx.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C00420D0 (WfpCreateProcessNotifyRoutine.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C014124C (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0042BE4 (WfpAcquireFastReadLock.c)
 *     WfpPoolFree @ 0x1C00432BC (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C0074680 (WfpReleaseFastWriteLock.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C01394EC (WfpDecrementTriggerCountAndQ.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C01399A0 (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupFilePathEntry @ 0x1C0139BE8 (WfpLookupFilePathEntry.c)
 *     WfpLookupTriggerTimeEntry @ 0x1C013A0C8 (WfpLookupTriggerTimeEntry.c)
 */

bool __fastcall WfpLookupFilePathTableAndUpdateCount(__int64 a1, char a2, _QWORD *a3)
{
  _DWORD *v6; // rcx
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v15[8]; // [rsp+30h] [rbp-40h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+A8h] [rbp+38h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(v15, 0, sizeof(v15));
  WfpAcquireFastReadLock(&filePathTableLock, &LockState);
  if ( numFilePathTableEntries )
  {
    v8 = WfpLookupFilePathEntry(a1, 0LL);
    v9 = v8;
    if ( v8 )
    {
      v10 = (__int64 *)(v8 + 24);
      if ( a2 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 56));
        LODWORD(v15[0]) = 1;
        v15[1] = v8 + 40;
        WfpIncrementTriggerCountAndQ(v8 + 40, v15, 0LL);
        v11 = *v10;
        v14 = v11;
        *a3 = *(_QWORD *)(v11 + 16);
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 24));
      }
      else
      {
        v14 = WfpLookupTriggerTimeEntry(a3, v8 + 24);
        if ( v14 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v9 + 56));
          v15[1] = v9 + 40;
          LODWORD(v15[0]) = 2;
          WfpDecrementTriggerCountAndQ(v9 + 40, v15, 0LL);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 24), 0xFFFFFFFF) == 1 && v14 != *v10 )
          {
            v12 = *(_QWORD *)v14;
            if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != v14 || (v13 = *(_QWORD **)(v14 + 8), *v13 != v14) )
              __fastfail(3u);
            *v13 = v12;
            *(_QWORD *)(v12 + 8) = v13;
            WfpPoolFree(&v14);
          }
        }
      }
    }
    WfpReleaseFastWriteLock(&filePathTableLock, &LockState);
    return v9 != 0;
  }
  else
  {
    if ( gWfpPerProContext )
    {
      v6 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v6 == 4 )
        *v6 = 0;
    }
    NdisReleaseRWLock(filePathTableLock, &LockState);
    return 0;
  }
}
