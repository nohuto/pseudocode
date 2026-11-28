/*
 * XREFs of McTemplateK0pzqq @ 0x1C0134798
 * Callers:
 *     TcpEnqueueTcbSend @ 0x1C0021F30 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpTcbReceive @ 0x1C0029630 (TcpTcbReceive.c)
 *     TcpDequeueTcbSend @ 0x1C002CF30 (TcpDequeueTcbSend.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpTcbSendDatagramsComplete @ 0x1C0086D60 (TcpTcbSendDatagramsComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0096C50 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCompleteTcbSend @ 0x1C0134908 (TcpCompleteTcbSend.c)
 *     TcpInspectCompleteTcbSend @ 0x1C0134F74 (TcpInspectCompleteTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0131224 (McGenEventWrite.c)
 */

ULONG McTemplateK0pzqq(
        PMCGEN_TRACE_CONTEXT Context,
        PCEVENT_DESCRIPTOR Descriptor,
        const GUID *a3,
        __int64 a4,
        const wchar_t *a5,
        ...)
{
  const wchar_t *v6; // rcx
  __int64 v8; // rax
  int v9; // edx
  _BYTE EventData[16]; // [rsp+30h] [rbp-21h] BYREF
  __int64 *v12; // [rsp+40h] [rbp-11h]
  __int64 v13; // [rsp+48h] [rbp-9h]
  const wchar_t *v14; // [rsp+50h] [rbp-1h]
  int v15; // [rsp+58h] [rbp+7h]
  int v16; // [rsp+5Ch] [rbp+Bh]
  va_list v17; // [rsp+60h] [rbp+Fh]
  __int64 v18; // [rsp+68h] [rbp+17h]
  va_list v19; // [rsp+70h] [rbp+1Fh]
  __int64 v20; // [rsp+78h] [rbp+27h]
  __int64 v21; // [rsp+B8h] [rbp+67h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+77h] BYREF
  va_list va; // [rsp+C8h] [rbp+77h]
  va_list va1; // [rsp+D0h] [rbp+7Fh] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v22 = va_arg(va1, _QWORD);
  v21 = a4;
  v13 = 8LL;
  v6 = a5;
  v12 = &v21;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a5[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v15 = v9;
  v16 = 0;
  if ( !a5 )
    v6 = L"NULL";
  v18 = 4LL;
  v14 = v6;
  va_copy(v17, va);
  v20 = 4LL;
  va_copy(v19, va1);
  return McGenEventWrite(Context, Descriptor, a3, 5u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
