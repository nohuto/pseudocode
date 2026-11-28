/*
 * XREFs of TcpPushRequestReceive @ 0x1C013FF84
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0037410 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C002CD60 (TcpLeaveTcbDelivery.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C0033344 (TcpCompleteClientReceiveRequest.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01363CC (McTemplateK0ppppqpqqqq.c)
 *     TcpSetTcbDelivery @ 0x1C01403D8 (TcpSetTcbDelivery.c)
 */

__int64 __fastcall TcpPushRequestReceive(PKSPIN_LOCK SpinLock, __int64 a2, __int64 a3)
{
  PKSPIN_LOCK v4; // rdi
  _QWORD *v5; // rsi
  __int64 v6; // r9
  __int64 result; // rax
  GUID v8; // [rsp+70h] [rbp-38h] BYREF
  char v9; // [rsp+80h] [rbp-28h] BYREF

  if ( (*((_DWORD *)SpinLock + 29) & 0x200000) == 0 )
  {
    v4 = SpinLock + 55;
    LOBYTE(a3) = 1;
    v5 = (_QWORD *)SpinLock[56];
    SpinLock[56] = v5[7];
    TcpSetTcbDelivery(SpinLock, SpinLock + 55, a3);
    v9 = 0;
    *v4 = (KSPIN_LOCK)&v9;
    KeReleaseSpinLock(SpinLock, 2u);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && byte_1C0206F32 < 0 )
    {
      *(_QWORD *)&v8.Data1 = SpinLock;
      *(_QWORD *)v8.Data4 = 0LL;
      McTemplateK0ppppqpqqqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DELIVERY_PUSH,
        &v8,
        SpinLock,
        v4,
        0LL,
        v5[5],
        0,
        v5[4],
        0,
        0,
        0,
        0);
    }
    TcpCompleteClientReceiveRequest((__int64)v5, 0LL, (__int64)SpinLock);
    FsbFree(v5);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    return TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, v4, 0, v6);
  }
  return result;
}
