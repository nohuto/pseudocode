/*
 * XREFs of TcpPushRequestReceive @ 0x1C00FB9B0
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C001A1B0 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C00223F0 (TcpLeaveTcbDelivery.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C00F1278 (McTemplateK0ppppqpqqqq.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C00FA844 (TcpCompleteClientReceiveRequest.c)
 *     TcpSetTcbDelivery @ 0x1C00FBEA0 (TcpSetTcbDelivery.c)
 *     OlmNotifyReceiveComplete @ 0x1C0101EF0 (OlmNotifyReceiveComplete.c)
 */

__int64 __fastcall TcpPushRequestReceive(PKSPIN_LOCK SpinLock, __int64 a2, __int64 a3)
{
  PKSPIN_LOCK v4; // rsi
  _QWORD *v5; // rdi
  __int64 result; // rax
  GUID v7; // [rsp+70h] [rbp-38h] BYREF
  char v8; // [rsp+80h] [rbp-28h] BYREF

  if ( (*((_DWORD *)SpinLock + 29) & 0x800000) == 0 )
  {
    v4 = SpinLock + 47;
    LOBYTE(a3) = 1;
    v5 = (_QWORD *)SpinLock[48];
    SpinLock[48] = v5[8];
    TcpSetTcbDelivery(SpinLock, SpinLock + 47, a3);
    v8 = 0;
    *v4 = (KSPIN_LOCK)&v8;
    OlmNotifyReceiveComplete(SpinLock);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      *(_QWORD *)&v7.Data1 = SpinLock;
      *(_QWORD *)v7.Data4 = 0LL;
      McTemplateK0ppppqpqqqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DELIVERY_PUSH,
        &v7,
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
    return TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, v4);
  }
  return result;
}
