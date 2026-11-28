/*
 * XREFs of McTemplateK0pqqzq @ 0x1C01369D8
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0037830 (TcpDequeueTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C003B3A4 (TcpEnqueueTcbSack.c)
 *     TcpRetransmitTcbSend @ 0x1C003CEA4 (TcpRetransmitTcbSend.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C003E700 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyCheckConflicts @ 0x1C00491FC (TcpTcbReassemblyCheckConflicts.c)
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     TcpDequeueTcbSack @ 0x1C00655BC (TcpDequeueTcbSack.c)
 *     TcpInjectFin @ 0x1C0140F6C (TcpInjectFin.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C014A7E8 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C013359C (McGenEventWrite.c)
 */

ULONG McTemplateK0pqqzq(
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
  _BYTE EventData[16]; // [rsp+30h] [rbp-39h] BYREF
  __int64 *v12; // [rsp+40h] [rbp-29h]
  __int64 v13; // [rsp+48h] [rbp-21h]
  char *v14; // [rsp+50h] [rbp-19h]
  __int64 v15; // [rsp+58h] [rbp-11h]
  va_list v16; // [rsp+60h] [rbp-9h]
  __int64 v17; // [rsp+68h] [rbp-1h]
  const wchar_t *v18; // [rsp+70h] [rbp+7h]
  int v19; // [rsp+78h] [rbp+Fh]
  int v20; // [rsp+7Ch] [rbp+13h]
  va_list v21; // [rsp+80h] [rbp+17h]
  __int64 v22; // [rsp+88h] [rbp+1Fh]
  __int64 v23; // [rsp+C8h] [rbp+5Fh] BYREF
  __int64 v24; // [rsp+D8h] [rbp+6Fh] BYREF
  va_list va; // [rsp+D8h] [rbp+6Fh]
  const wchar_t *v26; // [rsp+E0h] [rbp+77h]
  va_list va1; // [rsp+E8h] [rbp+7Fh] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v24 = va_arg(va1, _QWORD);
  v26 = va_arg(va1, const wchar_t *);
  v23 = a4;
  v13 = 8LL;
  v12 = &v23;
  v6 = v26;
  v14 = &a5;
  v15 = 4LL;
  va_copy(v16, va);
  v17 = 4LL;
  if ( v26 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v26[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v19 = v9;
  v20 = 0;
  if ( !v26 )
    v6 = L"NULL";
  v22 = 4LL;
  v18 = v6;
  va_copy(v21, va1);
  return McGenEventWrite(Context, Descriptor, a3, 6u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
