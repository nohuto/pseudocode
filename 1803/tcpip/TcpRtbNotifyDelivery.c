/*
 * XREFs of TcpRtbNotifyDelivery @ 0x1C011077C
 * Callers:
 *     TcpAdvanceTcbRcvWnd @ 0x1C0093618 (TcpAdvanceTcbRcvWnd.c)
 * Callees:
 *     TcpBwManageTrackedData @ 0x1C001ADF0 (TcpBwManageTrackedData.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     WPP_SF_qd @ 0x1C010E47C (WPP_SF_qd.c)
 */

__int64 __fastcall TcpRtbNotifyDelivery(__int64 a1, int a2)
{
  unsigned int MicrosecondCount; // ebx
  unsigned int *v5; // rbp
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-18h]

  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v7 = a2;
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_2dc5d37d28c2371d36f2780af581ff98_Traceguids,
      a1,
      v7);
  }
  v5 = *(unsigned int **)(*(_QWORD *)(a1 + 696) + 56LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Eu, (__int64)&WPP_a4904c2f323c353de826a3caf0e49b24_Traceguids, a1);
  }
  result = TcpBwManageTrackedData(a1, v5, MicrosecondCount);
  if ( (*(_WORD *)(a1 + 592) & 0x100) != 0 )
  {
    result = *(_QWORD *)(a1 + 696);
    *(_DWORD *)(*(_QWORD *)(result + 64) + 4LL) += a2;
  }
  return result;
}
