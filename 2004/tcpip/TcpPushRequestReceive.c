/*
 * XREFs of TcpPushRequestReceive @ 0x1C010A00C
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0062F30 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpCompleteClientReceiveRequest @ 0x1C005E73C (TcpCompleteClientReceiveRequest.c)
 *     TcpLeaveTcbDelivery @ 0x1C00662D0 (TcpLeaveTcbDelivery.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0100594 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpSetTcbDelivery @ 0x1C010A430 (TcpSetTcbDelivery.c)
 */

void __fastcall TcpPushRequestReceive(PKSPIN_LOCK SpinLock, __int64 a2, __int64 a3)
{
  bool v3; // zf
  PKSPIN_LOCK v5; // rdi
  _QWORD *v6; // rsi
  __int64 v7; // [rsp+30h] [rbp-78h]
  __int64 v8; // [rsp+40h] [rbp-68h]
  GUID v9; // [rsp+70h] [rbp-38h] BYREF
  __int128 v10; // [rsp+80h] [rbp-28h] BYREF
  int v11; // [rsp+90h] [rbp-18h]

  v3 = (*((_DWORD *)SpinLock + 29) & 0x200000) == 0;
  v10 = 0LL;
  v11 = 0;
  if ( v3 )
  {
    v5 = SpinLock + 55;
    LOBYTE(a3) = 1;
    v6 = (_QWORD *)SpinLock[56];
    SpinLock[56] = v6[7];
    TcpSetTcbDelivery(SpinLock, SpinLock + 55, a3);
    *v5 = (KSPIN_LOCK)&v10;
    KeReleaseSpinLock(SpinLock, 2u);
    if ( dword_1C01FECA4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && byte_1C0206D42 < 0 )
    {
      v8 = v6[4];
      v7 = v6[5];
      *(_QWORD *)v9.Data4 = 0LL;
      *(_QWORD *)&v9.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DELIVERY_PUSH,
        &v9,
        SpinLock,
        v5,
        0LL,
        v7,
        0,
        v8,
        0,
        0,
        0,
        0);
    }
    TcpCompleteClientReceiveRequest((__int64)v6, 0LL, (__int64)SpinLock);
    FsbFree(v6);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    TcpLeaveTcbDelivery(SpinLock, v5, 0);
  }
}
