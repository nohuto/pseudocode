/*
 * XREFs of TcpTerminateSpuriousRtoDetection @ 0x1C009AD9C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C002CF30 (TcpDequeueTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C005F20C (TcpContinueSpuriousRtoDetection.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005F758 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpCcmNotifyEvent @ 0x1C0029240 (TcpCcmNotifyEvent.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pq @ 0x1C01317D4 (McTemplateK0pq.c)
 */

__int64 __fastcall TcpTerminateSpuriousRtoDetection(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(unsigned __int16 *)(a1 + 120);
  if ( (BYTE1(v2) & 3) != 3 && a2 != 3 && ((v2 >> 8) & 3) == a2 )
    *(_WORD *)(a1 + 120) = v2 ^ (v2 ^ ((BYTE1(v2) - 1) << 8)) & 0x300;
  TcpCcmNotifyEvent(a1, 7u, 0, 0, 0);
  result = 64767LL;
  *(_WORD *)(a1 + 120) &= 0xFCFFu;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206F32 & 0x20) != 0 )
  {
    v5[0] = a1;
    v5[1] = 0LL;
    return McTemplateK0pq(
             &MICROSOFT_TCPIP_PROVIDER_Context,
             &TCP_SPURIOUS_RTO_DETECTION_END,
             v5,
             a1,
             *(_DWORD *)(a1 + 128));
  }
  return result;
}
