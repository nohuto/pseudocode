/*
 * XREFs of TcpFlushTcbDelivery @ 0x1C0140D70
 * Callers:
 *     TcpFlushRequestReceive @ 0x1C003B0FC (TcpFlushRequestReceive.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0037070 (TcpLeaveTcbDelivery.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C003B26C (TcpCompleteClientReceiveRequest.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C003B344 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpSetTcbDelivery @ 0x1C00672BC (TcpSetTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C0138904 (McTemplateK0ppppqpqqqq.c)
 */

char __fastcall TcpFlushTcbDelivery(PKSPIN_LOCK SpinLock, KSPIN_LOCK *a2, unsigned int a3)
{
  PKSPIN_LOCK v3; // r12
  KSPIN_LOCK v6; // rax
  _QWORD *v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // rbp
  unsigned int v11; // r14d
  __int64 v12; // rcx
  __int64 v14; // [rsp+38h] [rbp-A0h]
  __int64 v15; // [rsp+40h] [rbp-98h]
  __int64 v16; // [rsp+48h] [rbp-90h]
  __int64 v17; // [rsp+50h] [rbp-88h]
  __int64 v18; // [rsp+58h] [rbp-80h]
  __int64 v19; // [rsp+60h] [rbp-78h]
  GUID v20; // [rsp+70h] [rbp-68h] BYREF
  _QWORD v21[2]; // [rsp+80h] [rbp-58h] BYREF
  int v22; // [rsp+90h] [rbp-48h]

  v3 = SpinLock + 49;
  v21[0] = 0LL;
  v21[1] = 0LL;
  v22 = 0;
  LODWORD(v6) = *((_DWORD *)SpinLock + 29);
  if ( a2 == SpinLock + 49 )
  {
    LOBYTE(v6) = (v6 & 0x200000) != 0;
  }
  else
  {
    if ( (v6 & 0x400000) != 0 )
      goto LABEL_21;
    LOBYTE(v6) = 0;
  }
  if ( (_BYTE)v6 != 1 )
  {
    if ( a2[1] )
    {
      TcpSetTcbDelivery((__int64)SpinLock, (__int64)a2, 1);
      v9 = v8[1];
      *v8 = v21;
      do
      {
        a2[1] = 0LL;
        a2[2] = 0LL;
        if ( a2 == v3 )
          TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, 3, 3);
        KeReleaseSpinLockFromDpcLevel(SpinLock);
        do
        {
          v10 = v9;
          v11 = a3;
          v9 = *(_QWORD *)(v9 + 56);
          v12 = *(_QWORD *)(v10 + 40);
          if ( v12 )
            v11 = 0;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
          {
            *(_QWORD *)&v20.Data1 = 0LL;
            *(_QWORD *)v20.Data4 = 0LL;
            if ( byte_1C020ACB2 < 0 )
            {
              LODWORD(v19) = 0;
              LODWORD(v18) = 0;
              LODWORD(v17) = 0;
              LODWORD(v16) = v11;
              v15 = *(_QWORD *)(v10 + 32);
              LODWORD(v14) = 0;
              *(_QWORD *)v20.Data4 = 0LL;
              *(_QWORD *)&v20.Data1 = SpinLock;
              McTemplateK0ppppqpqqqq(
                (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_DELIVERY_FLUSH,
                &v20,
                SpinLock,
                a2,
                v10,
                v12,
                v14,
                v15,
                v16,
                v17,
                v18,
                v19);
            }
          }
          TcpCompleteClientReceiveRequest(v10, v11, (__int64)SpinLock);
          FsbFree(v10);
        }
        while ( v9 );
        KeAcquireSpinLockAtDpcLevel(SpinLock);
        v9 = a2[1];
      }
      while ( v9 );
      LOBYTE(v6) = TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, a2);
    }
    return v6;
  }
LABEL_21:
  LOBYTE(v6) = *(_BYTE *)*a2;
  if ( (v6 & 4) == 0 )
  {
    *(_BYTE *)*a2 = v6 | 4;
    v6 = *a2;
    *(_DWORD *)(*a2 + 12) = a3;
  }
  return v6;
}
