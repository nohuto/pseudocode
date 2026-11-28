/*
 * XREFs of TcpBwUpdateEre @ 0x1C00649B0
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C001ADF0 (TcpBwManageTrackedData.c)
 * Callees:
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C008E850 (TcpRtbNotifyBandwidthUpdate.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     TcpBwStopInboundEstimation @ 0x1C0104E14 (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C0104EB8 (TcpBwStopOutboundEstimation.c)
 *     WPP_SF_qDDDDDD @ 0x1C01050E4 (WPP_SF_qDDDDDD.c)
 *     WPP_SF_qDDDDDDD @ 0x1C0105180 (WPP_SF_qDDDDDDD.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C0110570 (TcpEndTcbRcvWndTuning.c)
 *     WPP_SF_qDDD @ 0x1C0114134 (WPP_SF_qDDD_ea_1C0114134.c)
 */

__int64 __fastcall TcpBwUpdateEre(__int64 a1, unsigned int *a2, char a3, unsigned int a4)
{
  unsigned int v4; // r15d
  __int64 v6; // r12
  unsigned __int8 v7; // al
  unsigned int v8; // r11d
  unsigned __int8 v9; // r8
  unsigned __int8 v10; // bl
  __int64 v11; // rdx
  char v12; // al
  int v13; // ecx
  unsigned int v14; // eax
  unsigned __int64 v15; // r8
  unsigned int v16; // r10d
  __int64 v17; // rax
  int v18; // r10d
  int v19; // r9d
  int v20; // edx
  __int64 v21; // rax
  unsigned int v22; // edx
  int v23; // r9d
  int v24; // r9d
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 result; // rax
  unsigned int *v28; // rcx
  __int16 v29; // dx
  __int64 v30; // rcx
  __int64 v31; // r14
  __int64 v32; // rax
  int v33; // edi
  unsigned int *v34; // rcx
  unsigned __int64 v35; // rdx
  char v36; // bl
  unsigned __int8 v37; // r14
  __int64 v38; // r15
  __int64 v39; // rdi
  __int64 v40; // r13
  __int64 v41; // rdx
  __int64 v42; // r8
  int v43; // ebx
  char v44; // al
  unsigned __int64 v45; // rdx
  char v46; // bl
  unsigned __int8 v47; // r12
  __int64 v48; // r15
  __int64 v49; // r14
  __int64 v50; // r13
  __int64 v51; // rdx
  int v52; // ebx
  __int64 v53; // r14
  __int64 v54; // rax
  __int64 v55; // r8
  int v56; // edi
  _QWORD v59[14]; // [rsp+70h] [rbp-59h] BYREF

  v4 = a4;
  v6 = a1;
  if ( !a3 )
  {
    v7 = *((_BYTE *)a2 + 17);
    v8 = 0;
    v9 = v7;
    v10 = 0;
    do
    {
      if ( v7 )
        --v7;
      else
        v7 = TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)] - 1;
      if ( v7 == v9 )
        goto LABEL_40;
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
        v7 = TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)] - 1;
    }
    while ( v7 != v9 && *(_DWORD *)(v11 + 4LL * v7) );
    if ( v10 )
    {
      v12 = *((_BYTE *)a2 + 8);
      if ( v8 < *(_DWORD *)(a1 + 164) )
      {
        if ( v12 == (char)0x80 )
        {
LABEL_14:
          v13 = v10 * a2[6];
          v14 = v13;
          if ( !is_mul_ok(v10, a2[6]) )
          {
            v13 = -1;
            v14 = -1;
          }
          v15 = ((unsigned __int64)v8 << 20) / v14;
          v16 = v15;
          if ( HIDWORD(v15) )
          {
            v15 = 0xFFFFFFFFLL;
            v16 = -1;
          }
          if ( v16 > a2[3] )
            a2[3] = v15;
          v17 = *a2;
          if ( (_DWORD)v17 )
          {
            v18 = v16 - v17;
            v19 = -v18;
            if ( v18 >= 0 )
              v20 = v18 >> 3;
            else
              v20 = -(v19 >> 5);
            v21 = v20 + v17;
            if ( HIDWORD(v21) )
              LODWORD(v21) = -1;
            v22 = a2[1];
            *a2 = v21;
            if ( v18 >= 0 )
              v19 = v18;
            v23 = v19 - v22;
            if ( v23 >= 0 )
              v24 = v23 >> 5;
            else
              v24 = -(-v23 >> 5);
            v25 = v24 + v22;
            a2[1] = v25;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_qDDDDDDD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                v25,
                v15,
                v6,
                v15,
                v21,
                v25,
                v8,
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
                (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
                v15,
                v6,
                v15,
                v15,
                v8,
                v10,
                (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
                v13);
            }
          }
          v26 = *(_QWORD *)(v6 + 696);
          result = *(unsigned __int16 *)(v6 + 592);
          v28 = *(unsigned int **)(v26 + 56);
          if ( a2 == v28 )
          {
            if ( (result & 0x80u) == 0LL || !*((_BYTE *)v28 + 44) )
            {
LABEL_34:
              if ( (*(_WORD *)(v6 + 592) & 0x100) != 0 )
              {
                LOBYTE(v15) = (*((_BYTE *)a2 + 45) & 3) == 0;
                result = TcpRtbNotifyBandwidthUpdate(v6, *a2, v15, v4);
                if ( !(_BYTE)result )
                  return TcpEndTcbRcvWndTuning(v6);
              }
              return result;
            }
            v45 = (*v28 * ((unsigned __int64)*(unsigned int *)(v6 + 528) >> 3)) >> 20;
            if ( (unsigned int)((*v28 * ((unsigned __int64)*(unsigned int *)(v6 + 528) >> 3)) >> 32) >> 20 )
            {
              LODWORD(v45) = -1;
            }
            else if ( !(_DWORD)v45 )
            {
              goto LABEL_72;
            }
            if ( v28[12] > 3 * ((unsigned int)v45 >> 2) && *((char *)v28 + 8) > 14 )
            {
              v46 = 1;
              v47 = 1;
              goto LABEL_73;
            }
LABEL_72:
            v46 = 0;
            v47 = 0;
LABEL_73:
            v48 = a2[1];
            v49 = *a2;
            v50 = *(_QWORD *)(a1 + 16);
            memset(v59, 0, 0x68uLL);
            LODWORD(v59[2]) = 4;
            v59[6] = v49;
            v59[0] = *(_QWORD *)(a1 + 24);
            if ( (_DWORD)v49 != 1 )
              v59[6] = 8 * v49;
            LOBYTE(v59[8]) = v46;
            v59[7] = 8 * v48;
            result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v50 + 48) + 96LL))(v59);
            v52 = result;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              result = WPP_SF_qDDD(
                         *((_QWORD *)WPP_GLOBAL_Control + 3),
                         13LL,
                         &WPP_12aef386a9c338021e079bd25255503c_Traceguids,
                         v50,
                         v49,
                         v48,
                         v47);
            }
            v6 = a1;
            if ( v52 == -1073741637 )
            {
              LOBYTE(v51) = 1;
              result = TcpBwStopInboundEstimation(a1, v51);
            }
            v4 = a4;
            goto LABEL_34;
          }
          if ( (result & 0x40) == 0 )
            return result;
          v34 = *(unsigned int **)(v26 + 48);
          if ( !*((_BYTE *)v34 + 44) )
            return result;
          v35 = (*v34 * ((unsigned __int64)*(unsigned int *)(v6 + 528) >> 3)) >> 20;
          if ( (unsigned int)((*v34 * ((unsigned __int64)*(unsigned int *)(v6 + 528) >> 3)) >> 32) >> 20 )
          {
            LODWORD(v35) = -1;
          }
          else if ( !(_DWORD)v35 )
          {
            goto LABEL_56;
          }
          if ( *(_DWORD *)(v6 + 192) > 3 * ((unsigned int)v35 >> 2) && *((char *)v34 + 8) > 14 )
          {
            v36 = 1;
            v37 = 1;
            goto LABEL_57;
          }
LABEL_56:
          v36 = 0;
          v37 = 0;
LABEL_57:
          v38 = a2[1];
          v39 = *a2;
          v40 = *(_QWORD *)(v6 + 16);
          memset(v59, 0, 0x68uLL);
          v59[0] = *(_QWORD *)(v6 + 24);
          LODWORD(v59[2]) = 2;
          v59[3] = v39;
          if ( (_DWORD)v39 != 1 )
            v59[3] = 8 * v39;
          LOBYTE(v59[5]) = v36;
          v59[4] = 8 * v38;
          result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v40 + 48) + 96LL))(v59);
          v43 = result;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
          {
            v41 = *((unsigned int *)WPP_GLOBAL_Control + 11);
            if ( (v41 & 0x80u) != 0LL )
              result = WPP_SF_qDDD(
                         *((_QWORD *)WPP_GLOBAL_Control + 3),
                         12LL,
                         &WPP_12aef386a9c338021e079bd25255503c_Traceguids,
                         v40,
                         v39,
                         v38,
                         v37);
          }
          if ( v43 == -1073741637 )
          {
            LOBYTE(v41) = 1;
            return TcpBwStopOutboundEstimation(v6, v41, v42);
          }
          return result;
        }
        v44 = v12 - 1;
      }
      else
      {
        if ( v12 == 127 )
          goto LABEL_14;
        v44 = v12 + 1;
      }
      *((_BYTE *)a2 + 8) = v44;
      goto LABEL_14;
    }
  }
LABEL_40:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_a4904c2f323c353de826a3caf0e49b24_Traceguids, a1);
  }
  result = *(_DWORD *)(v6 + 528) & 0xFFFFFFF8;
  if ( (unsigned int)result < 0x1F40 )
  {
    result = *(_QWORD *)(v6 + 696);
    v29 = *(_WORD *)(v6 + 592);
    v30 = *(_QWORD *)(result + 56);
    if ( a2 == (unsigned int *)v30 )
    {
      if ( (v29 & 0x80u) != 0 && *(_BYTE *)(v30 + 44) )
      {
        v31 = *(_QWORD *)(v6 + 16);
        memset(v59, 0, 0x68uLL);
        v59[0] = *(_QWORD *)(v6 + 24);
        v32 = *(_QWORD *)(v31 + 48);
        LODWORD(v59[2]) = 4;
        v59[6] = 1LL;
        v59[7] = 0LL;
        LOBYTE(v59[8]) = 1;
        result = (*(__int64 (__fastcall **)(_QWORD *))(v32 + 96))(v59);
        v33 = result;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          result = WPP_SF_qDDD(
                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                     13LL,
                     &WPP_12aef386a9c338021e079bd25255503c_Traceguids,
                     v31,
                     1,
                     0,
                     1);
        }
        if ( v33 == -1073741637 )
          return TcpBwStopInboundEstimation(v6, 1LL);
      }
    }
    else if ( (v29 & 0x40) != 0 )
    {
      result = *(_QWORD *)(result + 48);
      if ( *(_BYTE *)(result + 44) )
      {
        v53 = *(_QWORD *)(v6 + 16);
        memset(v59, 0, 0x68uLL);
        v59[0] = *(_QWORD *)(v6 + 24);
        v54 = *(_QWORD *)(v53 + 48);
        LODWORD(v59[2]) = 2;
        v59[3] = 1LL;
        v59[4] = 0LL;
        LOBYTE(v59[5]) = 1;
        result = (*(__int64 (__fastcall **)(_QWORD *))(v54 + 96))(v59);
        v56 = result;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          result = WPP_SF_qDDD(
                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                     12LL,
                     &WPP_12aef386a9c338021e079bd25255503c_Traceguids,
                     v53,
                     1,
                     0,
                     1);
        }
        if ( v56 == -1073741637 )
          return TcpBwStopOutboundEstimation(v6, 1LL, v55);
      }
    }
  }
  return result;
}
