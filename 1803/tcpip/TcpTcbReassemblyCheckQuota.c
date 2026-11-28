/*
 * XREFs of TcpTcbReassemblyCheckQuota @ 0x1C00914A0
 * Callers:
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0008C40 (TcpTcbReassemblyInsertNetBufferList.c)
 * Callees:
 *     TcpComputeLogarithm @ 0x1C006DAB0 (TcpComputeLogarithm.c)
 *     McTemplateK0qqqqqq @ 0x1C00F21B4 (McTemplateK0qqqqqq.c)
 */

char __fastcall TcpTcbReassemblyCheckQuota(__int64 a1, int a2, __int64 a3, int a4)
{
  unsigned int v6; // eax
  __int64 v7; // rbx
  int v8; // r14d

  if ( ReassemblySize + (unsigned __int64)(unsigned int)a4 > ReassemblyLimit )
  {
    _InterlockedIncrement((_DWORD *)&SecurityRod + 1);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
      McTemplateK0qqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REASSEMBLY_LIMIT_VIOLATION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        0,
        SBYTE4(SecurityRod),
        0,
        0,
        0,
        0);
    return 0;
  }
  if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
    v6 = ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 ? 24 : 6;
  else
    v6 = 48;
  v7 = *(_QWORD *)(a1 + 712);
  v8 = *(unsigned __int16 *)(v7 + 32);
  if ( v8 + a2 <= v6 )
  {
    if ( *(_DWORD *)(v7 + 28) + 1 <= v6 )
      return 1;
    goto LABEL_16;
  }
  if ( v8 + a2 <= (unsigned __int8)TcpComputeLogarithm(*(_DWORD *)(a1 + 360)) )
  {
LABEL_16:
    if ( *(_DWORD *)(v7 + 24) >= (unsigned int)(96 * (*(_DWORD *)(v7 + 28) + 2 * v8) + 224) || a4 >= 192 * a2 + 96 )
      return 1;
  }
  _InterlockedIncrement((_DWORD *)&SecurityRod + 1);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
    McTemplateK0qqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CONNECTION_RATE_LIMIT_VIOLATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      0,
      0,
      0,
      SBYTE12(SecurityRod),
      0,
      0);
  return 0;
}
