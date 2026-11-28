/*
 * XREFs of IppCleanupNextHeaderProcessor @ 0x1C0168C10
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointTeardownHandler @ 0x1C0064A98 (WfpAleEndpointTeardownHandler.c)
 */

void __fastcall IppCleanupNextHeaderProcessor(__int64 a1)
{
  void *v1; // rbx
  __int64 *v3; // rdi
  __int64 v4; // rbx

  v1 = *(void **)(a1 + 22496);
  RtlCleanupTimerWheel(v1);
  ExFreePoolWithTag(v1, 0);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 22416));
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 22456));
  v3 = (__int64 *)(a1 + 560);
  v4 = 261LL;
  do
  {
    if ( *v3 )
      WfpAleEndpointTeardownHandler(*v3);
    v3 += 9;
    --v4;
  }
  while ( v4 );
}
