/*
 * XREFs of TcpTlProviderReleaseIndicationList @ 0x1C008EDE0
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0p @ 0x1C01362E0 (McTemplateK0p.c)
 */

__int64 __fastcall TcpTlProviderReleaseIndicationList(__int64 a1, __int64 a2)
{
  struct _NET_BUFFER *Alignment; // rdi
  __int64 v3; // rbx
  __int64 *v4; // rsi
  struct _NET_BUFFER *v5; // rbx
  __int64 *v6; // rax
  struct _NET_BUFFER *v8; // rbx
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
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F32 < 0 )
      McTemplateK0p(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_RELEASE_INDICATION, &MICROSOFT_TCPIP_PROVIDER, v3);
    if ( v3 )
      NetioDereferenceNetBufferListChain(v3, 0LL);
  }
  return 0LL;
}
