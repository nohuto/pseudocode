/*
 * XREFs of TcpBwUpdateEre @ 0x1C0080264
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0055A60 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C0058F00 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C005BED0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpEndTcbRcvWndTuning @ 0x1C000215C (TcpEndTcbRcvWndTuning.c)
 *     TcpBwStopInboundEstimation @ 0x1C000222C (TcpBwStopInboundEstimation.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C00806F8 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpBwInPathBasedOutboundEstimation @ 0x1C00A46A8 (TcpBwInPathBasedOutboundEstimation.c)
 *     TcpBwInPathBasedInboundEstimation @ 0x1C00A48F0 (TcpBwInPathBasedInboundEstimation.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     InetSetPathBandwidthInAf @ 0x1C00F5D4C (InetSetPathBandwidthInAf.c)
 *     InetSetPathBandwidthOutAf @ 0x1C00F5E5C (InetSetPathBandwidthOutAf.c)
 *     WPP_SF_q @ 0x1C00F5F68 (WPP_SF_q.c)
 *     WPP_SF_qDDD @ 0x1C00F5FAC (WPP_SF_qDDD.c)
 *     TcpBwStopOutboundEstimation @ 0x1C010FA68 (TcpBwStopOutboundEstimation.c)
 *     WPP_SF_qDDDDDD @ 0x1C010FC14 (WPP_SF_qDDDDDD.c)
 *     WPP_SF_qDDDDDDD @ 0x1C010FCBC (WPP_SF_qDDDDDDD.c)
 */

char __fastcall TcpBwUpdateEre(__int64 a1, unsigned int *a2, char a3, unsigned int a4)
{
  unsigned __int8 v4; // di
  unsigned __int8 v7; // cl
  unsigned int v8; // r13d
  unsigned __int8 v9; // r8
  unsigned __int8 v10; // r11
  __int64 v11; // rdx
  char v12; // al
  unsigned int v13; // ecx
  unsigned __int64 v14; // rax
  __int64 v15; // r10
  int v16; // r9d
  int v17; // edx
  __int64 v18; // r8
  unsigned int v19; // r10d
  int v20; // edx
  int v21; // edx
  int v22; // edx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // eax
  char *v26; // rdx
  unsigned int *v27; // rdx
  unsigned __int64 v28; // rax
  __int64 v29; // r13
  unsigned int v30; // esi
  __int64 v31; // rdx
  bool v32; // zf
  unsigned __int64 v33; // rax
  unsigned __int8 v34; // r13
  __int64 v35; // rdx
  char v36; // al
  __int64 v37; // rdx
  __int64 v38; // r8
  unsigned int v41; // [rsp+60h] [rbp-69h]
  unsigned int v42; // [rsp+64h] [rbp-65h]
  unsigned int v43; // [rsp+68h] [rbp-61h]
  __int64 v44; // [rsp+70h] [rbp-59h]
  __int64 v45; // [rsp+70h] [rbp-59h]
  unsigned int v46; // [rsp+78h] [rbp-51h]
  _QWORD v47[14]; // [rsp+80h] [rbp-49h] BYREF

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
        goto LABEL_47;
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
      goto LABEL_47;
    v12 = *((_BYTE *)a2 + 8);
    if ( v8 < *(_DWORD *)(a1 + 164) )
    {
      if ( v12 == (char)0x80 )
        goto LABEL_14;
      v36 = v12 - 1;
    }
    else
    {
      if ( v12 == 127 )
      {
LABEL_14:
        v13 = v10 * a2[6];
        if ( !is_mul_ok(v10, a2[6]) )
          v13 = -1;
        v14 = ((unsigned __int64)v8 << 20) / v13;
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
            WPP_SF_qDDDDDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v23, v18, a1, v14, v18, v23, v8, v10);
          }
        }
        else
        {
          *a2 = v14;
          a2[1] = v14;
          v18 = (__int64)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDDDDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v10, WPP_GLOBAL_Control, a1, v14, v14, v8, v10);
          }
        }
        v24 = *(_QWORD *)(a1 + 784);
        LOWORD(v25) = *(_WORD *)(a1 + 664);
        v26 = *(char **)(v24 + 56);
        if ( a2 == (unsigned int *)v26 )
        {
          if ( (v25 & 0x80u) != 0 && v26[44] )
          {
            v33 = (*(unsigned int *)v26 * ((unsigned __int64)*(unsigned int *)(a1 + 600) >> 3)) >> 20;
            if ( (unsigned int)((*(unsigned int *)v26 * ((unsigned __int64)*(unsigned int *)(a1 + 600) >> 3)) >> 32) >> 20 )
              LODWORD(v33) = -1;
            if ( !(_DWORD)v33 || *((_DWORD *)v26 + 13) <= 3 * ((unsigned int)v33 >> 2) || (v34 = 1, v26[8] <= 14) )
              v34 = 0;
            v42 = a2[1];
            v43 = *a2;
            v45 = *(_QWORD *)(a1 + 16);
            memset(v47, 0, 0x68uLL);
            v47[0] = *(_QWORD *)(a1 + 24);
            LODWORD(v47[2]) = 4;
            v47[6] = v43;
            if ( v43 != 1 )
              v47[6] = 8LL * v43;
            v47[7] = 8LL * v42;
            LOBYTE(v47[8]) = v34;
            v25 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v45 + 48) + 88LL))(v47);
            v46 = v25;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_qDDD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                13LL,
                &WPP_010ca6d273223902d3e3c82ac3f4892a_Traceguids,
                v45,
                v43,
                v42,
                v34);
              v25 = v46;
            }
            if ( v25 == -1073741637 )
            {
              LOBYTE(v35) = 1;
              LOBYTE(v25) = TcpBwStopInboundEstimation(a1, v35, v18);
            }
          }
          if ( (*(_WORD *)(a1 + 664) & 0x100) != 0 )
          {
            LOBYTE(v18) = (a2[12] & 3) == 0;
            LOBYTE(v25) = TcpRtbNotifyBandwidthUpdate(a1, *a2, v18, a4);
            if ( !(_BYTE)v25 )
              LOBYTE(v25) = TcpEndTcbRcvWndTuning(a1);
          }
          return v25;
        }
        if ( (v25 & 0x40) == 0 )
          return v25;
        v27 = *(unsigned int **)(v24 + 48);
        if ( !*((_BYTE *)v27 + 44) )
          return v25;
        v28 = (*v27 * ((unsigned __int64)*(unsigned int *)(a1 + 600) >> 3)) >> 20;
        if ( (unsigned int)((*v27 * ((unsigned __int64)*(unsigned int *)(a1 + 600) >> 3)) >> 32) >> 20 )
          LODWORD(v28) = -1;
        if ( (_DWORD)v28 && *(_DWORD *)(a1 + 192) > 3 * ((unsigned int)v28 >> 2) && *((char *)v27 + 8) > 14 )
          v4 = 1;
        v29 = a2[1];
        v30 = *a2;
        v44 = *(_QWORD *)(a1 + 16);
        memset(v47, 0, 0x68uLL);
        v47[0] = *(_QWORD *)(a1 + 24);
        v47[3] = v30;
        LODWORD(v47[2]) = 2;
        if ( v30 != 1 )
          v47[3] = 8LL * v30;
        LOBYTE(v47[5]) = v4;
        v47[4] = 8 * v29;
        v25 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v44 + 48) + 88LL))(v47);
        v41 = v25;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v31 = *((unsigned int *)WPP_GLOBAL_Control + 11);
          if ( (v31 & 0x80u) != 0LL )
          {
            WPP_SF_qDDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              12LL,
              &WPP_010ca6d273223902d3e3c82ac3f4892a_Traceguids,
              v44,
              v30,
              v29,
              v4);
            v25 = v41;
          }
        }
        v32 = v25 == -1073741637;
        goto LABEL_45;
      }
      v36 = v12 + 1;
    }
    *((_BYTE *)a2 + 8) = v36;
    goto LABEL_14;
  }
LABEL_47:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids, a1);
  }
  v25 = *(_DWORD *)(a1 + 600) & 0xFFFFFFF8;
  if ( v25 < 0x1F40 )
  {
    if ( a2 == *(unsigned int **)(*(_QWORD *)(a1 + 784) + 56LL) )
    {
      LOBYTE(v25) = TcpBwInPathBasedInboundEstimation(a1);
      if ( (_BYTE)v25 )
      {
        LOBYTE(v25) = InetSetPathBandwidthInAf(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), 1, 0, 1);
        if ( !(_BYTE)v25 )
        {
          LOBYTE(v37) = 1;
          LOBYTE(v25) = TcpBwStopInboundEstimation(a1, v37, v38);
        }
      }
    }
    else
    {
      LOBYTE(v25) = TcpBwInPathBasedOutboundEstimation(a1);
      if ( (_BYTE)v25 )
      {
        LOBYTE(v25) = InetSetPathBandwidthOutAf(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), 1, 0, 1);
        v32 = (_BYTE)v25 == 0;
LABEL_45:
        if ( v32 )
        {
          LOBYTE(v31) = 1;
          LOBYTE(v25) = TcpBwStopOutboundEstimation(a1, v31);
        }
      }
    }
  }
  return v25;
}
