/*
 * XREFs of InetCleanupClient @ 0x1C01C05C0
 * Callers:
 *     InetDereferenceClient @ 0x1C008167C (InetDereferenceClient.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C0001938 (InetDereferenceTransport.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall InetCleanupClient(__int64 a1)
{
  __int64 v2; // rcx
  void (__fastcall *v3)(__int64); // rax
  void *v4; // rcx

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    v3 = *(void (__fastcall **)(__int64))(v2 + 760);
    if ( v3 )
    {
      v3(a1);
      v2 = *(_QWORD *)(a1 + 24);
    }
    InetDereferenceTransport((volatile signed __int32 *)v2);
  }
  v4 = *(void **)(a1 + 48);
  if ( v4 )
    NmrProviderDetachClientComplete(v4);
}
