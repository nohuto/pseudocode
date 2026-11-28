/*
 * XREFs of McTemplateK0pqqz_EtwWriteTransfer @ 0x1C011AC08
 * Callers:
 *     TcpTryToEnterBHMode @ 0x1C0085A90 (TcpTryToEnterBHMode.c)
 *     TcpExitBHModeDuetoTimeout @ 0x1C00A4CEC (TcpExitBHModeDuetoTimeout.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C011ACD8 (TcpExitBHModeDuetoAckRcved.c)
 *     TcpExitBHModeDuetoNextHopChange @ 0x1C011AD9C (TcpExitBHModeDuetoNextHopChange.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF50C (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS McTemplateK0pqqz_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  const wchar_t *v4; // rcx
  __int64 v6; // rax
  int v7; // edx
  _BYTE v9[16]; // [rsp+30h] [rbp-21h] BYREF
  va_list v10; // [rsp+40h] [rbp-11h]
  __int64 v11; // [rsp+48h] [rbp-9h]
  va_list v12; // [rsp+50h] [rbp-1h]
  __int64 v13; // [rsp+58h] [rbp+7h]
  va_list v14; // [rsp+60h] [rbp+Fh]
  __int64 v15; // [rsp+68h] [rbp+17h]
  const wchar_t *v16; // [rsp+70h] [rbp+1Fh]
  int v17; // [rsp+78h] [rbp+27h]
  int v18; // [rsp+7Ch] [rbp+2Bh]
  __int64 v19; // [rsp+B8h] [rbp+67h] BYREF
  va_list va; // [rsp+B8h] [rbp+67h]
  __int64 v21; // [rsp+C0h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+C0h] [rbp+6Fh]
  __int64 v23; // [rsp+C8h] [rbp+77h] BYREF
  va_list va2; // [rsp+C8h] [rbp+77h]
  const wchar_t *v25; // [rsp+D0h] [rbp+7Fh]
  va_list va3; // [rsp+D8h] [rbp+87h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v19 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v21 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v23 = va_arg(va3, _QWORD);
  v25 = va_arg(va3, const wchar_t *);
  v11 = 8LL;
  va_copy(v10, va);
  v4 = v25;
  va_copy(v12, va1);
  v13 = 4LL;
  va_copy(v14, va2);
  v15 = 4LL;
  if ( v25 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v25[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v17 = v7;
  v18 = 0;
  if ( !v25 )
    v4 = L"NULL";
  v16 = v4;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 5u, (PEVENT_DATA_DESCRIPTOR)v9);
}
