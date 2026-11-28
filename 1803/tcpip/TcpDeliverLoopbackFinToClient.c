/*
 * XREFs of TcpDeliverLoopbackFinToClient @ 0x1C00FAD24
 * Callers:
 *     TcpLoopbackTcbSend @ 0x1C00EFB10 (TcpLoopbackTcbSend.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C00FB67C (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C00F1278 (McTemplateK0ppppqpqqqq.c)
 *     TcpHasRequestReceive @ 0x1C00F4EFC (TcpHasRequestReceive.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00F77B0 (TcpShutdownLoopbackTcb.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C00FA844 (TcpCompleteClientReceiveRequest.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C00FB67C (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpNotifyDisconnectDelivery @ 0x1C00FB890 (TcpNotifyDisconnectDelivery.c)
 */

void __fastcall TcpDeliverLoopbackFinToClient(PKSPIN_LOCK SpinLock)
{
  int v2; // edx
  __int64 v3; // rbx
  __int64 v4; // rcx
  int v5; // edx
  int v6; // ecx
  unsigned __int128 v7; // [rsp+70h] [rbp-38h] BYREF
  char v8; // [rsp+80h] [rbp-28h] BYREF

  if ( (*((_DWORD *)SpinLock + 29) & 0x800000) == 0 && !SpinLock[50] )
  {
    if ( TcpHasRequestReceive((__int64)SpinLock) )
    {
      v3 = SpinLock[48];
      do
      {
        SpinLock[48] = 0LL;
        SpinLock[49] = 0LL;
        KeReleaseSpinLockFromDpcLevel(SpinLock);
        while ( v3 )
        {
          TcpCompleteClientReceiveRequest(v3, 0LL, (__int64)SpinLock);
          v4 = v3;
          v3 = *(_QWORD *)(v3 + 64);
          FsbFree(v4);
        }
        KeAcquireSpinLockAtDpcLevel(SpinLock);
        v3 = SpinLock[48];
      }
      while ( v3 );
      v2 = *((_DWORD *)SpinLock + 29);
    }
    v5 = v2 | 0x100;
    *((_DWORD *)SpinLock + 29) = v5;
    v6 = v5;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0) )
    {
      v6 = v5;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
      {
        v7 = (unsigned __int64)SpinLock;
        McTemplateK0ppppqpqqqq(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DELIVERY_FIN,
          (const GUID *)&v7,
          SpinLock,
          SpinLock + 47,
          0LL,
          0LL,
          0,
          0LL,
          0,
          0,
          0,
          *((_DWORD *)SpinLock + 86));
        v6 = *((_DWORD *)SpinLock + 29);
      }
    }
    v8 = 0;
    *((_DWORD *)SpinLock + 29) = v6 | 0x800000;
    SpinLock[47] = (KSPIN_LOCK)&v8;
    TcpNotifyDisconnectDelivery(SpinLock);
    TcpLeaveTcbLoopbackDelivery(SpinLock);
    if ( (*((_DWORD *)SpinLock + 29) & 4) == 0 && (SpinLock[15] & 2) == 0 )
      TcpShutdownLoopbackTcb(SpinLock, 0, 0);
  }
}
