/*
 * XREFs of TcpBwUpdateEre @ 0x1C002A118
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0024150 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C0026590 (TcpDeliverDataToClient.c)
 *     TcpDequeueTcbSend @ 0x1C0027820 (TcpDequeueTcbSend.c)
 *     TcpBwNotifyReceive @ 0x1C002AC44 (TcpBwNotifyReceive.c)
 * Callees:
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C002A99C (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpBwInPathBasedInboundEstimation @ 0x1C002BFB0 (TcpBwInPathBasedInboundEstimation.c)
 *     TcpBwInPathBasedOutboundEstimation @ 0x1C002C028 (TcpBwInPathBasedOutboundEstimation.c)
 *     InetSetPathBandwidthInAf @ 0x1C002C050 (InetSetPathBandwidthInAf.c)
 *     InetSetPathBandwidthOutAf @ 0x1C002C124 (InetSetPathBandwidthOutAf.c)
 *     TcpBwStopInboundEstimation @ 0x1C00C2928 (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00C3F4C (TcpBwStopOutboundEstimation.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_q @ 0x1C0138C2C (WPP_SF_q.c)
 *     WPP_SF_qDDDDDD @ 0x1C0145190 (WPP_SF_qDDDDDD.c)
 *     WPP_SF_qDDDDDDD @ 0x1C0145238 (WPP_SF_qDDDDDDD.c)
 *     WPP_SF_qDDD @ 0x1C014D83C (WPP_SF_qDDD.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C014D9D0 (TcpEndTcbRcvWndTuning.c)
 */

__int64 __fastcall TcpBwUpdateEre(__int64 a1, unsigned int *a2, char a3, unsigned int a4)
{
  unsigned __int8 v4; // di
  unsigned __int8 v7; // cl
  unsigned int v8; // r13d
  unsigned __int8 v9; // r8
  unsigned __int8 v10; // r11
  __int64 v11; // rdx
  char v12; // al
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rax
  __int64 v15; // r10
  int v16; // r9d
  int v17; // ecx
  __int64 v18; // rdx
  unsigned int v19; // r10d
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  unsigned int v23; // ecx
  __int64 v24; // rcx
  __int64 result; // rax
  char *v26; // rdx
  unsigned int *v27; // rdx
  unsigned __int64 v28; // rax
  __int64 v29; // r13
  unsigned int v30; // esi
  __int64 v31; // rdx
  bool v32; // zf
  char v33; // al
  unsigned __int64 v34; // rax
  unsigned __int8 v35; // r13
  __int64 v36; // rdx
  __int64 v37; // rdx
  unsigned int v39; // [rsp+60h] [rbp-69h]
  unsigned int v40; // [rsp+64h] [rbp-65h]
  unsigned int v41; // [rsp+68h] [rbp-61h]
  __int64 v42; // [rsp+70h] [rbp-59h]
  __int64 v43; // [rsp+70h] [rbp-59h]
  unsigned int v44; // [rsp+78h] [rbp-51h]
  _QWORD v45[14]; // [rsp+80h] [rbp-49h] BYREF

  v4 = 0;
  if ( !a3 )
  {
    v7 = *((_BYTE *)a2 + 16);
    v8 = 0;
    v9 = v7;
    v10 = 0;
    do
    {
      if ( v7 )
        --v7;
      else
        v7 = 15;
      if ( v7 == v9 )
        goto LABEL_37;
      v11 = *((_QWORD *)a2 + 4);
    }
    while ( !*(_DWORD *)(v11 + 4LL * v7) );
    do
    {
      ++v10;
      v8 += *(_DWORD *)(v11 + 4LL * v7);
      if ( v7 )
        --v7;
      else
        v7 = 15;
    }
    while ( v7 != v9 && *(_DWORD *)(v11 + 4LL * v7) );
    if ( !v10 )
      goto LABEL_37;
    v12 = *((_BYTE *)a2 + 8);
    if ( v8 < *(_DWORD *)(a1 + 164) )
    {
      if ( v12 == (char)0x80 )
        goto LABEL_14;
      v33 = v12 - 1;
    }
    else
    {
      if ( v12 == 127 )
      {
LABEL_14:
        v13 = v10 * (unsigned __int64)a2[6];
        if ( !is_mul_ok(v10, a2[6]) )
          v13 = 0xFFFFFFFFLL;
        v14 = ((unsigned __int64)v8 << 20) / (unsigned int)v13;
        if ( HIDWORD(v14) )
          LODWORD(v14) = -1;
        if ( (unsigned int)v14 > a2[3] )
          a2[3] = v14;
        v15 = *a2;
        if ( (_DWORD)v15 )
        {
          v16 = v14 - v15;
          if ( (int)v14 - (int)v15 >= 0 )
            v17 = ((int)v14 - (int)v15) >> 3;
          else
            v17 = -(((int)v15 - (int)v14) >> 5);
          v18 = v15 + v17;
          v19 = a2[1];
          if ( HIDWORD(v18) )
            v18 = 0xFFFFFFFFLL;
          v20 = -v16;
          *a2 = v18;
          if ( v16 >= 0 )
            v20 = v16;
          v21 = v20 - v19;
          if ( v21 >= 0 )
            v22 = v21 >> 5;
          else
            v22 = -(-v21 >> 5);
          v23 = v19 + v22;
          a2[1] = v23;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDDDDDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v18, v13, a1, v14, v18, v23, v8, v10);
          }
        }
        else
        {
          *a2 = v14;
          a2[1] = v14;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDDDDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), WPP_GLOBAL_Control, v13, a1, v14, v14, v8, v10);
          }
        }
        v24 = *(_QWORD *)(a1 + 728);
        result = *(unsigned __int16 *)(a1 + 616);
        v26 = *(char **)(v24 + 56);
        if ( a2 == (unsigned int *)v26 )
        {
          if ( (result & 0x80u) != 0LL && v26[44] )
          {
            v34 = (*(unsigned int *)v26 * ((unsigned __int64)*(unsigned int *)(a1 + 552) >> 3)) >> 20;
            if ( (unsigned int)((*(unsigned int *)v26 * ((unsigned __int64)*(unsigned int *)(a1 + 552) >> 3)) >> 32) >> 20 )
              LODWORD(v34) = -1;
            if ( !(_DWORD)v34 || *((_DWORD *)v26 + 13) <= 3 * ((unsigned int)v34 >> 2) || (v35 = 1, v26[8] <= 14) )
              v35 = 0;
            v40 = a2[1];
            v41 = *a2;
            v43 = *(_QWORD *)(a1 + 16);
            memset(v45, 0, 0x68uLL);
            v45[0] = *(_QWORD *)(a1 + 24);
            LODWORD(v45[2]) = 4;
            v45[6] = v41;
            if ( v41 != 1 )
              v45[6] = 8LL * v41;
            v45[7] = 8LL * v40;
            LOBYTE(v45[8]) = v35;
            result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v43 + 48) + 96LL))(v45);
            v44 = result;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_qDDD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                13LL,
                &WPP_98b7e9707c903e7ea004fa814b8c1aea_Traceguids,
                v43,
                v41,
                v40,
                v35);
              result = v44;
            }
            if ( (_DWORD)result == -1073741637 )
            {
              LOBYTE(v36) = 1;
              result = TcpBwStopInboundEstimation(a1, v36);
            }
          }
          if ( (*(_WORD *)(a1 + 616) & 0x100) != 0 )
          {
            LOBYTE(v13) = (a2[12] & 3) == 0;
            result = TcpRtbNotifyBandwidthUpdate(a1, *a2, v13, a4);
            if ( !(_BYTE)result )
              return TcpEndTcbRcvWndTuning(a1);
          }
          return result;
        }
        if ( (result & 0x40) == 0 )
          return result;
        v27 = *(unsigned int **)(v24 + 48);
        if ( !*((_BYTE *)v27 + 44) )
          return result;
        v28 = (*v27 * ((unsigned __int64)*(unsigned int *)(a1 + 552) >> 3)) >> 20;
        if ( (unsigned int)((*v27 * ((unsigned __int64)*(unsigned int *)(a1 + 552) >> 3)) >> 32) >> 20 )
          LODWORD(v28) = -1;
        if ( (_DWORD)v28 && *(_DWORD *)(a1 + 192) > 3 * ((unsigned int)v28 >> 2) && *((char *)v27 + 8) > 14 )
          v4 = 1;
        v29 = a2[1];
        v30 = *a2;
        v42 = *(_QWORD *)(a1 + 16);
        memset(v45, 0, 0x68uLL);
        v45[0] = *(_QWORD *)(a1 + 24);
        v45[3] = v30;
        LODWORD(v45[2]) = 2;
        if ( v30 != 1 )
          v45[3] = 8LL * v30;
        LOBYTE(v45[5]) = v4;
        v45[4] = 8 * v29;
        result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v42 + 48) + 96LL))(v45);
        v39 = result;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v31 = *((unsigned int *)WPP_GLOBAL_Control + 11);
          if ( (v31 & 0x80u) != 0LL )
          {
            WPP_SF_qDDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              12LL,
              &WPP_98b7e9707c903e7ea004fa814b8c1aea_Traceguids,
              v42,
              v30,
              v29,
              v4);
            result = v39;
          }
        }
        v32 = (_DWORD)result == -1073741637;
        goto LABEL_55;
      }
      v33 = v12 + 1;
    }
    *((_BYTE *)a2 + 8) = v33;
    goto LABEL_14;
  }
LABEL_37:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids, a1);
  }
  result = *(_DWORD *)(a1 + 552) & 0xFFFFFFF8;
  if ( (unsigned int)result < 0x1F40 )
  {
    if ( a2 == *(unsigned int **)(*(_QWORD *)(a1 + 728) + 56LL) )
    {
      result = TcpBwInPathBasedInboundEstimation(a1);
      if ( (_BYTE)result )
      {
        result = InetSetPathBandwidthInAf(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), 1, 0, 1);
        if ( !(_BYTE)result )
        {
          LOBYTE(v37) = 1;
          return TcpBwStopInboundEstimation(a1, v37);
        }
      }
    }
    else
    {
      result = TcpBwInPathBasedOutboundEstimation(a1);
      if ( (_BYTE)result )
      {
        result = InetSetPathBandwidthOutAf(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), 1, 0, 1);
        v32 = (_BYTE)result == 0;
LABEL_55:
        if ( v32 )
        {
          LOBYTE(v31) = 1;
          return TcpBwStopOutboundEstimation(a1, v31);
        }
      }
    }
  }
  return result;
}
