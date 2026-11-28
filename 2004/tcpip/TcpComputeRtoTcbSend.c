/*
 * XREFs of TcpComputeRtoTcbSend @ 0x1C005C780
 * Callers:
 *     TcpEnqueueTcbSack @ 0x1C0002E6C (TcpEnqueueTcbSack.c)
 *     TcpBeginTcbSend @ 0x1C0008750 (TcpBeginTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005CE8C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTailLossProbeTcbSend @ 0x1C0093904 (TcpTailLossProbeTcbSend.c)
 * Callees:
 *     TcpComputeRtoTcb @ 0x1C005C850 (TcpComputeRtoTcb.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00FD6D8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TcpComputeTailLossProbeTimeoutTcb @ 0x1C00FE720 (TcpComputeTailLossProbeTimeoutTcb.c)
 */

__int64 __fastcall TcpComputeRtoTcbSend(__int64 a1)
{
  int v1; // esi
  unsigned int v2; // ebx
  unsigned int v3; // edi
  __int64 v4; // r11
  unsigned int v6; // ecx
  unsigned __int64 v7; // rcx
  __int64 v8; // rcx
  __int16 v9; // r9
  __int64 v10; // r10
  __int64 v11; // r11
  _QWORD v12[2]; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_DWORD *)(a1 + 128);
  v2 = v1 - *(_DWORD *)(a1 + 124);
  v3 = TcpComputeRtoTcb(a1);
  if ( *(char *)(v4 + 685) >= 0
    || (*(_WORD *)(v4 + 122) & 0x40) != 0
    || v1 != *(_DWORD *)(v4 + 132)
    || (*(_DWORD *)(v4 + 116) & 0x2000000) != 0
    || *(_BYTE *)(v4 + 640)
    || *(int *)(v4 + 108) < 4 )
  {
    goto LABEL_3;
  }
  v6 = *(_DWORD *)(v4 + 148);
  if ( v6 >= *(_DWORD *)(v4 + 192) )
    v6 = *(_DWORD *)(v4 + 192);
  if ( v6 > v2 && ((v7 = *(_QWORD *)(v4 + 336)) == 0 || v7 > v2) )
  {
LABEL_3:
    *(_WORD *)(v4 + 122) &= ~0x20u;
  }
  else
  {
    if ( v3 >= (unsigned int)TcpComputeTailLossProbeTimeoutTcb(v4) )
      v3 = TcpComputeTailLossProbeTimeoutTcb(v8);
    *(_WORD *)(v11 + 122) = v9 | 0x20;
    if ( dword_1C01FECA4 == 1
      && (TcpipTraceFiltersExist == (_BYTE)v10 || (*(_WORD *)(v11 + 690) & 0x200) != 0)
      && (byte_1C0206D42 & 4) != 0 )
    {
      v12[1] = v10;
      v12[0] = v11;
      McTemplateK0pq_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, v12, v11, 1);
    }
  }
  return v3;
}
