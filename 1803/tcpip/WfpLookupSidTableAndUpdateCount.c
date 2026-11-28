/*
 * XREFs of WfpLookupSidTableAndUpdateCount @ 0x1C0003BDC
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
 *     WfpIsSidTriggerExempt @ 0x1C0131B28 (WfpIsSidTriggerExempt.c)
 *     WfpLookupAppSidEntry @ 0x1C0131B98 (WfpLookupAppSidEntry.c)
 *     WfpLookupTriggerTimeEntry @ 0x1C013208C (WfpLookupTriggerTimeEntry.c)
 */

bool __fastcall WfpLookupSidTableAndUpdateCount(PSID Sid1, char a2, _QWORD *a3, __int64 a4)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rax
  _QWORD *v18; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+20h] [rbp-50h] BYREF
  __int64 v20; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v21[8]; // [rsp+30h] [rbp-40h] BYREF

  memset(v21, 0, sizeof(v21));
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(appSidTableLock, &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v9 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v9 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v9 = 4;
  }
  if ( numAppSidTableEntries )
  {
    v12 = WfpLookupAppSidEntry(Sid1);
    v13 = v12;
    if ( v12 )
    {
      if ( a2 )
      {
        if ( (unsigned __int8)WfpIsSidTriggerExempt(a4) )
        {
          v13 = 0LL;
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)(v13 + 48));
          LODWORD(v21[0]) = 3;
          v21[2] = *(_QWORD *)(v13 + 40);
          WfpIncrementTriggerCountAndQ(v14, v21, 0LL);
          v15 = *(_QWORD *)(v13 + 24);
          v20 = v15;
          *a3 = *(_QWORD *)(v15 + 16);
          _InterlockedIncrement((volatile signed __int32 *)(v15 + 24));
        }
      }
      else
      {
        v20 = WfpLookupTriggerTimeEntry(a3, v12 + 24);
        v16 = v20;
        if ( v20 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v13 + 48));
          LODWORD(v21[0]) = 4;
          v21[2] = *(_QWORD *)(v13 + 40);
          WfpDecrementTriggerCountAndQ(v21[2], v21, 0LL);
          if ( !_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) && v16 != *(_QWORD *)(v13 + 24) )
          {
            v17 = *(_QWORD *)v16;
            if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) != v16 || (v18 = *(_QWORD **)(v16 + 8), *v18 != v16) )
              __fastfail(3u);
            *v18 = v17;
            *(_QWORD *)(v17 + 8) = v18;
            WfpPoolFree(&v20);
          }
        }
      }
    }
    WfpReleaseFastWriteLock(&appSidTableLock, &LockState);
    return v13 != 0;
  }
  else
  {
    if ( gWfpPerProContext )
    {
      v10 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v10 == 4 )
        *v10 = 0;
    }
    NdisReleaseRWLock(appSidTableLock, &LockState);
    return 0;
  }
}
