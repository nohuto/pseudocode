/*
 * XREFs of Icmpv6pHandleError @ 0x1C018C2AC
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0035420 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppGetExternalScopeId @ 0x1C0032140 (IppGetExternalScopeId.c)
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0032C74 (NetioRetreatNetBuffer.c)
 *     IppDeliverControlToProtocol @ 0x1C008F748 (IppDeliverControlToProtocol.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppFindNlClient @ 0x1C015E5B4 (IppFindNlClient.c)
 *     LogEtwIcmpDrop @ 0x1C016EE24 (LogEtwIcmpDrop.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0186954 (Ipv6pUpdatePathMtu.c)
 */

char __fastcall Icmpv6pHandleError(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  struct _NET_BUFFER *v5; // rbp
  int *v6; // rax
  int v7; // r14d
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 *v17; // rax
  char *DataBuffer; // r15
  char v19; // cl
  __int64 v20; // rdx
  int v21; // ecx
  __int64 v22; // rcx
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int64 (__fastcall **v34)(); // [rsp+50h] [rbp-108h] BYREF
  __int128 v35; // [rsp+60h] [rbp-F8h] BYREF
  __int128 v36; // [rsp+70h] [rbp-E8h]
  __int128 v37; // [rsp+80h] [rbp-D8h]
  __int128 v38; // [rsp+90h] [rbp-C8h]
  __int128 v39; // [rsp+A0h] [rbp-B8h]
  __int128 v40; // [rsp+B0h] [rbp-A8h]
  __int128 v41; // [rsp+C0h] [rbp-98h]
  __int128 v42; // [rsp+D0h] [rbp-88h]
  __int128 v43; // [rsp+E0h] [rbp-78h]
  __int128 v44; // [rsp+F0h] [rbp-68h]
  __int128 v45; // [rsp+100h] [rbp-58h]
  _BYTE Storage[40]; // [rsp+110h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  memset(Storage, 0, sizeof(Storage));
  v6 = *(int **)(a2 + 192);
  LOBYTE(v7) = 0;
  v34 = 0LL;
  if ( v6 )
    v7 = *v6;
  *(_BYTE *)(a2 + 16) |= 0x10u;
  *(_BYTE *)(a2 + 176) |= 1u;
  *(_DWORD *)(v2 + 140) = 0;
  v8 = *(_OWORD *)(a2 + 16);
  v35 = *(_OWORD *)a2;
  v9 = *(_OWORD *)(a2 + 32);
  v36 = v8;
  v10 = *(_OWORD *)(a2 + 48);
  v37 = v9;
  v11 = *(_OWORD *)(a2 + 64);
  v38 = v10;
  v12 = *(_OWORD *)(a2 + 80);
  v39 = v11;
  v13 = *(_OWORD *)(a2 + 96);
  v40 = v12;
  v14 = *(_OWORD *)(a2 + 128);
  v41 = v13;
  v42 = *(_OWORD *)(a2 + 112);
  v15 = *(_OWORD *)(a2 + 144);
  v43 = v14;
  v16 = *(_OWORD *)(a2 + 160);
  v44 = v15;
  v45 = v16;
  NetioAdvanceNetBuffer(v5, 8u);
  *(_DWORD *)(a2 + 48) += 8;
  if ( v5->DataLength >= 0x28 )
  {
    DataBuffer = (char *)NdisGetDataBuffer(v5, 0x28u, Storage, 2u, 0);
    NetioAdvanceNetBuffer(v5, 0x28u);
    *(_DWORD *)(a2 + 48) += 40;
    v19 = *(_BYTE *)a1;
    if ( *(_BYTE *)a1 == 2 )
    {
      Ipv6pUpdatePathMtu(*(_QWORD *)(a2 + 208), a1, (__int64)DataBuffer);
      v19 = *(_BYTE *)a1;
    }
    *(_BYTE *)(a2 + 152) = v19;
    *(_BYTE *)(a2 + 153) = *(_BYTE *)(a1 + 1);
    *(_DWORD *)(a2 + 156) = *(_DWORD *)(a1 + 4);
    *(_QWORD *)(a2 + 8) = v2;
    *(_QWORD *)(a2 + 24) = DataBuffer + 24;
    *(_DWORD *)(a2 + 20) = IppGetExternalScopeId(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL), (__int64)(DataBuffer + 24));
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(a2 + 208);
    *(_DWORD *)(a2 + 44) = (unsigned __int8)DataBuffer[6];
    v20 = *(_QWORD *)(a2 + 256);
    *(_QWORD *)(a2 + 160) = v20;
    LODWORD(v17) = IppGetExternalScopeId(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL), v20);
    v21 = *(_DWORD *)(a2 + 44);
    *(_DWORD *)(a2 + 168) = (_DWORD)v17;
    if ( v21 != 59 )
    {
      v17 = *(__int128 **)(a2 + 8);
      while ( 1 )
      {
        IppFindNlClient((__int64)&Ipv6Global, v21, (__int64)v17, &v34);
        if ( !v34 )
          break;
        IppDeliverControlToProtocol((__int64)v34, a2);
        v17 = *(__int128 **)(a2 + 8);
        if ( v17 )
        {
          if ( *((_DWORD *)v17 + 35) == 261 )
          {
            v21 = *(_DWORD *)(a2 + 44);
            if ( v21 != 59 )
              continue;
          }
        }
        goto LABEL_15;
      }
      *(_DWORD *)(v2 + 140) = -1073741250;
      LOBYTE(v17) = LogEtwIcmpDrop(
                      (__int64)&Ipv6Global,
                      1,
                      *(_BYTE *)a1,
                      *(_BYTE *)(a1 + 1),
                      8,
                      62,
                      v7,
                      *(__int128 **)(a2 + 256),
                      **(__int128 ***)(*(_QWORD *)(a2 + 208) + 16LL));
    }
  }
  else
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    LOBYTE(v17) = LogEtwIcmpDrop(
                    (__int64)&Ipv6Global,
                    1,
                    *(_BYTE *)a1,
                    *(_BYTE *)(a1 + 1),
                    6,
                    62,
                    v7,
                    *(__int128 **)(a2 + 256),
                    **(__int128 ***)(*(_QWORD *)(a2 + 208) + 16LL));
  }
LABEL_15:
  v22 = *(_QWORD *)(a2 + 8);
  if ( v22 )
  {
    if ( *(_DWORD *)(v22 + 140) )
    {
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v22 + 8), *(_DWORD *)(a2 + 48) - v38, 0);
      v17 = &v35;
      v23 = v36;
      *(_OWORD *)a2 = v35;
      v24 = v37;
      *(_OWORD *)(a2 + 16) = v23;
      v25 = v38;
      *(_OWORD *)(a2 + 32) = v24;
      v26 = v39;
      *(_OWORD *)(a2 + 48) = v25;
      v27 = v40;
      *(_OWORD *)(a2 + 64) = v26;
      v28 = v41;
      *(_OWORD *)(a2 + 80) = v27;
      v29 = v42;
      *(_OWORD *)(a2 + 96) = v28;
      v30 = v43;
      *(_OWORD *)(a2 + 112) = v29;
      v31 = v44;
      *(_OWORD *)(a2 + 128) = v30;
      v32 = v45;
      *(_OWORD *)(a2 + 144) = v31;
      *(_OWORD *)(a2 + 160) = v32;
    }
    else
    {
      LOBYTE(v17) = NetioDereferenceNetBufferList(v22, 0LL);
      *(_QWORD *)(a2 + 8) = 0LL;
    }
  }
  return (char)v17;
}
