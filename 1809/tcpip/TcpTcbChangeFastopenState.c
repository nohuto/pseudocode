/*
 * XREFs of TcpTcbChangeFastopenState @ 0x1C0135D74
 * Callers:
 *     TcpApplySynOptionsToTcb @ 0x1C001FD5C (TcpApplySynOptionsToTcb.c)
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C002CF30 (TcpDequeueTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C0031D98 (TcpEnqueueTcbSack.c)
 *     TcpRetransmitTcbSend @ 0x1C0039FC0 (TcpRetransmitTcbSend.c)
 *     TcpHandleServerSideFastopenOption @ 0x1C0139448 (TcpHandleServerSideFastopenOption.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 */

__int16 __fastcall TcpTcbChangeFastopenState(__int64 a1, int a2)
{
  __int16 v2; // di
  int v4; // eax
  unsigned int v5; // eax
  int v6; // ecx
  GUID v8; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206F32 & 8) != 0 )
  {
    *(_QWORD *)v8.Data4 = 0LL;
    v4 = *(_WORD *)(a1 + 122) & 0x1F;
    *(_QWORD *)&v8.Data1 = a1;
    McTemplateK0pqq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_FASTOPEN_STATE_CHANGE,
      &v8,
      a1,
      v4,
      a2);
  }
  *(_WORD *)(a1 + 122) ^= (v2 ^ *(_WORD *)(a1 + 122)) & 0x1F;
  v5 = *(unsigned __int16 *)(a1 + 122);
  LOWORD(v5) = *(_WORD *)(a1 + 122) & 0x1F;
  if ( (unsigned __int16)v5 <= 0x17u )
  {
    v6 = 14532608;
    if ( _bittest(&v6, v5) )
      *(_BYTE *)(a1 + 686) &= ~1u;
  }
  return v5;
}
