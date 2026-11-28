/*
 * XREFs of WfpLookupFilePathTableAndUpdateCount @ 0x1C0082440
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C00818E0 (CreateProcessNotifyRoutineEx.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0081A14 (WfpCreateProcessNotifyRoutine.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C016D2E8 (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0082528 (WfpAcquireFastReadLock.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C0166C0C (WfpDecrementTriggerCountAndQ.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C01670B0 (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupFilePathEntry @ 0x1C01672F4 (WfpLookupFilePathEntry.c)
 *     WfpLookupTriggerTimeEntry @ 0x1C01677CC (WfpLookupTriggerTimeEntry.c)
 */

bool __fastcall WfpLookupFilePathTableAndUpdateCount(__int64 a1, char a2, _QWORD *a3)
{
  __int64 v7; // rax
  __int64 v8; // rdi
  void **v9; // rsi
  volatile signed __int32 *v10; // rcx
  void **v11; // rax
  void **v12; // rcx
  void ***v13; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v14[8]; // [rsp+30h] [rbp-40h] BYREF
  __int16 v15; // [rsp+A8h] [rbp+38h] BYREF
  char v16; // [rsp+AAh] [rbp+3Ah]

  v15 = 0;
  v16 = 0;
  memset(v14, 0, sizeof(v14));
  WfpAcquireFastReadLock(&filePathTableLock, &v15);
  if ( numFilePathTableEntries )
  {
    v7 = WfpLookupFilePathEntry(a1, 0LL);
    v8 = v7;
    if ( v7 )
    {
      v9 = (void **)(v7 + 24);
      if ( a2 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 56));
        LODWORD(v14[0]) = 1;
        v14[1] = v7 + 40;
        WfpIncrementTriggerCountAndQ(v7 + 40, v14, 0LL);
        v10 = (volatile signed __int32 *)*v9;
        v13 = (void ***)v10;
        *a3 = *((_QWORD *)v10 + 2);
        _InterlockedIncrement(v10 + 6);
      }
      else
      {
        v13 = (void ***)WfpLookupTriggerTimeEntry(a3, v7 + 24);
        if ( v13 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v8 + 56));
          v14[1] = v8 + 40;
          LODWORD(v14[0]) = 2;
          WfpDecrementTriggerCountAndQ(v8 + 40, v14, 0LL);
          if ( !_InterlockedDecrement((volatile signed __int32 *)v13 + 6) && v13 != *v9 )
          {
            v11 = *v13;
            if ( (*v13)[1] != v13 || (v12 = v13[1], *v12 != v13) )
              __fastfail(3u);
            *v12 = v11;
            v11[1] = v12;
            WfpPoolFree((void **)&v13);
          }
        }
      }
    }
    WfpReleaseFastWriteLock(&filePathTableLock, &v15);
    return v8 != 0;
  }
  else
  {
    WfpReleaseFastWriteLock(&filePathTableLock, &v15);
    return 0;
  }
}
