/*
 * XREFs of WfpLookupFilePathTableAndUpdateCount @ 0x1C0003AE8
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C00030A0 (CreateProcessNotifyRoutineEx.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C00031B0 (WfpCreateProcessNotifyRoutine.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C0138DD8 (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C01315EC (WfpDecrementTriggerCountAndQ.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C0131A24 (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupFilePathEntry @ 0x1C0131C34 (WfpLookupFilePathEntry.c)
 *     WfpLookupTriggerTimeEntry @ 0x1C013208C (WfpLookupTriggerTimeEntry.c)
 */

bool __fastcall WfpLookupFilePathTableAndUpdateCount(__int64 a1, char a2, _QWORD *a3)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v7; // rcx
  _DWORD *v8; // rcx
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v17[8]; // [rsp+30h] [rbp-40h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+A8h] [rbp+38h] BYREF

  memset(v17, 0, sizeof(v17));
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(filePathTableLock, &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v7 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v7 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v7 = 4;
  }
  if ( numFilePathTableEntries )
  {
    v10 = WfpLookupFilePathEntry(a1, 0LL);
    v11 = v10;
    if ( v10 )
    {
      v12 = (__int64 *)(v10 + 24);
      if ( a2 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 56));
        LODWORD(v17[0]) = 1;
        v17[1] = v10 + 40;
        WfpIncrementTriggerCountAndQ(v10 + 40, v17, 0LL);
        v13 = *v12;
        v16 = v13;
        *a3 = *(_QWORD *)(v13 + 16);
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 24));
      }
      else
      {
        v16 = WfpLookupTriggerTimeEntry(a3, v10 + 24);
        if ( v16 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v11 + 56));
          v17[1] = v11 + 40;
          LODWORD(v17[0]) = 2;
          WfpDecrementTriggerCountAndQ(v11 + 40, v17, 0LL);
          if ( !_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) && v16 != *v12 )
          {
            v14 = *(_QWORD *)v16;
            if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) != v16 || (v15 = *(_QWORD **)(v16 + 8), *v15 != v16) )
              __fastfail(3u);
            *v15 = v14;
            *(_QWORD *)(v14 + 8) = v15;
            WfpPoolFree(&v16);
          }
        }
      }
    }
    WfpReleaseFastWriteLock(&filePathTableLock, &LockState);
    return v11 != 0;
  }
  else
  {
    if ( gWfpPerProContext )
    {
      v8 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v8 == 4 )
        *v8 = 0;
    }
    NdisReleaseRWLock(filePathTableLock, &LockState);
    return 0;
  }
}
