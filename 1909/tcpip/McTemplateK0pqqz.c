/*
 * XREFs of McTemplateK0pqqz @ 0x1C014E124
 * Callers:
 *     TcpExitBHModeDuetoTimeout @ 0x1C0001A90 (TcpExitBHModeDuetoTimeout.c)
 *     TcpTryToEnterBHMode @ 0x1C003CB20 (TcpTryToEnterBHMode.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00D27B0 (TcpExitBHModeDuetoAckRcved.c)
 *     TcpExitBHModeDuetoNextHopChange @ 0x1C014E1F0 (TcpExitBHModeDuetoNextHopChange.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C013359C (McGenEventWrite.c)
 */

ULONG McTemplateK0pqqz(
        PMCGEN_TRACE_CONTEXT Context,
        PCEVENT_DESCRIPTOR Descriptor,
        const GUID *a3,
        __int64 a4,
        char a5,
        ...)
{
  const wchar_t *v6; // rcx
  __int64 v8; // rax
  int v9; // edx
  _BYTE EventData[16]; // [rsp+30h] [rbp-21h] BYREF
  __int64 *v12; // [rsp+40h] [rbp-11h]
  __int64 v13; // [rsp+48h] [rbp-9h]
  char *v14; // [rsp+50h] [rbp-1h]
  __int64 v15; // [rsp+58h] [rbp+7h]
  va_list v16; // [rsp+60h] [rbp+Fh]
  __int64 v17; // [rsp+68h] [rbp+17h]
  const wchar_t *v18; // [rsp+70h] [rbp+1Fh]
  int v19; // [rsp+78h] [rbp+27h]
  int v20; // [rsp+7Ch] [rbp+2Bh]
  __int64 v21; // [rsp+B8h] [rbp+67h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+77h] BYREF
  va_list va; // [rsp+C8h] [rbp+77h]
  const wchar_t *v24; // [rsp+D0h] [rbp+7Fh]
  va_list va1; // [rsp+D8h] [rbp+87h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v22 = va_arg(va1, _QWORD);
  v24 = va_arg(va1, const wchar_t *);
  v21 = a4;
  v13 = 8LL;
  v12 = &v21;
  v6 = v24;
  v14 = &a5;
  v15 = 4LL;
  va_copy(v16, va);
  v17 = 4LL;
  if ( v24 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v24[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v19 = v9;
  v20 = 0;
  if ( !v24 )
    v6 = L"NULL";
  v18 = v6;
  return McGenEventWrite(Context, Descriptor, a3, 5u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
