/*
 * XREFs of TcpBwManageTrackedData @ 0x1C002FD50
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0029A00 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C002CF30 (TcpDequeueTcbSend.c)
 *     TcpBwNotifyReceive @ 0x1C0030D40 (TcpBwNotifyReceive.c)
 *     TcpRtbNotifyDelivery @ 0x1C0030E24 (TcpRtbNotifyDelivery.c)
 * Callees:
 *     TcpBwUpdateEre @ 0x1C00300B8 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C0030BD8 (TcpBwUpdateCwndEstimate.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C00D8264 (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C00DA56C (TcpBwAbortAllOutboundEstimation.c)
 *     TcpBwAllocateBuckets @ 0x1C00DBE6C (TcpBwAllocateBuckets.c)
 *     TcpBwFreeBuckets @ 0x1C00DC1C4 (TcpBwFreeBuckets.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     WPP_SF_qDD @ 0x1C013611C (WPP_SF_qDD.c)
 *     WPP_SF_q_SOCKADDR__SOCKADDR_ @ 0x1C014324C (WPP_SF_q_SOCKADDR__SOCKADDR_.c)
 */

__int64 __fastcall TcpBwManageTrackedData(__int64 a1, unsigned int *a2, unsigned int a3)
{
  unsigned int v5; // edx
  __int64 v8; // r8
  __int64 result; // rax
  char v10; // r15
  unsigned int v11; // r9d
  unsigned __int8 v12; // di
  unsigned __int8 v13; // r10
  bool v14; // r11
  unsigned __int8 v15; // al
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned __int8 v18; // r9
  unsigned int v19; // r14d
  int v20; // r9d
  unsigned __int8 v21; // r10
  unsigned int v22; // ecx
  unsigned int v23; // r8d
  unsigned int v24; // eax
  __int64 v25; // rdx
  int v26; // r14d
  unsigned int v27; // r9d
  unsigned int v28; // edx
  __int64 v29; // rax
  __int64 v30; // rcx
  unsigned int v31; // r14d
  __int64 v32; // rcx
  unsigned int v33; // edx
  unsigned int v34; // r8d
  int v35; // edx
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned __int8 v38; // cl
  unsigned __int8 v39; // cl
  unsigned int v40; // ecx
  unsigned __int64 v41; // rdx
  unsigned __int8 v42; // r9
  unsigned __int8 v43; // dl
  _DWORD *v44; // rdi
  unsigned int v45; // edi
  unsigned int v46; // edx
  UCHAR v47; // al
  __int64 v48; // r9
  __int64 v49; // rcx
  _QWORD *v50; // r8
  UCHAR v51; // al
  int v52; // r8d
  unsigned __int8 v53; // r15
  __int128 v54; // [rsp+30h] [rbp-58h]
  __int128 v55; // [rsp+40h] [rbp-48h] BYREF
  __int128 v56; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int8 v57; // [rsp+A0h] [rbp+18h] BYREF

  v5 = a2[6];
  v8 = a2[5];
  result = (a3 - (_DWORD)v8 - v5) >> 31;
  if ( !(_BYTE)result )
  {
    if ( a2 == *(unsigned int **)(*(_QWORD *)(a1 + 768) + 56LL) )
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
    v11 = v5 + v8;
    v12 = 0;
    v13 = TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)];
    v14 = (*(_WORD *)(a1 + 664) & 0x100) != 0 && a2 == *(unsigned int **)(*(_QWORD *)(a1 + 768) + 56LL);
    while ( (int)(a3 - v11) >= 0 )
    {
      if ( v12 >= v13 )
        goto LABEL_38;
      if ( v14 )
      {
        v29 = *(_QWORD *)(a1 + 544);
        if ( v29 )
          v30 = *(_QWORD *)(v29 + 24);
        else
          LODWORD(v30) = 0;
        v31 = v30 + *(_DWORD *)(a1 + 464);
        v32 = *(_QWORD *)(*(_QWORD *)(a1 + 768) + 64LL);
        v33 = *(_DWORD *)(v32 + 12);
        v34 = *(_DWORD *)(v32 + 4);
        if ( v33 )
          v35 = v34 + v33 - (v33 >> 4);
        else
          v35 = 16 * v34;
        v36 = *(_DWORD *)(v32 + 16);
        *(_DWORD *)(v32 + 12) = v35;
        if ( v36 <= v34 )
          v36 = v34;
        *(_DWORD *)(v32 + 4) = 0;
        *(_DWORD *)(v32 + 16) = v36;
        if ( v31 >= *(_DWORD *)(a1 + 648) >> 3 )
        {
          if ( v31 < *(_DWORD *)(a1 + 648) - (*(_DWORD *)(a1 + 648) >> 4) )
            *(_BYTE *)(v32 + 24) |= 2u;
        }
        else
        {
          *(_BYTE *)(v32 + 24) |= 3u;
        }
      }
      v8 = *((unsigned __int8 *)a2 + 17);
      v15 = v8 + 1;
      if ( *((unsigned __int8 *)a2 + 17) == (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)]
                                          - 1 )
        v15 = 0;
      v16 = v15;
      v17 = *((_QWORD *)a2 + 4);
      *((_BYTE *)a2 + 17) = v16;
      *(_DWORD *)(v17 + 4 * v16) = 0;
      a2[5] = v11;
      v11 += a2[6];
      ++v12;
    }
    if ( v12 < v13 )
    {
      v18 = *((_BYTE *)a2 + 16);
      v19 = 1000;
      goto LABEL_14;
    }
LABEL_38:
    a2[5] = a3;
    v19 = 1000;
    v37 = *(_DWORD *)(a1 + 600) >> 3;
    if ( v37 <= 0x3E8 )
      v37 = 1000;
    v18 = *((_BYTE *)a2 + 16);
    v8 = (unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16 * v18] - 1;
    a2[6] = v37 / (unsigned int)v8;
LABEL_14:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_98c126f250a23f73d8074bf32242b6cd_Traceguids,
        a1,
        v12,
        (unsigned __int8)TcpBwBucketPoolTable[16 * v18]);
    }
    LOBYTE(v8) = v12 >= (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)];
    TcpBwUpdateEre(a1, a2, v8, a3);
    result = *(unsigned __int16 *)(a1 + 664);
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
      goto LABEL_19;
    v40 = 1000;
    if ( *(_DWORD *)(a1 + 600) >> 3 > 0x3E8u )
      v40 = *(_DWORD *)(a1 + 600) >> 3;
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
    v20 = (unsigned __int8)TcpBwBucketPoolCount - 1;
    if ( v20 < 0 )
    {
LABEL_19:
      LOBYTE(v20) = 0;
    }
    else
    {
      while ( v43 > (unsigned __int8)TcpBwBucketPoolTable[16 * v20] )
      {
        if ( --v20 < 0 )
          goto LABEL_19;
      }
    }
    v21 = *((_BYTE *)a2 + 16);
    v22 = *(_DWORD *)(a1 + 600) >> 3;
    v57 = v20;
    if ( v22 > 0x3E8 )
      v19 = v22;
    HIDWORD(v25) = 0;
    v23 = (unsigned __int8)TcpBwBucketPoolTable[16 * (unsigned __int8)v20] - 1;
    LODWORD(v25) = v19 % v23;
    v24 = v19 / v23;
    v26 = v19 / v23;
    if ( (_BYTE)v20 == v21 )
    {
      v27 = a2[6];
      v28 = v24 - v27;
      if ( v24 <= v27 )
        v28 = a2[6] - v24;
      result = a2[6] >> 2;
      if ( (unsigned int)result <= v28 )
      {
        v38 = v21;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v38 = v21;
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              21LL,
              &WPP_98c126f250a23f73d8074bf32242b6cd_Traceguids,
              a1,
              v27,
              v26);
            v38 = *((_BYTE *)a2 + 16);
          }
        }
        result = 2LL * v38;
        a2[6] = v26;
        v39 = TcpBwBucketPoolTable[16 * v38];
        if ( v12 < v39 )
        {
          result = (__int64)memset(*((void **)a2 + 4), 0, 4LL * v39);
          a2[5] = a3;
        }
      }
    }
    else
    {
      v44 = (_DWORD *)TcpBwAllocateBuckets(&v57, v25);
      if ( v44 )
      {
        v53 = v57;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            23LL,
            &WPP_98c126f250a23f73d8074bf32242b6cd_Traceguids,
            a1,
            (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
            (unsigned __int8)TcpBwBucketPoolTable[16 * v57]);
        }
        result = TcpBwFreeBuckets(a2);
        *((_QWORD *)a2 + 4) = v44;
        *((_BYTE *)a2 + 16) = v53;
        a2[6] = v26;
        a2[5] = a3;
        *((_BYTE *)a2 + 17) = 0;
        *v44 = 0;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v45 = *(_DWORD *)(a1 + 116);
          v46 = v45 >> 4;
          LOBYTE(v46) = (v45 & 0x10) != 0;
          *(_QWORD *)&v54 = InetFormatSockAddrAtDispatchLevel(
                              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                              v46,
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
          *(_QWORD *)&v54 = InetFormatLocalSockAddrAtDispatchLevel(v49, (v45 & 0x10) != 0, *v50, v48);
          v51 = SOCKADDR_SIZE(*(_WORD *)v54);
          WORD4(v54) = v51;
          v56 = v54;
          WPP_SF_q_SOCKADDR__SOCKADDR_(*((_QWORD *)WPP_GLOBAL_Control + 3), v51, v52, a1, (__int64)&v56, (__int64)&v55);
        }
        if ( a2 == *(unsigned int **)(*(_QWORD *)(a1 + 768) + 48LL) )
          return TcpBwAbortAllOutboundEstimation(a1);
        else
          return TcpBwAbortAllInboundEstimation(a1);
      }
    }
  }
  return result;
}
