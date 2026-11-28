/*
 * XREFs of TcpTlProviderReleaseIndicationList @ 0x1C007D670
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000AFA0 (TcpDereferenceTcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0p_EtwWriteTransfer @ 0x1C0100D98 (McTemplateK0p_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpTlProviderReleaseIndicationList(__int64 a1, __int64 a2)
{
  struct _NET_BUFFER *Alignment; // rbx
  __int64 v3; // rsi
  __int64 *v4; // r14
  struct _NET_BUFFER *v5; // rdi
  __int64 *v6; // rax
  struct _NET_BUFFER *v8; // rdi
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  Alignment = *(struct _NET_BUFFER **)(a2 + 16);
  if ( Alignment->MdlChain == (PMDL)-1LL )
  {
    while ( Alignment )
    {
      (*((void (__fastcall **)(_QWORD, _QWORD, PVOID))&Alignment->NetBufferHeader.Link + 5))(
        *(_QWORD *)&Alignment->ChecksumBias,
        LODWORD(Alignment->NdisPoolHandle),
        Alignment->NdisReserved[0]);
      v8 = Alignment;
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      TcpDereferenceTcb((__int64)v8->ProtocolReserved[0]);
      FsbFree(v8);
    }
    return 0LL;
  }
  else
  {
    v3 = 0LL;
    v4 = &v9;
    v9 = 0LL;
    if ( Alignment )
    {
      do
      {
        v5 = (struct _NET_BUFFER *)Alignment->Link.Alignment;
        Alignment->Link.Alignment = 0LL;
        Alignment->DataLength = (ULONG)Alignment->ProtocolReserved[2];
        NdisAdjustNetBufferCurrentMdl(Alignment);
        v6 = (__int64 *)Alignment->ProtocolReserved[3];
        Alignment = v5;
        *v4 = (__int64)v6;
        v4 = v6;
      }
      while ( v5 );
      v3 = v9;
    }
    if ( dword_1C0200D24 == 1 && byte_1C0208D82 < 0 )
      McTemplateK0p_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_RELEASE_INDICATION,
        &MICROSOFT_TCPIP_PROVIDER,
        v3);
    if ( v3 )
      NetioDereferenceNetBufferListChain(v3, 0LL);
    return 0LL;
  }
}
