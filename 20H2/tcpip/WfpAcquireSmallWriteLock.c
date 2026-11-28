/*
 * XREFs of WfpAcquireSmallWriteLock @ 0x1C01C0DAC
 * Callers:
 *     WfpDestroyNexthopIfMap @ 0x1C01C0E24 (WfpDestroyNexthopIfMap.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C01C0EE0 (WfpIpAddressCheckAndAdd.c)
 *     WfpIpAddressCheckAndDelete @ 0x1C01C1134 (WfpIpAddressCheckAndDelete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAcquireSmallWriteLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 result; // rax
  __int64 v4; // rcx

  CurrentIrql = KeGetCurrentIrql();
  KeAcquireInStackQueuedSpinLock(&gWfpNexthopIfMapLock, a2);
  do
    result = (unsigned int)dword_1C0203AE8;
  while ( dword_1C0203AE8 );
  if ( CurrentIrql != 2 )
  {
    if ( gWfpPerProContext )
    {
      v4 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      result = MEMORY[0xFFFFF78000000008];
      *(_QWORD *)(v4 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v4 = 4;
    }
  }
  return result;
}
