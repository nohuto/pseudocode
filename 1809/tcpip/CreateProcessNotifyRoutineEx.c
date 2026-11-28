/*
 * XREFs of CreateProcessNotifyRoutineEx @ 0x1C0046010
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003FCE4 (WfpAleDecrementWaitRef.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0046140 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAleLookupProcessInformation @ 0x1C0046918 (WfpAleLookupProcessInformation.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0046B50 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0046C10 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0165900 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 */

__int64 __fastcall CreateProcessNotifyRoutineEx(PEPROCESS Process, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v5; // rdi
  int v6; // edx
  void *v7; // rcx
  unsigned __int8 CurrentIrql; // bl
  __int64 v9; // rcx
  _DWORD **v10; // rax
  int v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+18h] BYREF
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  if ( a3 )
    return WfpCreateProcessNotifyRoutine(Process);
  result = WfpAleLookupProcessInformation(Process, &v14);
  if ( !result )
  {
    v5 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v14;
    v6 = *(_DWORD *)(v14 + 56);
    v7 = *(void **)(v14 + 48);
    if ( v6 )
    {
      v11 = *(unsigned __int16 *)(v14 + 10);
      v12 = *(_QWORD *)(v14 + 16);
      switch ( v6 )
      {
        case 1:
          WfpLookupSidTableAndUpdateCount(v7);
          break;
        case 2:
          WfpLookupFilePathTableAndUpdateCount(&v11, 0LL, v14 + 64);
          break;
        case 3:
          WfpLookupSecurityDescriptorAndUpdateCount(Process);
          break;
      }
    }
    CurrentIrql = KeGetCurrentIrql();
    NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
    if ( CurrentIrql != 2 && gWfpPerProContext )
    {
      v9 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v5 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v14;
      *(_QWORD *)(v9 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v9 = 4;
    }
    RtlRemoveEntryHashTable(&gAleMasterHashTable, v5 + 4, 0LL);
    if ( gWfpPerProContext )
    {
      v10 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v10 == 4 )
        **v10 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &LockState);
    return WfpAleDecrementWaitRef((__int64)&v5[3]);
  }
  return result;
}
