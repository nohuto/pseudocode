/*
 * XREFs of Icmpv4pHandleError @ 0x1C00BCA54
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00BC310 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppDeliverControlToProtocol @ 0x1C0006D28 (IppDeliverControlToProtocol.c)
 *     NetioRetreatNetBuffer @ 0x1C003BEE4 (NetioRetreatNetBuffer.c)
 *     LogEtwIcmpDrop @ 0x1C0041984 (LogEtwIcmpDrop.c)
 *     NetioAdvanceNetBuffer @ 0x1C006AED0 (NetioAdvanceNetBuffer.c)
 *     IppGetExternalScopeId @ 0x1C00BCCBC (IppGetExternalScopeId.c)
 *     IppFindNlClient @ 0x1C00BCD30 (IppFindNlClient.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01A4B78 (Ipv4pUpdatePathMtu.c)
 */

char __fastcall Icmpv4pHandleError(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  struct _NET_BUFFER *v5; // rsi
  int *v6; // rax
  int v7; // r12d
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  _BYTE *DataBuffer; // r15
  unsigned __int8 v18; // cl
  ULONG v19; // ebp
  __int64 v20; // r8
  __int64 v21; // r9
  char v22; // al
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int128 *v26; // rax
  __int64 v27; // rcx
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int64 v39; // [rsp+50h] [rbp-138h] BYREF
  __int128 v40; // [rsp+60h] [rbp-128h] BYREF
  __int128 v41; // [rsp+70h] [rbp-118h]
  __int128 v42; // [rsp+80h] [rbp-108h]
  __int128 v43; // [rsp+90h] [rbp-F8h]
  __int128 v44; // [rsp+A0h] [rbp-E8h]
  __int128 v45; // [rsp+B0h] [rbp-D8h]
  __int128 v46; // [rsp+C0h] [rbp-C8h]
  __int128 v47; // [rsp+D0h] [rbp-B8h]
  __int128 v48; // [rsp+E0h] [rbp-A8h]
  __int128 v49; // [rsp+F0h] [rbp-98h]
  __int128 v50; // [rsp+100h] [rbp-88h]
  _BYTE Storage[64]; // [rsp+110h] [rbp-78h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  memset(Storage, 0, 0x3CuLL);
  v6 = *(int **)(a2 + 192);
  LOBYTE(v7) = 0;
  v39 = 0LL;
  if ( v6 )
    v7 = *v6;
  *(_BYTE *)(a2 + 16) |= 0x10u;
  *(_BYTE *)(a2 + 176) |= 1u;
  *(_DWORD *)(v2 + 140) = 0;
  v8 = *(_OWORD *)(a2 + 16);
  v40 = *(_OWORD *)a2;
  v9 = *(_OWORD *)(a2 + 32);
  v41 = v8;
  v10 = *(_OWORD *)(a2 + 48);
  v42 = v9;
  v11 = *(_OWORD *)(a2 + 64);
  v43 = v10;
  v12 = *(_OWORD *)(a2 + 80);
  v44 = v11;
  v13 = *(_OWORD *)(a2 + 96);
  v45 = v12;
  v14 = *(_OWORD *)(a2 + 128);
  v46 = v13;
  v47 = *(_OWORD *)(a2 + 112);
  v15 = *(_OWORD *)(a2 + 144);
  v48 = v14;
  v16 = *(_OWORD *)(a2 + 160);
  v49 = v15;
  v50 = v16;
  NetioAdvanceNetBuffer(v5, 8u);
  *(_DWORD *)(a2 + 48) += 8;
  if ( v5->DataLength < 0x14 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    LOBYTE(v26) = LogEtwIcmpDrop(
                    (__int64)Ipv4Global,
                    1,
                    *(_BYTE *)a1,
                    *(_BYTE *)(a1 + 1),
                    6,
                    62,
                    v7,
                    *(__int128 **)(a2 + 256),
                    **(__int128 ***)(*(_QWORD *)(a2 + 208) + 16LL));
    goto LABEL_13;
  }
  DataBuffer = NdisGetDataBuffer(v5, 0x14u, Storage, 4u, 0);
  v18 = 4 * (*DataBuffer & 0xF);
  v19 = v18;
  if ( v18 > 0x14u )
  {
    if ( v5->DataLength < v18 )
    {
      *(_DWORD *)(v2 + 140) = -1073741250;
      LOBYTE(v26) = LogEtwIcmpDrop(
                      (__int64)Ipv4Global,
                      1,
                      *(_BYTE *)a1,
                      *(_BYTE *)(a1 + 1),
                      7,
                      62,
                      v7,
                      *(__int128 **)(a2 + 256),
                      **(__int128 ***)(*(_QWORD *)(a2 + 208) + 16LL));
      goto LABEL_13;
    }
    DataBuffer = NdisGetDataBuffer(v5, v18, Storage, 4u, 0);
  }
  NetioAdvanceNetBuffer(v5, v19);
  *(_DWORD *)(a2 + 48) += v19;
  v22 = *(_BYTE *)a1;
  if ( *(_BYTE *)a1 == 3 && *(_BYTE *)(a1 + 1) == 4 )
  {
    Ipv4pUpdatePathMtu(*(_QWORD *)(a2 + 208), a1, DataBuffer);
    v22 = *(_BYTE *)a1;
  }
  *(_BYTE *)(a2 + 152) = v22;
  *(_BYTE *)(a2 + 153) = *(_BYTE *)(a1 + 1);
  *(_DWORD *)(a2 + 156) = *(_DWORD *)(a1 + 4);
  *(_QWORD *)(a2 + 8) = v2;
  *(_QWORD *)(a2 + 24) = DataBuffer + 16;
  *(_DWORD *)(a2 + 20) = IppGetExternalScopeId(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL), DataBuffer + 16, v20, v21);
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a2 + 208);
  *(_DWORD *)(a2 + 44) = (unsigned __int8)DataBuffer[9];
  v23 = *(_QWORD *)(a2 + 256);
  *(_QWORD *)(a2 + 160) = v23;
  *(_DWORD *)(a2 + 168) = IppGetExternalScopeId(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL), v23, v24, v25);
  do
  {
    LODWORD(v26) = *(_DWORD *)(a2 + 44);
    if ( (_DWORD)v26 == 59 )
      break;
    IppFindNlClient(Ipv4Global, (unsigned int)v26, v2, &v39);
    if ( !v39 )
    {
      *(_DWORD *)(v2 + 140) = -1073741250;
      LOBYTE(v26) = LogEtwIcmpDrop(
                      (__int64)Ipv4Global,
                      1,
                      *(_BYTE *)a1,
                      *(_BYTE *)(a1 + 1),
                      8,
                      62,
                      v7,
                      *(__int128 **)(a2 + 256),
                      **(__int128 ***)(*(_QWORD *)(a2 + 208) + 16LL));
      break;
    }
    IppDeliverControlToProtocol(v39, a2);
    v26 = *(__int128 **)(a2 + 8);
  }
  while ( v26 && *((_DWORD *)v26 + 35) == 261 );
LABEL_13:
  v27 = *(_QWORD *)(a2 + 8);
  if ( v27 )
  {
    if ( *(_DWORD *)(v27 + 140) )
    {
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v27 + 8), *(_DWORD *)(a2 + 48) - v43, 0);
      v26 = &v40;
      v28 = v41;
      *(_OWORD *)a2 = v40;
      v29 = v42;
      *(_OWORD *)(a2 + 16) = v28;
      v30 = v43;
      *(_OWORD *)(a2 + 32) = v29;
      v31 = v44;
      *(_OWORD *)(a2 + 48) = v30;
      v32 = v45;
      *(_OWORD *)(a2 + 64) = v31;
      v33 = v46;
      *(_OWORD *)(a2 + 80) = v32;
      v34 = v47;
      *(_OWORD *)(a2 + 96) = v33;
      v35 = v48;
      *(_OWORD *)(a2 + 112) = v34;
      v36 = v49;
      *(_OWORD *)(a2 + 128) = v35;
      v37 = v50;
      *(_OWORD *)(a2 + 144) = v36;
      *(_OWORD *)(a2 + 160) = v37;
    }
    else
    {
      LOBYTE(v26) = NetioDereferenceNetBufferList(v27, 0LL);
      *(_QWORD *)(a2 + 8) = 0LL;
    }
  }
  return (char)v26;
}
