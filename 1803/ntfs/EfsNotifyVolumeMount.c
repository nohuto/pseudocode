/*
 * XREFs of EfsNotifyVolumeMount @ 0x1C015D108
 * Callers:
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 * Callees:
 *     <none>
 */

int __fastcall EfsNotifyVolumeMount(PVOID StartContext)
{
  int result; // eax
  HANDLE ThreadHandle; // [rsp+58h] [rbp+10h] BYREF

  ThreadHandle = 0LL;
  ObfReferenceObject(StartContext);
  result = PsCreateSystemThread(
             &ThreadHandle,
             0x1FFFFFu,
             0LL,
             0LL,
             0LL,
             (PKSTART_ROUTINE)EfspCheckVolumeForRecoveryLog,
             StartContext);
  if ( result >= 0 )
    return ZwClose(ThreadHandle);
  return result;
}
