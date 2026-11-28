/*
 * XREFs of TcpBwManageTrackedData @ 0x1C001ADF0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C001C690 (TcpDequeueTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     TcpDeliverReceive @ 0x1C0021060 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0021430 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpRtbNotifyDelivery @ 0x1C011077C (TcpRtbNotifyDelivery.c)
 * Callees:
 *     TcpBwUpdateEre @ 0x1C00649B0 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C0071AC0 (TcpBwUpdateCwndEstimate.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     WPP_SF_qDd @ 0x1C00F0FD0 (WPP_SF_qDd.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C0104B8C (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C0104C00 (TcpBwAbortAllOutboundEstimation.c)
 *     TcpBwAllocateBuckets @ 0x1C0104C60 (TcpBwAllocateBuckets.c)
 *     TcpBwFreeBuckets @ 0x1C0104CD4 (TcpBwFreeBuckets.c)
 *     WPP_SF_q_SOCKADDR__SOCKADDR_ @ 0x1C010522C (WPP_SF_q_SOCKADDR__SOCKADDR_.c)
 */

__int64 __fastcall TcpBwManageTrackedData(__int64 a1, unsigned int *a2, unsigned int a3)
{
  unsigned int v5; // edx
  __int64 v8; // r8
  __int64 result; // rax
  char v10; // r12
  unsigned __int8 v11; // r14
  unsigned int v12; // r9d
  unsigned __int8 v13; // r11
  bool v14; // r15
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // r10d
  __int64 v18; // rcx
  unsigned int v19; // edx
  unsigned int v20; // r8d
  int v21; // edx
  unsigned int v22; // eax
  unsigned __int8 v23; // al
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned __int8 v26; // r9
  unsigned int v27; // r15d
  int v28; // r9d
  unsigned __int8 v29; // r10
  unsigned int v30; // ecx
  unsigned int v31; // r8d
  unsigned int v32; // eax
  __int64 v33; // rdx
  int v34; // r15d
  unsigned int v35; // r9d
  unsigned int v36; // edx
  unsigned int v37; // eax
  unsigned __int8 v38; // cl
  unsigned __int8 v39; // cl
  unsigned int v40; // ecx
  unsigned __int64 v41; // rdx
  unsigned __int8 v42; // r9
  unsigned __int8 v43; // dl
  int v44; // edx
  _DWORD *v45; // r14
  int v46; // edi
  UCHAR v47; // al
  __int64 v48; // r9
  __int64 v49; // rcx
  _QWORD *v50; // r8
  UCHAR v51; // al
  int v52; // r8d
  unsigned __int8 v53; // r12
  __int128 v54; // [rsp+30h] [rbp-58h]
  __int128 v55; // [rsp+40h] [rbp-48h] BYREF
  __int128 v56; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int8 v57; // [rsp+A0h] [rbp+18h] BYREF

  v5 = a2[6];
  v8 = a2[5];
  result = (a3 - (_DWORD)v8 - v5) >> 31;
  if ( !(_BYTE)result )
  {
    if ( a2 == *(unsigned int **)(*(_QWORD *)(a1 + 696) + 56LL) )
    {
      TcpBwUpdateCwndEstimate();
      v5 = a2[6];
      v10 = 1;
      v8 = a2[5];
    }
    else
    {
      v10 = 0;
    }
    v11 = 0;
    v12 = v8 + v5;
    v13 = TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)];
    v14 = (*(_WORD *)(a1 + 592) & 0x100) != 0 && a2 == *(unsigned int **)(*(_QWORD *)(a1 + 696) + 56LL);
    while ( (int)(a3 - v12) >= 0 )
    {
      if ( v11 >= v13 )
        goto LABEL_37;
      if ( v14 )
      {
        v15 = *(_QWORD *)(a1 + 480);
        if ( v15 )
          v16 = *(_QWORD *)(v15 + 24);
        else
          LODWORD(v16) = 0;
        v17 = v16 + *(_DWORD *)(a1 + 400);
        v18 = *(_QWORD *)(*(_QWORD *)(a1 + 696) + 64LL);
        v19 = *(_DWORD *)(v18 + 12);
        v20 = *(_DWORD *)(v18 + 4);
        if ( v19 )
          v21 = v20 + v19 - (v19 >> 4);
        else
          v21 = 16 * v20;
        v22 = *(_DWORD *)(v18 + 16);
        *(_DWORD *)(v18 + 12) = v21;
        if ( v22 <= v20 )
          v22 = v20;
        *(_DWORD *)(v18 + 4) = 0;
        *(_DWORD *)(v18 + 16) = v22;
        if ( v17 >= *(_DWORD *)(a1 + 576) >> 3 )
        {
          if ( v17 < *(_DWORD *)(a1 + 576) - (*(_DWORD *)(a1 + 576) >> 4) )
            *(_BYTE *)(v18 + 24) |= 2u;
        }
        else
        {
          *(_BYTE *)(v18 + 24) |= 3u;
        }
      }
      v8 = *((unsigned __int8 *)a2 + 17);
      v23 = v8 + 1;
      if ( *((unsigned __int8 *)a2 + 17) == (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)]
                                          - 1 )
        v23 = 0;
      v24 = v23;
      v25 = *((_QWORD *)a2 + 4);
      *((_BYTE *)a2 + 17) = v24;
      *(_DWORD *)(v25 + 4 * v24) = 0;
      a2[5] = v12;
      v12 += a2[6];
      ++v11;
    }
    if ( v11 < v13 )
    {
      v26 = *((_BYTE *)a2 + 16);
      v27 = 1000;
      goto LABEL_23;
    }
LABEL_37:
    a2[5] = a3;
    v27 = 1000;
    v37 = *(_DWORD *)(a1 + 528) >> 3;
    if ( v37 <= 0x3E8 )
      v37 = 1000;
    v26 = *((_BYTE *)a2 + 16);
    v8 = (unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16 * v26] - 1;
    a2[6] = v37 / (unsigned int)v8;
LABEL_23:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_a4904c2f323c353de826a3caf0e49b24_Traceguids,
        a1,
        v11,
        (unsigned __int8)TcpBwBucketPoolTable[16 * v26]);
    }
    LOBYTE(v8) = v11 >= (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)];
    TcpBwUpdateEre(a1, a2, v8, a3);
    result = *(unsigned __int16 *)(a1 + 592);
    if ( v10 )
    {
      if ( (result & 0x80u) == 0LL )
        return result;
    }
    else if ( (result & 0x40) == 0 )
    {
      return result;
    }
    if ( TcpBwBucketPoolCount == 1 )
      goto LABEL_28;
    v40 = 1000;
    if ( *(_DWORD *)(a1 + 528) >> 3 > 0x3E8u )
      v40 = *(_DWORD *)(a1 + 528) >> 3;
    v41 = (*a2 * (unsigned __int64)v40) >> 20;
    if ( v41 >= 0x100000 )
    {
      v42 = 32;
      if ( v41 < 0x400000 )
        v42 = 16;
    }
    else
    {
      v42 = 8;
      if ( v41 < 0x10000 )
        v42 = 4;
    }
    v43 = v42;
    if ( v42 >= (unsigned int)TcpBwBucketPoolTable[0] )
      v43 = TcpBwBucketPoolTable[0];
    v28 = (unsigned __int8)TcpBwBucketPoolCount - 1;
    if ( v28 < 0 )
    {
LABEL_28:
      LOBYTE(v28) = 0;
    }
    else
    {
      while ( v43 > (unsigned __int8)TcpBwBucketPoolTable[16 * v28] )
      {
        if ( --v28 < 0 )
          goto LABEL_28;
      }
    }
    v29 = *((_BYTE *)a2 + 16);
    v30 = *(_DWORD *)(a1 + 528) >> 3;
    v57 = v28;
    if ( v30 > 0x3E8 )
      v27 = v30;
    HIDWORD(v33) = 0;
    v31 = (unsigned __int8)TcpBwBucketPoolTable[16 * (unsigned __int8)v28] - 1;
    LODWORD(v33) = v27 % v31;
    v32 = v27 / v31;
    v34 = v27 / v31;
    if ( (_BYTE)v28 == v29 )
    {
      v35 = a2[6];
      v36 = v35 - v32;
      if ( v32 > v35 )
        v36 = v32 - v35;
      result = a2[6] >> 2;
      if ( (unsigned int)result <= v36 )
      {
        v38 = v29;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v38 = v29;
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              21LL,
              &WPP_a4904c2f323c353de826a3caf0e49b24_Traceguids,
              a1,
              v35,
              v34);
            v38 = *((_BYTE *)a2 + 16);
          }
        }
        result = 2LL * v38;
        a2[6] = v34;
        v39 = TcpBwBucketPoolTable[16 * v38];
        if ( v11 < v39 )
        {
          result = (__int64)memset(*((void **)a2 + 4), 0, 4LL * v39);
          a2[5] = a3;
        }
      }
    }
    else
    {
      v45 = (_DWORD *)TcpBwAllocateBuckets(&v57, v33);
      if ( v45 )
      {
        v53 = v57;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            23LL,
            &WPP_a4904c2f323c353de826a3caf0e49b24_Traceguids,
            a1,
            (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
            (unsigned __int8)TcpBwBucketPoolTable[16 * v57]);
        }
        result = TcpBwFreeBuckets(a2);
        *((_QWORD *)a2 + 4) = v45;
        *((_BYTE *)a2 + 16) = v53;
        a2[6] = v34;
        a2[5] = a3;
        *((_BYTE *)a2 + 17) = 0;
        *v45 = 0;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v46 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
          LOBYTE(v44) = v46 != 0;
          *(_QWORD *)&v54 = InetFormatSockAddrAtDispatchLevel(
                              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                              v44,
                              1,
                              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                              *(_WORD *)(a1 + 114));
          v47 = SOCKADDR_SIZE(*(_WORD *)v54);
          v48 = *(unsigned __int16 *)(a1 + 112);
          v49 = *(_QWORD *)(a1 + 16);
          WORD4(v54) = v47;
          v50 = *(_QWORD **)(a1 + 24);
          v55 = v54;
          *(_QWORD *)&v54 = InetFormatLocalSockAddrAtDispatchLevel(v49, (unsigned __int8)v46, *v50, v48);
          v51 = SOCKADDR_SIZE(*(_WORD *)v54);
          WORD4(v54) = v51;
          v56 = v54;
          WPP_SF_q_SOCKADDR__SOCKADDR_(*((_QWORD *)WPP_GLOBAL_Control + 3), v51, v52, a1, (__int64)&v56, (__int64)&v55);
        }
        if ( a2 == *(unsigned int **)(*(_QWORD *)(a1 + 696) + 48LL) )
          return TcpBwAbortAllOutboundEstimation(a1);
        else
          return TcpBwAbortAllInboundEstimation(a1);
      }
    }
  }
  return result;
}
