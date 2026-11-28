/*
 * XREFs of TcpTcbChangeFastopenState @ 0x1C00F0BD0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C001C690 (TcpDequeueTcbSend.c)
 *     TcpTcbSend @ 0x1C00243F0 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpApplySynOptionsToTcb @ 0x1C005A3D0 (TcpApplySynOptionsToTcb.c)
 *     TcpRetransmitTcbSend @ 0x1C006920C (TcpRetransmitTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C006D204 (TcpEnqueueTcbSack.c)
 *     TcpHandleServerSideFastopenOption @ 0x1C00F4CF8 (TcpHandleServerSideFastopenOption.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 */

NTSTATUS __fastcall TcpTcbChangeFastopenState(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  int v4; // eax
  NTSTATUS result; // eax
  unsigned __int16 v6; // bx
  int v7; // ecx
  GUID v8; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    *(_QWORD *)v8.Data4 = 0LL;
    v4 = (*(unsigned __int16 *)(a1 + 122) >> 1) & 0x1F;
    *(_QWORD *)&v8.Data1 = a1;
    result = McTemplateK0pqq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_STATE_CHANGE, &v8, a1, v4, a2);
  }
  v6 = *(_WORD *)(a1 + 122) ^ (*(_WORD *)(a1 + 122) ^ (2 * v2)) & 0x3E;
  *(_WORD *)(a1 + 122) = v6;
  LOWORD(v2) = (v6 >> 1) & 0x1F;
  if ( (unsigned __int16)v2 <= 0x17u )
  {
    v7 = 14532608;
    if ( _bittest(&v7, v2) )
      *(_BYTE *)(a1 + 614) &= ~1u;
  }
  return result;
}
