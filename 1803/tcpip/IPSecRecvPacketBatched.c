/*
 * XREFs of IPSecRecvPacketBatched @ 0x1C0170840
 * Callers:
 *     IPsecRecvPacketQueueWorker @ 0x1C0171AF0 (IPsecRecvPacketQueueWorker.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     IppInspectInjectReceiveEx @ 0x1C0155DF0 (IppInspectInjectReceiveEx.c)
 *     IPSecCleanupBatchedRecvDatagramContext @ 0x1C0170104 (IPSecCleanupBatchedRecvDatagramContext.c)
 *     IPSecDeRefSa @ 0x1C021A188 (IPSecDeRefSa.c)
 *     IPSecGetSaFromInboundContext @ 0x1C0226898 (IPSecGetSaFromInboundContext.c)
 */

void __fastcall IPSecRecvPacketBatched(PVOID Parameter)
{
  PVOID v1; // rdi
  _QWORD *v2; // rbx
  __int64 SecurityContext; // rax
  __int64 SaFromInboundContext; // rax
  unsigned int v5; // r8d
  int v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // rdx
  KIRQL v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF

  if ( Parameter )
  {
    v1 = Parameter;
    do
    {
      v2 = v1;
      SecurityContext = IpSecGetSecurityContext(*((_QWORD *)v1 + 1));
      SaFromInboundContext = IPSecGetSaFromInboundContext(SecurityContext);
      v5 = *((_DWORD *)v1 + 5);
      v6 = *((_DWORD *)v1 + 4);
      v10 = SaFromInboundContext;
      IppInspectInjectReceiveEx(v6, 1u, v5, 0, *((_QWORD *)v1 + 1), 0, v9, 0, 0);
      *((_QWORD *)v1 + 1) = 0LL;
      IPSecDeRefSa(v7, &v10);
      v1 = *(PVOID *)v1;
      IPSecCleanupBatchedRecvDatagramContext(v2, v8);
    }
    while ( v1 );
  }
}
