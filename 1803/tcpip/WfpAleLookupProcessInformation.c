/*
 * XREFs of WfpAleLookupProcessInformation @ 0x1C00038E0
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C00030A0 (CreateProcessNotifyRoutineEx.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C0138DD8 (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleLookupProcessInformation(_LIST_ENTRY *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY **a2)
{
  __int64 v2; // rdi
  _LIST_ENTRY **v3; // r8
  _LIST_ENTRY *v4; // rsi
  __int64 v6; // rcx
  __int64 v7; // rax
  ULONG_PTR v8; // rdi
  unsigned __int8 CurrentIrql; // bl
  __int64 v10; // rcx
  __int64 v11; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v13; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v14; // rax
  _DWORD *v15; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF
  _LIST_ENTRY *v18; // [rsp+60h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+70h] [rbp+18h] BYREF
  ULONG_PTR v20; // [rsp+78h] [rbp+20h]

  v18 = a1;
  v2 = 0LL;
  v3 = &v18;
  v4 = a1;
  v6 = 8LL;
  do
  {
    v7 = *(unsigned __int8 *)v3;
    v3 = (_LIST_ENTRY **)((char *)v3 + 1);
    v2 = v7 + 37 * v2;
    --v6;
  }
  while ( v6 );
  v8 = (v2 << gAleNumHashEntryBits) | 3;
  v20 = v8;
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v10 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v4 = v18;
    v8 = v20;
    *(_QWORD *)(v10 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v10 = 4;
  }
  v11 = 0LL;
  if ( !v8 )
    v8 = -1LL;
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v8, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    v14 = i - 4;
    if ( v14->Linkage.Flink == v4 )
    {
      *a2 = v14;
      goto LABEL_12;
    }
  }
  v11 = WfpReportSysErrorAsNtStatus(v13, "WfpAlepLookupProcessInformation", 3221226021LL);
LABEL_12:
  if ( gWfpPerProContext )
  {
    v15 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v15 == 4 )
      *v15 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  return v11;
}
