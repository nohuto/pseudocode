/*
 * XREFs of CTcpRecordSampleAndProcessAcknowledgement @ 0x1C0118A7C
 * Callers:
 *     CTcpCumulativeAck @ 0x1C0118138 (CTcpCumulativeAck.c)
 * Callees:
 *     WPP_SF_q @ 0x1C00F5F68 (WPP_SF_q.c)
 *     CTcpQueryTimeStamp @ 0x1C01189A0 (CTcpQueryTimeStamp.c)
 *     CTcpTryToIncreaseCongestionWindow @ 0x1C0119214 (CTcpTryToIncreaseCongestionWindow.c)
 *     WPP_SF_qDDDD @ 0x1C0119A6C (WPP_SF_qDDDD.c)
 */

void __fastcall CTcpRecordSampleAndProcessAcknowledgement(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  unsigned __int16 v4; // di
  _QWORD *v6; // rsi
  unsigned __int16 v10; // cx
  unsigned __int64 v11; // rax
  unsigned int TimeStamp; // eax
  int v13; // ebp
  __int64 v14; // rdx
  __int16 v15; // ax
  __int16 v16; // ax
  __int16 v17; // dx

  v6 = *(_QWORD **)a1;
  v10 = *(_WORD *)(a1 + 26);
  v4 = v10;
  if ( v10 >= 0x20u )
  {
    v11 = (unsigned __int64)v10 >> 5;
    do
    {
      v6 = (_QWORD *)*v6;
      v4 -= 32;
      --v11;
    }
    while ( v11 );
  }
  if ( *(_WORD *)(a1 + 24) != v10 )
  {
    while ( 1 )
    {
      if ( a3 - LODWORD(v6[v4 + 2]) <= 0 )
        return;
      TimeStamp = CTcpQueryTimeStamp();
      v13 = TimeStamp - HIDWORD(v6[v4 + 2]);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        v14 = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (v14 & 0x80u) != 0LL )
          WPP_SF_qDDDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            v14,
            TimeStamp,
            a1,
            TimeStamp,
            v6[v4 + 2],
            v13,
            *(_DWORD *)(a1 + 36));
      }
      if ( v13 < 0 )
      {
        *(_QWORD *)(a1 + 20) = 0LL;
        *(_WORD *)(a1 + 28) = -1;
        *(_WORD *)(a1 + 30) = 0;
        *(_DWORD *)(a1 + 32) = 0;
        *(_DWORD *)(a1 + 44) = 0;
        return;
      }
      *(_DWORD *)(a1 + 32) += v13;
      ++*(_WORD *)(a1 + 30);
      v15 = *(_WORD *)(a1 + 28);
      if ( v15 == *(_WORD *)(a1 + 26) )
        break;
      if ( v15 == -1 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x17u,
            (__int64)&WPP_7ffd31817af8384ce9b58798bef1f4b6_Traceguids,
            a1);
        }
        v16 = 1;
LABEL_23:
        *(_DWORD *)(a1 + 32) = v13;
        *(_WORD *)(a1 + 30) = v16;
        *(_WORD *)(a1 + 28) = *(_WORD *)(a1 + 24);
      }
      ++v4;
      v17 = *(_WORD *)(a1 + 26) + 1;
      *(_WORD *)(a1 + 26) = v17;
      if ( v4 == 32 )
      {
        if ( v17 == 32 * (*(_WORD *)(a1 + 60) & 0xF) )
        {
          *(_WORD *)(a1 + 26) = 0;
          v17 = 0;
          v6 = (_QWORD *)a1;
        }
        v6 = (_QWORD *)*v6;
        v4 = 0;
      }
      if ( *(_WORD *)(a1 + 24) == v17 )
        return;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x16u,
        (__int64)&WPP_7ffd31817af8384ce9b58798bef1f4b6_Traceguids,
        a1);
    }
    CTcpTryToIncreaseCongestionWindow(a1, a2, a4);
    v16 = 0;
    v13 = 0;
    goto LABEL_23;
  }
}
