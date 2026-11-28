/*
 * XREFs of IppCleanupNextHeaderProcessor @ 0x1C0188C70
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointTeardownHandler @ 0x1C008A194 (WfpAleEndpointTeardownHandler.c)
 */

void __fastcall IppCleanupNextHeaderProcessor(__int64 a1)
{
  void *v1; // rbx
  __int64 *v3; // rdi
  __int64 v4; // rbx

  v1 = *(void **)(a1 + 20392);
  RtlCleanupTimerWheel(v1);
  ExFreePoolWithTag(v1, 0);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 20312));
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 20352));
  v3 = (__int64 *)(a1 + 544);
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
