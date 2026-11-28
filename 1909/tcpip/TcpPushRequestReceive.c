/*
 * XREFs of TcpPushRequestReceive @ 0x1C0141844
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0040D70 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0037070 (TcpLeaveTcbDelivery.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C003B26C (TcpCompleteClientReceiveRequest.c)
 *     TcpSetTcbDelivery @ 0x1C00672BC (TcpSetTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C0138904 (McTemplateK0ppppqpqqqq.c)
 */

__int64 __fastcall TcpPushRequestReceive(PKSPIN_LOCK SpinLock)
{
  __int64 result; // rax
  bool v3; // zf
  PKSPIN_LOCK v4; // rdi
  _QWORD *v5; // rsi
  __int64 v6; // [rsp+30h] [rbp-78h]
  __int64 v7; // [rsp+40h] [rbp-68h]
  _QWORD v8[2]; // [rsp+70h] [rbp-38h] BYREF
  int v9; // [rsp+80h] [rbp-28h]
  GUID v10; // [rsp+88h] [rbp-20h] BYREF

  result = 0LL;
  v3 = (*((_DWORD *)SpinLock + 29) & 0x200000) == 0;
  v8[0] = 0LL;
  v8[1] = 0LL;
  v9 = 0;
  if ( v3 )
  {
    v4 = SpinLock + 49;
    v5 = (_QWORD *)SpinLock[50];
    SpinLock[50] = v5[7];
    TcpSetTcbDelivery((__int64)SpinLock, (__int64)(SpinLock + 49), 1);
    *v4 = (KSPIN_LOCK)v8;
    KeReleaseSpinLock(SpinLock, 2u);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
      && byte_1C020ACB2 < 0 )
    {
      v7 = v5[4];
      v6 = v5[5];
      *(_QWORD *)v10.Data4 = 0LL;
      *(_QWORD *)&v10.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DELIVERY_PUSH,
        &v10,
        SpinLock,
        v4,
        0LL,
        v6,
        0,
        v7,
        0,
        0,
        0,
        0);
    }
    TcpCompleteClientReceiveRequest((__int64)v5, 0LL, (__int64)SpinLock);
    FsbFree(v5);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    return TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, v4);
  }
  return result;
}
