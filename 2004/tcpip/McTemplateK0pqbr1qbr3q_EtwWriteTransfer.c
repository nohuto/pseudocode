/*
 * XREFs of McTemplateK0pqbr1qbr3q_EtwWriteTransfer @ 0x1C011D644
 * Callers:
 *     UdpSendMessages @ 0x1C0021090 (UdpSendMessages.c)
 *     UdpSendMessagesOnPath @ 0x1C00219B0 (UdpSendMessagesOnPath.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EECFC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS McTemplateK0pqbr1qbr3q_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-51h] BYREF
  va_list v5; // [rsp+40h] [rbp-41h]
  __int64 v6; // [rsp+48h] [rbp-39h]
  va_list v7; // [rsp+50h] [rbp-31h]
  __int64 v8; // [rsp+58h] [rbp-29h]
  __int64 v9; // [rsp+60h] [rbp-21h]
  int v10; // [rsp+68h] [rbp-19h]
  int v11; // [rsp+6Ch] [rbp-15h]
  va_list v12; // [rsp+70h] [rbp-11h]
  __int64 v13; // [rsp+78h] [rbp-9h]
  __int64 v14; // [rsp+80h] [rbp-1h]
  int v15; // [rsp+88h] [rbp+7h]
  int v16; // [rsp+8Ch] [rbp+Bh]
  va_list v17; // [rsp+90h] [rbp+Fh]
  __int64 v18; // [rsp+98h] [rbp+17h]
  __int64 v19; // [rsp+D8h] [rbp+57h] BYREF
  va_list va; // [rsp+D8h] [rbp+57h]
  __int64 v21; // [rsp+E0h] [rbp+5Fh] BYREF
  va_list va1; // [rsp+E0h] [rbp+5Fh]
  __int64 v23; // [rsp+E8h] [rbp+67h]
  __int64 v24; // [rsp+F0h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+F0h] [rbp+6Fh]
  __int64 v26; // [rsp+F8h] [rbp+77h]
  va_list va3; // [rsp+100h] [rbp+7Fh] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v19 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v21 = va_arg(va2, _QWORD);
  v23 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v24 = va_arg(va3, _QWORD);
  v26 = va_arg(va3, _QWORD);
  v6 = 8LL;
  v8 = 4LL;
  va_copy(v5, va);
  va_copy(v7, va1);
  v9 = v23;
  v10 = v21;
  va_copy(v12, va2);
  v14 = v26;
  v15 = v24;
  va_copy(v17, va3);
  v11 = 0;
  v13 = 4LL;
  v16 = 0;
  v18 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 7u, (PEVENT_DATA_DESCRIPTOR)v4);
}
