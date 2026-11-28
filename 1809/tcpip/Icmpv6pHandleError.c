/*
 * XREFs of Icmpv6pHandleError @ 0x1C0068DF4
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C006A0F0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 *     IppGetExternalScopeId @ 0x1C00690F8 (IppGetExternalScopeId.c)
 *     IppDeliverControlToProtocol @ 0x1C0099D54 (IppDeliverControlToProtocol.c)
 *     IppFindNlClient @ 0x1C009AA24 (IppFindNlClient.c)
 *     LogEtwIcmpDrop @ 0x1C00DFADC (LogEtwIcmpDrop.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01A8660 (Ipv6pUpdatePathMtu.c)
 */

__int128 *__fastcall Icmpv6pHandleError(unsigned __int8 *a1, __int128 *a2)
{
  __int64 v2; // rbp
  struct _NET_BUFFER *v5; // rdi
  int *v6; // rax
  int v7; // r14d
  PMDL CurrentMdl; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  unsigned int v18; // ecx
  char *DataBuffer; // r15
  unsigned int v20; // edx
  unsigned __int8 v21; // al
  __int128 *result; // rax
  unsigned int v23; // ecx
  __int64 v24; // rcx
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int64 v35; // [rsp+50h] [rbp-108h] BYREF
  __int128 v36; // [rsp+60h] [rbp-F8h] BYREF
  __int128 v37; // [rsp+70h] [rbp-E8h]
  __int128 v38; // [rsp+80h] [rbp-D8h]
  __int128 v39; // [rsp+90h] [rbp-C8h]
  __int128 v40; // [rsp+A0h] [rbp-B8h]
  __int128 v41; // [rsp+B0h] [rbp-A8h]
  __int128 v42; // [rsp+C0h] [rbp-98h]
  __int128 v43; // [rsp+D0h] [rbp-88h]
  __int128 v44; // [rsp+E0h] [rbp-78h]
  __int128 v45; // [rsp+F0h] [rbp-68h]
  __int128 v46; // [rsp+100h] [rbp-58h]
  _BYTE Storage[40]; // [rsp+110h] [rbp-48h] BYREF

  v2 = *((_QWORD *)a2 + 1);
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  memset(Storage, 0, sizeof(Storage));
  v6 = (int *)*((_QWORD *)a2 + 24);
  v7 = 0;
  v35 = 0LL;
  if ( v6 )
    v7 = *v6;
  *((_BYTE *)a2 + 16) |= 0x10u;
  *((_BYTE *)a2 + 176) |= 1u;
  *(_DWORD *)(v2 + 140) = 0;
  CurrentMdl = v5->CurrentMdl;
  v9 = a2[1];
  v36 = *a2;
  v10 = a2[2];
  v37 = v9;
  v11 = a2[3];
  v38 = v10;
  v12 = a2[4];
  v39 = v11;
  v13 = a2[5];
  v40 = v12;
  v14 = a2[6];
  v41 = v13;
  v15 = a2[8];
  v42 = v14;
  v43 = a2[7];
  v16 = a2[9];
  v44 = v15;
  v17 = a2[10];
  v45 = v16;
  v46 = v17;
  v18 = v5->CurrentMdlOffset + 8;
  if ( v18 >= CurrentMdl->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v5, 8u, 0, 0LL);
  }
  else
  {
    v5->DataOffset += 8;
    v5->DataLength -= 8;
    v5->CurrentMdlOffset = v18;
  }
  *((_DWORD *)a2 + 12) += 8;
  if ( v5->DataLength < 0x28 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    result = (__int128 *)LogEtwIcmpDrop(
                           (unsigned int)&Ipv6Global,
                           1,
                           *a1,
                           a1[1],
                           6,
                           -1073741250,
                           v7,
                           *((_QWORD *)a2 + 32),
                           **(_QWORD **)(*((_QWORD *)a2 + 26) + 16LL));
  }
  else
  {
    DataBuffer = (char *)NdisGetDataBuffer(v5, 0x28u, Storage, 2u, 0);
    v20 = v5->CurrentMdlOffset + 40;
    if ( v20 >= *(_DWORD *)(v5->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v5, 0x28u, 0, 0LL);
    }
    else
    {
      v5->DataOffset += 40;
      v5->DataLength -= 40;
      v5->CurrentMdlOffset = v20;
    }
    *((_DWORD *)a2 + 12) += 40;
    v21 = *a1;
    if ( *a1 == 2 )
    {
      Ipv6pUpdatePathMtu(*((_QWORD *)a2 + 26), a1, DataBuffer);
      v21 = *a1;
    }
    *((_BYTE *)a2 + 152) = v21;
    *((_BYTE *)a2 + 153) = a1[1];
    *((_DWORD *)a2 + 39) = *((_DWORD *)a1 + 1);
    *((_QWORD *)a2 + 1) = v2;
    *((_QWORD *)a2 + 3) = DataBuffer + 24;
    *((_DWORD *)a2 + 5) = IppGetExternalScopeId(*(_QWORD *)(*((_QWORD *)a2 + 26) + 8LL));
    *((_QWORD *)a2 + 4) = *((_QWORD *)a2 + 26);
    *((_DWORD *)a2 + 11) = (unsigned __int8)DataBuffer[6];
    *((_QWORD *)a2 + 20) = *((_QWORD *)a2 + 32);
    result = (__int128 *)IppGetExternalScopeId(*(_QWORD *)(*((_QWORD *)a2 + 26) + 8LL));
    v23 = *((_DWORD *)a2 + 11);
    *((_DWORD *)a2 + 42) = (_DWORD)result;
    if ( v23 != 59 )
    {
      result = (__int128 *)*((_QWORD *)a2 + 1);
      while ( 1 )
      {
        IppFindNlClient(&Ipv6Global, v23, result, &v35);
        if ( !v35 )
          break;
        IppDeliverControlToProtocol(v35, a2);
        result = (__int128 *)*((_QWORD *)a2 + 1);
        if ( result )
        {
          if ( *((_DWORD *)result + 35) == 261 )
          {
            v23 = *((_DWORD *)a2 + 11);
            if ( v23 != 59 )
              continue;
          }
        }
        goto LABEL_15;
      }
      *(_DWORD *)(v2 + 140) = -1073741250;
      result = (__int128 *)LogEtwIcmpDrop(
                             (unsigned int)&Ipv6Global,
                             1,
                             *a1,
                             a1[1],
                             8,
                             -1073741250,
                             v7,
                             *((_QWORD *)a2 + 32),
                             **(_QWORD **)(*((_QWORD *)a2 + 26) + 16LL));
    }
  }
LABEL_15:
  v24 = *((_QWORD *)a2 + 1);
  if ( v24 )
  {
    if ( *(_DWORD *)(v24 + 140) )
    {
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v24 + 8), *((_DWORD *)a2 + 12) - v39, 0);
      result = &v36;
      v25 = v37;
      *a2 = v36;
      v26 = v38;
      a2[1] = v25;
      v27 = v39;
      a2[2] = v26;
      v28 = v40;
      a2[3] = v27;
      v29 = v41;
      a2[4] = v28;
      v30 = v42;
      a2[5] = v29;
      v31 = v43;
      a2[6] = v30;
      v32 = v44;
      a2[7] = v31;
      v33 = v45;
      a2[8] = v32;
      v34 = v46;
      a2[9] = v33;
      a2[10] = v34;
    }
    else
    {
      result = (__int128 *)NetioDereferenceNetBufferList(v24, 0LL);
      *((_QWORD *)a2 + 1) = 0LL;
    }
  }
  return result;
}
