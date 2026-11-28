/*
 * XREFs of McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00FEBA0
 * Callers:
 *     TcpEnqueueTcbSend @ 0x1C000F550 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C000FE40 (TcpTcbSend.c)
 *     TcpTcbReceive @ 0x1C0058AE0 (TcpTcbReceive.c)
 *     TcpDequeueTcbSend @ 0x1C005BED0 (TcpDequeueTcbSend.c)
 *     TcpTcbSendDatagramsComplete @ 0x1C0064370 (TcpTcbSendDatagramsComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0064B78 (TcpCreateAndConnectTcbComplete.c)
 *     TcpShutdownTcb @ 0x1C0068030 (TcpShutdownTcb.c)
 *     TcpCompleteTcbSend @ 0x1C00FEDAC (TcpCompleteTcbSend.c)
 *     TcpInspectCompleteTcbSend @ 0x1C00FF550 (TcpInspectCompleteTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF50C (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS McTemplateK0pzqq_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  const wchar_t *v4; // rcx
  __int64 v6; // rax
  int v7; // edx
  _BYTE v9[16]; // [rsp+30h] [rbp-21h] BYREF
  va_list v10; // [rsp+40h] [rbp-11h]
  __int64 v11; // [rsp+48h] [rbp-9h]
  const wchar_t *v12; // [rsp+50h] [rbp-1h]
  int v13; // [rsp+58h] [rbp+7h]
  int v14; // [rsp+5Ch] [rbp+Bh]
  va_list v15; // [rsp+60h] [rbp+Fh]
  __int64 v16; // [rsp+68h] [rbp+17h]
  va_list v17; // [rsp+70h] [rbp+1Fh]
  __int64 v18; // [rsp+78h] [rbp+27h]
  __int64 v19; // [rsp+B8h] [rbp+67h] BYREF
  va_list va; // [rsp+B8h] [rbp+67h]
  const wchar_t *v21; // [rsp+C0h] [rbp+6Fh]
  __int64 v22; // [rsp+C8h] [rbp+77h] BYREF
  va_list va1; // [rsp+C8h] [rbp+77h]
  va_list va2; // [rsp+D0h] [rbp+7Fh] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v19 = va_arg(va1, _QWORD);
  v21 = va_arg(va1, const wchar_t *);
  va_copy(va2, va1);
  v22 = va_arg(va2, _QWORD);
  v11 = 8LL;
  v4 = v21;
  va_copy(v10, va);
  if ( v21 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v21[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v13 = v7;
  v14 = 0;
  if ( !v21 )
    v4 = L"NULL";
  v16 = 4LL;
  v12 = v4;
  va_copy(v15, va1);
  v18 = 4LL;
  va_copy(v17, va2);
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 5u, (PEVENT_DATA_DESCRIPTOR)v9);
}
