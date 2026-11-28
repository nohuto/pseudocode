/*
 * XREFs of TcpFlushTcbDelivery @ 0x1C004F278
 * Callers:
 *     TcpFlushRequestReceive @ 0x1C004F238 (TcpFlushRequestReceive.c)
 *     TcpIoControlTcb @ 0x1C006BDF0 (TcpIoControlTcb.c)
 * Callees:
 *     TcpCompleteClientReceiveRequest @ 0x1C004F434 (TcpCompleteClientReceiveRequest.c)
 *     TcpLeaveTcbDelivery @ 0x1C0056C00 (TcpLeaveTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FE19C (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0100DF4 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 */

char __fastcall TcpFlushTcbDelivery(_DWORD *SpinLock, KSPIN_LOCK *a2, unsigned int a3)
{
  PKSPIN_LOCK v4; // r12
  _BYTE *v5; // rax
  int v7; // ecx
  int v9; // eax
  KSPIN_LOCK v10; // rsi
  KSPIN_LOCK v11; // rbp
  unsigned int v12; // r14d
  __int64 v13; // rcx
  __int64 v15; // [rsp+28h] [rbp-B0h]
  char v16; // [rsp+40h] [rbp-98h]
  __int128 v17; // [rsp+70h] [rbp-68h] BYREF
  __int128 v18; // [rsp+80h] [rbp-58h] BYREF
  int v19; // [rsp+90h] [rbp-48h]

  v4 = (PKSPIN_LOCK)(SpinLock + 110);
  LOBYTE(v5) = 0;
  v19 = 0;
  v7 = SpinLock[29];
  v18 = 0LL;
  if ( a2 == v4 )
  {
    LOBYTE(v5) = (v7 & 0x200000) != 0;
  }
  else if ( (v7 & 0x400000) != 0 )
  {
    goto LABEL_25;
  }
  if ( (_BYTE)v5 != 1 )
  {
    if ( a2[1] )
    {
      v9 = 0x200000;
      if ( a2 != v4 )
        v9 = 0x400000;
      SpinLock[29] = v7 | v9;
      v10 = a2[1];
      *a2 = (KSPIN_LOCK)&v18;
      do
      {
        a2[1] = 0LL;
        a2[2] = 0LL;
        if ( a2 == v4 )
        {
          SpinLock[266] = 0;
          if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
          {
            v17 = 0LL;
            if ( byte_1C0208D81 < 0 )
            {
              LODWORD(v15) = 0;
              v17 = (unsigned __int64)SpinLock;
              McTemplateK0pqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_STOP_TIMER,
                (unsigned int)&v17,
                (_DWORD)SpinLock,
                3,
                v15);
            }
          }
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        do
        {
          v11 = v10;
          v12 = a3;
          v10 = *(_QWORD *)(v10 + 56);
          v13 = *(_QWORD *)(v11 + 40);
          if ( v13 )
            v12 = 0;
          if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
          {
            v17 = 0LL;
            if ( byte_1C0208D82 < 0 )
            {
              v16 = *(_QWORD *)(v11 + 32);
              v17 = (unsigned __int64)SpinLock;
              McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_DELIVERY_FLUSH,
                (unsigned int)&v17,
                (_DWORD)SpinLock,
                (char)a2,
                v11,
                v13,
                0,
                v16,
                v12,
                0,
                0,
                0);
            }
          }
          TcpCompleteClientReceiveRequest(v11, v12, SpinLock);
          FsbFree(v11);
        }
        while ( v10 );
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        v10 = a2[1];
        v4 = (PKSPIN_LOCK)(SpinLock + 110);
      }
      while ( v10 );
      LOBYTE(v5) = TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
    }
    return (char)v5;
  }
LABEL_25:
  LOBYTE(v5) = *(_BYTE *)*a2;
  if ( ((unsigned __int8)v5 & 4) == 0 )
  {
    *(_BYTE *)*a2 = (unsigned __int8)v5 | 4;
    v5 = (_BYTE *)*a2;
    *(_DWORD *)(*a2 + 12) = a3;
  }
  return (char)v5;
}
