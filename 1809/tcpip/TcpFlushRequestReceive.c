/*
 * XREFs of TcpFlushRequestReceive @ 0x1C00331C8
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000A780 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpLeaveTcbDelivery @ 0x1C002CD60 (TcpLeaveTcbDelivery.c)
 *     TcpInspectFin @ 0x1C0033E74 (TcpInspectFin.c)
 *     TcpAllowFin @ 0x1C00340C4 (TcpAllowFin.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0096C50 (TcpCreateAndConnectTcbComplete.c)
 *     TcpDeliverFinToClient @ 0x1C009964C (TcpDeliverFinToClient.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C013FD1C (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C002CD60 (TcpLeaveTcbDelivery.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C0033344 (TcpCompleteClientReceiveRequest.c)
 *     TcpFlushTcbDelivery @ 0x1C0048B74 (TcpFlushTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01363CC (McTemplateK0ppppqpqqqq.c)
 */

char __fastcall TcpFlushRequestReceive(_DWORD *SpinLock, unsigned int a2)
{
  PKSPIN_LOCK v3; // rdi
  unsigned int v4; // ecx
  _BYTE *v6; // rax
  KSPIN_LOCK v7; // rsi
  KSPIN_LOCK v8; // rbp
  unsigned int v9; // r14d
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v13; // [rsp+28h] [rbp-C0h]
  __int64 v14; // [rsp+40h] [rbp-A8h]
  _QWORD v15[2]; // [rsp+70h] [rbp-78h] BYREF
  _QWORD v16[2]; // [rsp+80h] [rbp-68h] BYREF
  char v17; // [rsp+90h] [rbp-58h] BYREF

  v3 = (PKSPIN_LOCK)(SpinLock + 110);
  v4 = SpinLock[29];
  LODWORD(v6) = v4 >> 21;
  if ( (v4 & 0x200000) != 0 )
  {
    LOBYTE(v6) = *(_BYTE *)*v3;
    if ( ((unsigned __int8)v6 & 4) == 0 )
    {
      *(_BYTE *)*v3 = (unsigned __int8)v6 | 4;
      v6 = (_BYTE *)*v3;
      *(_DWORD *)(*v3 + 12) = a2;
    }
  }
  else if ( v3[1] )
  {
    v17 = 0;
    SpinLock[29] = v4 | 0x200000;
    v7 = v3[1];
    *v3 = (KSPIN_LOCK)&v17;
    do
    {
      v3[1] = 0LL;
      v3[2] = 0LL;
      SpinLock[258] = 0;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
        && byte_1C0206F31 < 0 )
      {
        LODWORD(v13) = 0;
        v15[1] = 0LL;
        v15[0] = SpinLock;
        McTemplateK0pqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_STOP_TIMER,
          (unsigned int)v15,
          (_DWORD)SpinLock,
          3,
          v13);
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      do
      {
        v8 = v7;
        v9 = a2;
        v7 = *(_QWORD *)(v7 + 56);
        v10 = *(_QWORD *)(v8 + 40);
        if ( v10 )
          v9 = 0;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
          && byte_1C0206F32 < 0 )
        {
          v16[1] = 0LL;
          v14 = *(_QWORD *)(v8 + 32);
          v16[0] = SpinLock;
          McTemplateK0ppppqpqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DELIVERY_FLUSH,
            (unsigned int)v16,
            (_DWORD)SpinLock,
            (char)v3,
            v8,
            v10,
            0,
            v14,
            v9,
            0,
            0,
            0);
        }
        TcpCompleteClientReceiveRequest(v8, v9, SpinLock);
        FsbFree(v8);
      }
      while ( v7 );
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      v7 = v3[1];
    }
    while ( v7 );
    LOBYTE(v6) = TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, v3, 1, v11);
  }
  if ( *((_QWORD *)SpinLock + 68) )
    LOBYTE(v6) = TcpFlushTcbDelivery((PKSPIN_LOCK)SpinLock);
  return (char)v6;
}
