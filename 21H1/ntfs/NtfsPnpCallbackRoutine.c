/*
 * XREFs of NtfsPnpCallbackRoutine @ 0x1C0162670
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostSpecial @ 0x1C01A0400 (NtfsPostSpecial.c)
 */

__int64 __fastcall NtfsPnpCallbackRoutine(char *NotificationStructure, PVOID Context)
{
  int v2; // edi
  __int64 v4; // rax

  v2 = (int)Context;
  KeEnterCriticalRegion();
  v4 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_IO_VOLUME_NAME_CHANGE.Data1;
  if ( !v4 )
    v4 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_IO_VOLUME_NAME_CHANGE.Data4;
  if ( !v4 )
    NtfsPostSpecial(0, v2, (unsigned int)NtfsVolumeNameChangeWorker, 0, 21);
  KeLeaveCriticalRegion();
  return 0LL;
}
