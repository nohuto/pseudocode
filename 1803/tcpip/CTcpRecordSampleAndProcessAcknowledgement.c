/*
 * XREFs of CTcpRecordSampleAndProcessAcknowledgement @ 0x1C01131E0
 * Callers:
 *     CTcpAckCallback @ 0x1C0112784 (CTcpAckCallback.c)
 * Callees:
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     CTcpQueryTimeStamp @ 0x1C0113114 (CTcpQueryTimeStamp.c)
 *     CTcpTryToIncreaseCongestionWindow @ 0x1C0113A70 (CTcpTryToIncreaseCongestionWindow.c)
 *     WPP_SF_qDDDD @ 0x1C01141A0 (WPP_SF_qDDDD.c)
 */

void __fastcall CTcpRecordSampleAndProcessAcknowledgement(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned __int16 v3; // di
  _QWORD *v5; // rsi
  unsigned __int16 v8; // cx
  unsigned __int64 v9; // rax
  unsigned int TimeStamp; // eax
  int v11; // ebp
  __int64 v12; // rdx
  __int16 v13; // ax
  __int16 v14; // ax
  __int16 v15; // dx

  v3 = *(_WORD *)(a1 + 26);
  v5 = *(_QWORD **)a1;
  v8 = v3;
  if ( v3 >= 0x20u )
  {
    v9 = (unsigned __int64)v3 >> 5;
    do
    {
      v5 = (_QWORD *)*v5;
      v3 -= 32;
      --v9;
    }
    while ( v9 );
  }
  if ( *(_WORD *)(a1 + 24) != v8 )
  {
    while ( 1 )
    {
      if ( *a2 - LODWORD(v5[v3 + 2]) <= 0 )
        return;
      TimeStamp = CTcpQueryTimeStamp();
      v11 = TimeStamp - HIDWORD(v5[v3 + 2]);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        v12 = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (v12 & 0x80u) != 0LL )
          WPP_SF_qDDDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            v12,
            TimeStamp,
            a1,
            TimeStamp,
            v5[v3 + 2],
            v11,
            *(_DWORD *)(a1 + 36));
      }
      if ( v11 < 0 )
      {
        *(_QWORD *)(a1 + 20) = 0LL;
        *(_WORD *)(a1 + 28) = -1;
        *(_WORD *)(a1 + 30) = 0;
        *(_DWORD *)(a1 + 32) = 0;
        *(_DWORD *)(a1 + 44) = 0;
        return;
      }
      *(_DWORD *)(a1 + 32) += v11;
      ++*(_WORD *)(a1 + 30);
      v13 = *(_WORD *)(a1 + 28);
      if ( v13 == *(_WORD *)(a1 + 26) )
        break;
      if ( v13 == -1 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x17u,
            (__int64)&WPP_910d485e210331af071df618b8bc5383_Traceguids,
            a1);
        }
        v14 = 1;
LABEL_23:
        *(_DWORD *)(a1 + 32) = v11;
        *(_WORD *)(a1 + 30) = v14;
        *(_WORD *)(a1 + 28) = *(_WORD *)(a1 + 24);
      }
      ++v3;
      v15 = *(_WORD *)(a1 + 26) + 1;
      *(_WORD *)(a1 + 26) = v15;
      if ( v3 == 32 )
      {
        if ( v15 == 32 * (*(_WORD *)(a1 + 60) & 0xF) )
        {
          *(_WORD *)(a1 + 26) = 0;
          v15 = 0;
          v5 = (_QWORD *)a1;
        }
        v5 = (_QWORD *)*v5;
        v3 = 0;
      }
      if ( *(_WORD *)(a1 + 24) == v15 )
        return;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x16u,
        (__int64)&WPP_910d485e210331af071df618b8bc5383_Traceguids,
        a1);
    }
    CTcpTryToIncreaseCongestionWindow(a1, a2, a3);
    v14 = 0;
    v11 = 0;
    goto LABEL_23;
  }
}
