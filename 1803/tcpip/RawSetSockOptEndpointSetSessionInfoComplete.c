/*
 * XREFs of RawSetSockOptEndpointSetSessionInfoComplete @ 0x1C0083750
 * Callers:
 *     RawSetSockOptEndpoint @ 0x1C0083444 (RawSetSockOptEndpoint.c)
 * Callees:
 *     RawCleanupEndpoint @ 0x1C0086E48 (RawCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RawSetSockOptEndpointSetSessionInfoComplete(__int64 a1)
{
  volatile signed __int32 *v2; // rcx

  (*(void (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24));
  v2 = *(volatile signed __int32 **)(a1 + 8);
  if ( _InterlockedExchangeAdd(v2 + 4, 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint((PVOID)v2);
  return FsbFree(a1);
}
