/*
 * XREFs of RawSetSockOptEndpointSetSessionInfoComplete @ 0x1C00ADA50
 * Callers:
 *     RawSetSockOptEndpoint @ 0x1C00AD734 (RawSetSockOptEndpoint.c)
 * Callees:
 *     RawCleanupEndpoint @ 0x1C00A9960 (RawCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RawSetSockOptEndpointSetSessionInfoComplete(__int64 a1)
{
  __int64 v2; // rcx

  (*(void (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24));
  v2 = *(_QWORD *)(a1 + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint((char *)v2);
  return FsbFree(a1);
}
