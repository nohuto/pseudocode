/*
 * XREFs of TcpBwUpdateEre @ 0x1C00300B8
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C002FD50 (TcpBwManageTrackedData.c)
 * Callees:
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C0030FC0 (TcpRtbNotifyBandwidthUpdate.c)
 *     InetSetPathBandwidthInAf @ 0x1C009B3EC (InetSetPathBandwidthInAf.c)
 *     TcpBwInPathBasedInboundEstimation @ 0x1C009B658 (TcpBwInPathBasedInboundEstimation.c)
 *     InetSetPathBandwidthOutAf @ 0x1C009B6EC (InetSetPathBandwidthOutAf.c)
 *     TcpBwInPathBasedOutboundEstimation @ 0x1C009B7E0 (TcpBwInPathBasedOutboundEstimation.c)
 *     TcpBwStopInboundEstimation @ 0x1C00D81FC (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00DA504 (TcpBwStopOutboundEstimation.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_q @ 0x1C0136084 (WPP_SF_q.c)
 *     WPP_SF_qDDDDDD @ 0x1C0143104 (WPP_SF_qDDDDDD.c)
 *     WPP_SF_qDDDDDDD @ 0x1C01431A0 (WPP_SF_qDDDDDDD.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C014A5DC (TcpEndTcbRcvWndTuning.c)
 *     WPP_SF_qDDD @ 0x1C014D384 (WPP_SF_qDDD.c)
 */

__int64 __fastcall TcpBwUpdateEre(__int64 a1, unsigned int *a2, char a3, unsigned int a4)
{
  unsigned __int8 v4; // di
  unsigned __int8 v7; // cl
  unsigned __int8 v8; // r8
  unsigned int v9; // r11d
  unsigned __int8 v10; // r13
  __int64 v11; // rdx
  char v12; // al
  int v13; // ecx
  unsigned int v14; // eax
  unsigned __int64 v15; // rax
  unsigned int v16; // r9d
  __int64 v17; // r8
  int v18; // r9d
  int v19; // edx
  unsigned int v20; // r10d
  int v21; // edx
  int v22; // edx
  int v23; // edx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 result; // rax
  char *v27; // rdx
  unsigned int *v28; // rdx
  unsigned __int64 v29; // rcx
  __int64 v30; // r13
  unsigned int v31; // esi
  __int64 v32; // rdx
  bool v33; // zf
  __int64 v34; // rdx
  char v35; // al
  unsigned __int64 v36; // rcx
  unsigned __int8 v37; // r13
  __int64 v38; // rdx
  unsigned int v39; // [rsp+60h] [rbp-69h]
  unsigned int v41; // [rsp+64h] [rbp-65h]
  unsigned int v42; // [rsp+68h] [rbp-61h]
  __int64 v43; // [rsp+70h] [rbp-59h]
  __int64 v44; // [rsp+70h] [rbp-59h]
  unsigned int v45; // [rsp+78h] [rbp-51h]
  _QWORD v46[14]; // [rsp+80h] [rbp-49h] BYREF

  v4 = 0;
  if ( !a3 )
  {
    v7 = *((_BYTE *)a2 + 17);
    v8 = v7;
    v9 = 0;
    v10 = 0;
    do
    {
      if ( v7 )
        --v7;
      else
        v7 = TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)] - 1;
      if ( v7 == v8 )
        goto LABEL_52;
      v11 = *((_QWORD *)a2 + 4);
    }
    while ( !*(_DWORD *)(v11 + 4LL * v7) );
    do
    {
      ++v10;
      v9 += *(_DWORD *)(v11 + 4LL * v7);
      if ( v7 )
        --v7;
      else
        v7 = TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)] - 1;
    }
    while ( v7 != v8 && *(_DWORD *)(v11 + 4LL * v7) );
    if ( !v10 )
      goto LABEL_52;
    v12 = *((_BYTE *)a2 + 8);
    if ( v9 < *(_DWORD *)(a1 + 164) )
    {
      if ( v12 == (char)0x80 )
        goto LABEL_14;
      v35 = v12 - 1;
    }
    else
    {
      if ( v12 == 127 )
      {
LABEL_14:
        v13 = v10 * a2[6];
        v14 = v13;
        if ( !is_mul_ok(v10, a2[6]) )
        {
          v13 = -1;
          v14 = -1;
        }
        v15 = ((unsigned __int64)v9 << 20) / v14;
        v16 = v15;
        if ( HIDWORD(v15) )
        {
          LODWORD(v15) = -1;
          v16 = -1;
        }
        if ( v16 > a2[3] )
          a2[3] = v15;
        v17 = *a2;
        if ( (_DWORD)v17 )
        {
          v18 = v16 - v17;
          if ( v18 >= 0 )
            v19 = v18 >> 3;
          else
            v19 = -(-v18 >> 5);
          v17 += v19;
          if ( HIDWORD(v17) )
            v17 = 0xFFFFFFFFLL;
          v20 = a2[1];
          v21 = -v18;
          *a2 = v17;
          if ( v18 >= 0 )
            v21 = v18;
          v22 = v21 - v20;
          if ( v22 >= 0 )
            v23 = v22 >> 5;
          else
            v23 = -(-v22 >> 5);
          v24 = v20 + v23;
          a2[1] = v24;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDDDDDDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              v24,
              v17,
              a1,
              v15,
              v17,
              v24,
              v9,
              v10,
              (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
              v13);
          }
        }
        else
        {
          *a2 = v15;
          a2[1] = v15;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDDDDDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              v10,
              (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
              a1,
              v15,
              v15,
              v9,
              v10,
              (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
              v13);
          }
        }
        v25 = *(_QWORD *)(a1 + 768);
        result = *(unsigned __int16 *)(a1 + 664);
        v27 = *(char **)(v25 + 56);
        if ( a2 == (unsigned int *)v27 )
        {
          if ( (result & 0x80u) != 0LL && v27[44] )
          {
            v36 = (*(unsigned int *)v27 * ((unsigned __int64)*(unsigned int *)(a1 + 600) >> 3)) >> 20;
            if ( (unsigned int)((*(unsigned int *)v27 * ((unsigned __int64)*(unsigned int *)(a1 + 600) >> 3)) >> 32) >> 20 )
              LODWORD(v36) = -1;
            if ( !(_DWORD)v36 || *((_DWORD *)v27 + 13) <= 3 * ((unsigned int)v36 >> 2) || (v37 = 1, v27[8] <= 14) )
              v37 = 0;
            v42 = a2[1];
            v39 = *a2;
            v44 = *(_QWORD *)(a1 + 16);
            memset(v46, 0, 0x68uLL);
            v46[0] = *(_QWORD *)(a1 + 24);
            LODWORD(v46[2]) = 4;
            v46[6] = v39;
            if ( v39 != 1 )
              v46[6] = 8LL * v39;
            v46[7] = 8LL * v42;
            LOBYTE(v46[8]) = v37;
            result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v44 + 48) + 96LL))(v46);
            v45 = result;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_qDDD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                13LL,
                &WPP_02c6f8643dba36e8a0f263d17a1ba1de_Traceguids,
                v44,
                v39,
                v42,
                v37);
              result = v45;
            }
            if ( (_DWORD)result == -1073741637 )
            {
              LOBYTE(v38) = 1;
              result = TcpBwStopInboundEstimation(a1, v38);
            }
          }
          if ( (*(_WORD *)(a1 + 664) & 0x100) != 0 )
          {
            LOBYTE(v17) = (a2[12] & 3) == 0;
            result = TcpRtbNotifyBandwidthUpdate(a1, *a2, v17, a4);
            if ( !(_BYTE)result )
              return TcpEndTcbRcvWndTuning(a1);
          }
          return result;
        }
        if ( (result & 0x40) == 0 )
          return result;
        v28 = *(unsigned int **)(v25 + 48);
        if ( !*((_BYTE *)v28 + 44) )
          return result;
        v29 = (*v28 * ((unsigned __int64)*(unsigned int *)(a1 + 600) >> 3)) >> 20;
        if ( (unsigned int)((*v28 * ((unsigned __int64)*(unsigned int *)(a1 + 600) >> 3)) >> 32) >> 20 )
          LODWORD(v29) = -1;
        if ( (_DWORD)v29 && *(_DWORD *)(a1 + 192) > 3 * ((unsigned int)v29 >> 2) && *((char *)v28 + 8) > 14 )
          v4 = 1;
        v30 = a2[1];
        v31 = *a2;
        v43 = *(_QWORD *)(a1 + 16);
        memset(v46, 0, 0x68uLL);
        v46[0] = *(_QWORD *)(a1 + 24);
        v46[3] = v31;
        LODWORD(v46[2]) = 2;
        if ( v31 != 1 )
          v46[3] = 8LL * v31;
        LOBYTE(v46[5]) = v4;
        v46[4] = 8 * v30;
        result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v43 + 48) + 96LL))(v46);
        v41 = result;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v32 = *((unsigned int *)WPP_GLOBAL_Control + 11);
          if ( (v32 & 0x80u) != 0LL )
          {
            WPP_SF_qDDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              12LL,
              &WPP_02c6f8643dba36e8a0f263d17a1ba1de_Traceguids,
              v43,
              v31,
              v30,
              v4);
            result = v41;
          }
        }
        v33 = (_DWORD)result == -1073741637;
        goto LABEL_49;
      }
      v35 = v12 + 1;
    }
    *((_BYTE *)a2 + 8) = v35;
    goto LABEL_14;
  }
LABEL_52:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_98c126f250a23f73d8074bf32242b6cd_Traceguids, a1);
  }
  result = *(_DWORD *)(a1 + 600) & 0xFFFFFFF8;
  if ( (unsigned int)result < 0x1F40 )
  {
    if ( a2 == *(unsigned int **)(*(_QWORD *)(a1 + 768) + 56LL) )
    {
      result = TcpBwInPathBasedInboundEstimation(a1);
      if ( (_BYTE)result )
      {
        result = InetSetPathBandwidthInAf(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), 1, 0, 1);
        if ( !(_BYTE)result )
        {
          LOBYTE(v34) = 1;
          return TcpBwStopInboundEstimation(a1, v34);
        }
      }
    }
    else
    {
      result = TcpBwInPathBasedOutboundEstimation(a1);
      if ( (_BYTE)result )
      {
        result = InetSetPathBandwidthOutAf(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), 1, 0, 1);
        v33 = (_BYTE)result == 0;
LABEL_49:
        if ( v33 )
        {
          LOBYTE(v32) = 1;
          return TcpBwStopOutboundEstimation(a1, v32);
        }
      }
    }
  }
  return result;
}
