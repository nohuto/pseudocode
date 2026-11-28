/*
 * XREFs of McTemplateK0pqqqbr3qbr5q @ 0x1C01362F0
 * Callers:
 *     UdpCreateMessageIndication @ 0x1C00142F0 (UdpCreateMessageIndication.c)
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     UdpSendMessagesOnPath @ 0x1C0053CE0 (UdpSendMessagesOnPath.c)
 *     TcpResetSend @ 0x1C0091C1C (TcpResetSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C013359C (McGenEventWrite.c)
 */

ULONG McTemplateK0pqqqbr3qbr5q(struct _MCGEN_TRACE_CONTEXT *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _BYTE EventData[16]; // [rsp+30h] [rbp-81h] BYREF
  va_list v5; // [rsp+40h] [rbp-71h]
  __int64 v6; // [rsp+48h] [rbp-69h]
  va_list v7; // [rsp+50h] [rbp-61h]
  __int64 v8; // [rsp+58h] [rbp-59h]
  va_list v9; // [rsp+60h] [rbp-51h]
  __int64 v10; // [rsp+68h] [rbp-49h]
  va_list v11; // [rsp+70h] [rbp-41h]
  __int64 v12; // [rsp+78h] [rbp-39h]
  __int64 v13; // [rsp+80h] [rbp-31h]
  int v14; // [rsp+88h] [rbp-29h]
  int v15; // [rsp+8Ch] [rbp-25h]
  va_list v16; // [rsp+90h] [rbp-21h]
  __int64 v17; // [rsp+98h] [rbp-19h]
  __int64 v18; // [rsp+A0h] [rbp-11h]
  int v19; // [rsp+A8h] [rbp-9h]
  int v20; // [rsp+ACh] [rbp-5h]
  va_list v21; // [rsp+B0h] [rbp-1h]
  __int64 v22; // [rsp+B8h] [rbp+7h]
  __int64 v23; // [rsp+F8h] [rbp+47h] BYREF
  va_list va; // [rsp+F8h] [rbp+47h]
  __int64 v25; // [rsp+100h] [rbp+4Fh] BYREF
  va_list va1; // [rsp+100h] [rbp+4Fh]
  __int64 v27; // [rsp+108h] [rbp+57h] BYREF
  va_list va2; // [rsp+108h] [rbp+57h]
  __int64 v29; // [rsp+110h] [rbp+5Fh] BYREF
  va_list va3; // [rsp+110h] [rbp+5Fh]
  __int64 v31; // [rsp+118h] [rbp+67h]
  __int64 v32; // [rsp+120h] [rbp+6Fh] BYREF
  va_list va4; // [rsp+120h] [rbp+6Fh]
  __int64 v34; // [rsp+128h] [rbp+77h]
  va_list va5; // [rsp+130h] [rbp+7Fh] BYREF

  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v23 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v25 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v27 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v29 = va_arg(va4, _QWORD);
  v31 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v32 = va_arg(va5, _QWORD);
  v34 = va_arg(va5, _QWORD);
  v6 = 8LL;
  v8 = 4LL;
  va_copy(v5, va);
  va_copy(v7, va1);
  va_copy(v9, va2);
  v10 = 4LL;
  va_copy(v11, va3);
  v13 = v31;
  v14 = v29;
  va_copy(v16, va4);
  v18 = v34;
  v19 = v32;
  va_copy(v21, va5);
  v12 = 4LL;
  v15 = 0;
  v17 = 4LL;
  v20 = 0;
  v22 = 4LL;
  return McGenEventWrite(a1, a2, a3, 9u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
