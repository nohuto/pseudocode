/*
 * XREFs of IppCleanupNextHeaderProcessor @ 0x1C015E2F0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointTeardownHandler @ 0x1C00789F0 (WfpAleEndpointTeardownHandler.c)
 */

void __fastcall IppCleanupNextHeaderProcessor(__int64 a1)
{
  void *v1; // rbx
  __int64 *v3; // rdi
  __int64 v4; // rbx

  v1 = *(void **)(a1 + 20504);
  RtlCleanupTimerWheel(v1);
  ExFreePoolWithTag(v1, 0);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 20424));
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 20464));
  v3 = (__int64 *)(a1 + 560);
  v4 = 261LL;
  do
  {
    if ( *v3 )
      WfpAleEndpointTeardownHandler(*v3);
    v3 += 8;
    --v4;
  }
  while ( v4 );
}
