/*
 * XREFs of TcpTlProviderReleaseIndicationList @ 0x1C0072FD0
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0p @ 0x1C00F118C (McTemplateK0p.c)
 */

__int64 __fastcall TcpTlProviderReleaseIndicationList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _NET_BUFFER *Alignment; // rdi
  __int64 v5; // rbx
  __int64 *v6; // rsi
  struct _NET_BUFFER *v7; // rbx
  __int64 *v8; // rax
  struct _NET_BUFFER *v10; // rbx
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  Alignment = *(struct _NET_BUFFER **)(a2 + 16);
  if ( Alignment->MdlChain == (PMDL)-1LL )
  {
    while ( Alignment )
    {
      (*((void (__fastcall **)(_QWORD, _QWORD, PVOID))&Alignment->NetBufferHeader.Link + 5))(
        *(_QWORD *)&Alignment->ChecksumBias,
        LODWORD(Alignment->NdisPoolHandle),
        Alignment->NdisReserved[0]);
      v10 = Alignment;
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      TcpDereferenceTcb((__int64)v10->ProtocolReserved[0]);
      FsbFree(v10);
    }
  }
  else
  {
    v5 = 0LL;
    v6 = &v11;
    v11 = 0LL;
    if ( Alignment )
    {
      do
      {
        v7 = (struct _NET_BUFFER *)Alignment->Link.Alignment;
        Alignment->Link.Alignment = 0LL;
        Alignment->DataLength = (ULONG)Alignment->ProtocolReserved[2];
        NdisAdjustNetBufferCurrentMdl(Alignment);
        v8 = (__int64 *)Alignment->ProtocolReserved[3];
        Alignment = v7;
        *v6 = (__int64)v8;
        v6 = v8;
      }
      while ( v7 );
      v5 = v11;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
      McTemplateK0p(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_RELEASE_INDICATION, &MICROSOFT_TCPIP_PROVIDER, v5);
    if ( v5 )
      NetioDereferenceNetBufferListChain(v5, 0LL, a3, a4);
  }
  return 0LL;
}
