/*
 * XREFs of McTemplateK0pqqzq @ 0x1C00EEF00
 * Callers:
 *     TcpDequeueTcbSack @ 0x1C00015F0 (TcpDequeueTcbSack.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C00089B0 (TcpTcbReassemblyInsertSegment.c)
 *     TcpDequeueTcbSend @ 0x1C001C690 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpRetransmitTcbSend @ 0x1C006920C (TcpRetransmitTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C006D204 (TcpEnqueueTcbSack.c)
 *     TcpInjectFin @ 0x1C00FAFCC (TcpInjectFin.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C010ADE0 (TcpTcbReassemblyRateTimeout.c)
 *     TcpInitiateOffload @ 0x1C010B6DC (TcpInitiateOffload.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C00EA51C (McGenEventWriteKM.c)
 */

NTSTATUS McTemplateK0pqqzq(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6,
        const wchar_t *a7,
        ...)
{
  const wchar_t *v8; // rcx
  __int64 v10; // rax
  int v11; // edx
  _BYTE v13[16]; // [rsp+30h] [rbp-39h] BYREF
  __int64 *v14; // [rsp+40h] [rbp-29h]
  __int64 v15; // [rsp+48h] [rbp-21h]
  char *v16; // [rsp+50h] [rbp-19h]
  __int64 v17; // [rsp+58h] [rbp-11h]
  char *v18; // [rsp+60h] [rbp-9h]
  __int64 v19; // [rsp+68h] [rbp-1h]
  const wchar_t *v20; // [rsp+70h] [rbp+7h]
  int v21; // [rsp+78h] [rbp+Fh]
  int v22; // [rsp+7Ch] [rbp+13h]
  va_list v23; // [rsp+80h] [rbp+17h]
  __int64 v24; // [rsp+88h] [rbp+1Fh]
  __int64 v25; // [rsp+C8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+E8h] [rbp+7Fh] BYREF

  va_start(va, a7);
  v25 = a4;
  v15 = 8LL;
  v14 = &v25;
  v8 = a7;
  v16 = &a5;
  v17 = 4LL;
  v18 = &a6;
  v19 = 4LL;
  if ( a7 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a7[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10;
  }
  v21 = v11;
  v22 = 0;
  if ( !a7 )
    v8 = L"NULL";
  v24 = 4LL;
  v20 = v8;
  va_copy(v23, va);
  return McGenEventWriteKM(a1, a2, a3, 6u, (_EVENT_DATA_DESCRIPTOR *)v13);
}
