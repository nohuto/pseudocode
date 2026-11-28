/*
 * XREFs of IPSecNlSendTunnelDatagramBatched @ 0x1C0177BB0
 * Callers:
 *     IPsecTunnelSendPacketQueueWorker @ 0x1C01780E0 (IPsecTunnelSendPacketQueueWorker.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IPSecCleanupSendTunnelDatagramContext @ 0x1C0177ACC (IPSecCleanupSendTunnelDatagramContext.c)
 *     IPSecDeRefSa @ 0x1C021A188 (IPSecDeRefSa.c)
 *     IPSecGetSaFromOutboundContext @ 0x1C02268A4 (IPSecGetSaFromOutboundContext.c)
 */

void __fastcall IPSecNlSendTunnelDatagramBatched(__int64 *Parameter)
{
  char v1; // di
  __int64 *v2; // rbx
  __int64 *v3; // rbp
  __int64 SecurityContext; // rax
  bool v5; // zf
  __int64 v6; // rcx
  __int64 SaFromOutboundContext; // [rsp+30h] [rbp+8h] BYREF

  if ( Parameter )
  {
    v1 = *((_BYTE *)Parameter + 376);
    v2 = Parameter;
    do
    {
      v3 = v2;
      SecurityContext = IpSecGetSecurityContext(v2[20]);
      SaFromOutboundContext = IPSecGetSaFromOutboundContext(SecurityContext);
      if ( v1 )
      {
        v5 = *v2 == 0;
        *((_BYTE *)v2 + 366) = 1;
        if ( v5 )
          *((_BYTE *)v2 + 367) = 1;
      }
      (*(void (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)(v2[2] + 8) + 16LL))(*(_QWORD *)v2[2], (_BYTE *)v2 + 160);
      IPSecDeRefSa(v6, &SaFromOutboundContext);
      v2 = (__int64 *)*v2;
      IPSecCleanupSendTunnelDatagramContext(v3, 1);
    }
    while ( v2 );
  }
}
