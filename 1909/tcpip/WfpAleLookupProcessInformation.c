/*
 * XREFs of WfpAleLookupProcessInformation @ 0x1C008315C
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C00828D0 (CreateProcessNotifyRoutineEx.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C016CCD8 (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleLookupProcessInformation(_LIST_ENTRY *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY **a2)
{
  __int64 v2; // rbx
  _LIST_ENTRY **v3; // r8
  _LIST_ENTRY *v5; // rsi
  __int64 v6; // r9
  __int64 v7; // rax
  ULONG_PTR v8; // rbx
  unsigned __int8 CurrentIrql; // di
  __int64 v10; // rcx
  __int64 v11; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v13; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v14; // rax
  _DWORD *v15; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-20h] BYREF
  _LIST_ENTRY *v18; // [rsp+60h] [rbp+20h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+70h] [rbp+30h] BYREF

  v18 = a1;
  v2 = 0LL;
  v3 = &v18;
  v5 = a1;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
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
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v10 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v5 = v18;
    *(_QWORD *)(v10 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v10 = 4;
  }
  v11 = 0LL;
  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v8, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    v14 = i - 4;
    if ( v14->Linkage.Flink == v5 )
    {
      *a2 = v14;
      goto LABEL_10;
    }
  }
  v11 = WfpReportSysErrorAsNtStatus(v13, (int)"WfpAlepLookupProcessInformation", -1073741275);
LABEL_10:
  if ( gWfpPerProContext )
  {
    v15 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v15 == 4 )
      *v15 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  return v11;
}
