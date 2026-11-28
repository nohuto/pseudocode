/*
 * XREFs of Icmpv4pHandleError @ 0x1C00A0488
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00A0280 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C003AAA0 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C003B9C4 (NetioRetreatNetBuffer.c)
 *     IppGetExternalScopeId @ 0x1C0098704 (IppGetExternalScopeId.c)
 *     IppDeliverControlToProtocol @ 0x1C00A0960 (IppDeliverControlToProtocol.c)
 *     IppFindNlClient @ 0x1C00A09D0 (IppFindNlClient.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     LogEtwIcmpDrop @ 0x1C017D0C8 (LogEtwIcmpDrop.c)
 *     Ipv4pUpdatePathMtu @ 0x1C018D808 (Ipv4pUpdatePathMtu.c)
 */

__int64 __fastcall Icmpv4pHandleError(unsigned __int8 *a1, __int128 *a2)
{
  __int64 v2; // r15
  int v3; // r12d
  struct _NET_BUFFER *v6; // rsi
  int *v7; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  _BYTE *DataBuffer; // r13
  unsigned __int8 v18; // cl
  ULONG v19; // r14d
  unsigned __int8 v20; // al
  __int64 v21; // rdx
  __int64 result; // rax
  __int64 v23; // rcx
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int64 v34; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v35; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v36; // [rsp+70h] [rbp-90h]
  __int128 v37; // [rsp+80h] [rbp-80h]
  __int128 v38; // [rsp+90h] [rbp-70h]
  __int128 v39; // [rsp+A0h] [rbp-60h]
  __int128 v40; // [rsp+B0h] [rbp-50h]
  __int128 v41; // [rsp+C0h] [rbp-40h]
  __int128 v42; // [rsp+D0h] [rbp-30h]
  __int128 v43; // [rsp+E0h] [rbp-20h]
  __int128 v44; // [rsp+F0h] [rbp-10h]
  __int128 v45; // [rsp+100h] [rbp+0h]
  _OWORD Storage[3]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v47; // [rsp+140h] [rbp+40h]
  int v48; // [rsp+148h] [rbp+48h]

  v2 = *((_QWORD *)a2 + 1);
  v34 = 0LL;
  v3 = 0;
  v6 = *(struct _NET_BUFFER **)(v2 + 8);
  v47 = 0LL;
  v48 = 0;
  v7 = (int *)*((_QWORD *)a2 + 24);
  memset(Storage, 0, sizeof(Storage));
  if ( v7 )
    v3 = *v7;
  *((_BYTE *)a2 + 16) |= 0x10u;
  *((_BYTE *)a2 + 176) |= 1u;
  *(_DWORD *)(v2 + 140) = 0;
  v8 = a2[1];
  v35 = *a2;
  v9 = a2[2];
  v36 = v8;
  v10 = a2[3];
  v37 = v9;
  v11 = a2[4];
  v38 = v10;
  v12 = a2[5];
  v39 = v11;
  v13 = a2[6];
  v40 = v12;
  v14 = a2[8];
  v41 = v13;
  v42 = a2[7];
  v15 = a2[9];
  v43 = v14;
  v16 = a2[10];
  v44 = v15;
  v45 = v16;
  NetioAdvanceNetBuffer(v6, 8u);
  *((_DWORD *)a2 + 12) += 8;
  if ( v6->DataLength < 0x14 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    result = LogEtwIcmpDrop(
               (unsigned int)Ipv4Global,
               1,
               *a1,
               a1[1],
               6,
               -1073741250,
               v3,
               *((_QWORD *)a2 + 32),
               **(_QWORD **)(*((_QWORD *)a2 + 26) + 16LL));
    goto LABEL_13;
  }
  DataBuffer = NdisGetDataBuffer(v6, 0x14u, Storage, 4u, 0);
  v18 = 4 * (*DataBuffer & 0xF);
  v19 = v18;
  if ( v18 > 0x14u )
  {
    if ( v6->DataLength < v18 )
    {
      *(_DWORD *)(v2 + 140) = -1073741250;
      result = LogEtwIcmpDrop(
                 (unsigned int)Ipv4Global,
                 1,
                 *a1,
                 a1[1],
                 7,
                 -1073741250,
                 v3,
                 *((_QWORD *)a2 + 32),
                 **(_QWORD **)(*((_QWORD *)a2 + 26) + 16LL));
      goto LABEL_13;
    }
    DataBuffer = NdisGetDataBuffer(v6, v18, Storage, 4u, 0);
  }
  NetioAdvanceNetBuffer(v6, v19);
  *((_DWORD *)a2 + 12) += v19;
  v20 = *a1;
  if ( *a1 == 3 && a1[1] == 4 )
  {
    Ipv4pUpdatePathMtu(*((_QWORD *)a2 + 26), a1, DataBuffer);
    v20 = *a1;
  }
  *((_BYTE *)a2 + 152) = v20;
  *((_BYTE *)a2 + 153) = a1[1];
  *((_DWORD *)a2 + 39) = *((_DWORD *)a1 + 1);
  *((_QWORD *)a2 + 1) = v2;
  *((_QWORD *)a2 + 3) = DataBuffer + 16;
  *((_DWORD *)a2 + 5) = IppGetExternalScopeId(
                          *(unsigned int **)(*((_QWORD *)a2 + 26) + 8LL),
                          (__int64)(DataBuffer + 16));
  *((_QWORD *)a2 + 4) = *((_QWORD *)a2 + 26);
  *((_DWORD *)a2 + 11) = (unsigned __int8)DataBuffer[9];
  v21 = *((_QWORD *)a2 + 32);
  *((_QWORD *)a2 + 20) = v21;
  *((_DWORD *)a2 + 42) = IppGetExternalScopeId(*(unsigned int **)(*((_QWORD *)a2 + 26) + 8LL), v21);
  do
  {
    result = *((unsigned int *)a2 + 11);
    if ( (_DWORD)result == 59 )
      break;
    IppFindNlClient(Ipv4Global, (unsigned int)result, v2, &v34);
    if ( !v34 )
    {
      *(_DWORD *)(v2 + 140) = -1073741250;
      result = LogEtwIcmpDrop(
                 (unsigned int)Ipv4Global,
                 1,
                 *a1,
                 a1[1],
                 8,
                 -1073741250,
                 v3,
                 *((_QWORD *)a2 + 32),
                 **(_QWORD **)(*((_QWORD *)a2 + 26) + 16LL));
      break;
    }
    IppDeliverControlToProtocol(v34, a2);
    result = *((_QWORD *)a2 + 1);
  }
  while ( result && *(_DWORD *)(result + 140) == 261 );
LABEL_13:
  v23 = *((_QWORD *)a2 + 1);
  if ( v23 )
  {
    if ( *(_DWORD *)(v23 + 140) )
    {
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v23 + 8), *((_DWORD *)a2 + 12) - v38, 0);
      result = (__int64)&v35;
      v24 = v36;
      *a2 = v35;
      v25 = v37;
      a2[1] = v24;
      v26 = v38;
      a2[2] = v25;
      v27 = v39;
      a2[3] = v26;
      v28 = v40;
      a2[4] = v27;
      v29 = v41;
      a2[5] = v28;
      v30 = v42;
      a2[6] = v29;
      v31 = v43;
      a2[7] = v30;
      v32 = v44;
      a2[8] = v31;
      v33 = v45;
      a2[9] = v32;
      a2[10] = v33;
    }
    else
    {
      result = NetioDereferenceNetBufferList(v23, 0LL);
      *((_QWORD *)a2 + 1) = 0LL;
    }
  }
  return result;
}
