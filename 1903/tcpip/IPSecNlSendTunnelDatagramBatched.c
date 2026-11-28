/*
 * XREFs of IPSecNlSendTunnelDatagramBatched @ 0x1C019FFA0
 * Callers:
 *     IPsecTunnelSendPacketQueueWorker @ 0x1C01A0480 (IPsecTunnelSendPacketQueueWorker.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00027CC (IpSecGetSecurityContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     IPSecCleanupSendTunnelDatagramContext @ 0x1C019FEBC (IPSecCleanupSendTunnelDatagramContext.c)
 *     IPSecDeRefSa @ 0x1C023F940 (IPSecDeRefSa.c)
 *     IPSecGetSaFromOutboundContext @ 0x1C024BAE8 (IPSecGetSaFromOutboundContext.c)
 */

void __fastcall IPSecNlSendTunnelDatagramBatched(_BYTE *Parameter)
{
  char v1; // di
  _BYTE *v2; // rbx
  void *v3; // rbp
  __int64 SecurityContext; // rax
  bool v5; // zf
  __int64 v6; // rcx
  __int64 SaFromOutboundContext; // [rsp+30h] [rbp+8h] BYREF

  if ( Parameter )
  {
    v1 = Parameter[376];
    v2 = Parameter;
    do
    {
      v3 = v2;
      SecurityContext = IpSecGetSecurityContext();
      SaFromOutboundContext = IPSecGetSaFromOutboundContext(SecurityContext);
      if ( v1 )
      {
        v5 = *(_QWORD *)v2 == 0LL;
        v2[366] = 1;
        if ( v5 )
          v2[367] = 1;
      }
      (*(void (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)(*((_QWORD *)v2 + 2) + 8LL) + 16LL))(
        **((_QWORD **)v2 + 2),
        v2 + 160);
      IPSecDeRefSa(v6, &SaFromOutboundContext);
      v2 = *(_BYTE **)v2;
      IPSecCleanupSendTunnelDatagramContext(v3, 1);
    }
    while ( v2 );
  }
}
