/*
 * XREFs of WfpAcquireSmallWriteLock @ 0x1C00CBFAC
 * Callers:
 *     WfpIpAddressCheckAndDelete @ 0x1C00CBB28 (WfpIpAddressCheckAndDelete.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C00CBDF4 (WfpIpAddressCheckAndAdd.c)
 *     WfpDestroyNexthopIfMap @ 0x1C01C0B38 (WfpDestroyNexthopIfMap.c)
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
    result = (unsigned int)dword_1C0201A78;
  while ( dword_1C0201A78 );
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
