/*
 * XREFs of NtfsPnpCallbackRoutine @ 0x1C017E130
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostSpecial @ 0x1C017B978 (NtfsPostSpecial.c)
 */

__int64 __fastcall NtfsPnpCallbackRoutine(char *NotificationStructure, __int64 Context)
{
  __int64 v4; // rax

  KeEnterCriticalRegion();
  v4 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_IO_VOLUME_NAME_CHANGE.Data1;
  if ( !v4 )
    v4 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_IO_VOLUME_NAME_CHANGE.Data4;
  if ( !v4 )
    NtfsPostSpecial(0LL, Context, (__int64 (__fastcall *)(int))NtfsVolumeNameChangeWorker, 0LL, 21);
  KeLeaveCriticalRegion();
  return 0LL;
}
