/*
 * XREFs of Ipv6pProcessOptions @ 0x1C019576C
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x1C0079430 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pReceiveDestinationOptions @ 0x1C0198CD0 (Ipv6pReceiveDestinationOptions.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002DF20 (NetioAdvanceNetBuffer.c)
 *     IppDiscardReceivedPackets @ 0x1C0077194 (IppDiscardReceivedPackets.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     IppSendErrorList @ 0x1C0167CFC (IppSendErrorList.c)
 */

__int64 __fastcall Ipv6pProcessOptions(__int64 a1)
{
  unsigned int v1; // ebp
  char v3; // r15
  char v4; // si
  __int64 v5; // rdi
  unsigned __int8 v6; // r12
  unsigned int v7; // edi
  unsigned __int8 *DataBuffer; // r13
  int v9; // eax
  unsigned int v10; // r14d
  unsigned int v11; // esi
  ULONG v12; // edx
  unsigned __int8 *v13; // rax
  unsigned __int8 v14; // cl
  ULONG v15; // r15d
  __int64 v16; // rdx
  unsigned __int32 v17; // r8d
  unsigned int v18; // ecx
  unsigned int v19; // edx
  int v20; // ecx
  int v21; // ecx
  char v22; // al
  unsigned int v24; // r14d
  char v25; // [rsp+41h] [rbp-47h]
  __int16 Storage; // [rsp+44h] [rbp-44h] BYREF
  _WORD v27[2]; // [rsp+48h] [rbp-40h] BYREF
  int v28; // [rsp+4Ch] [rbp-3Ch] BYREF
  __int16 v29; // [rsp+50h] [rbp-38h]

  v1 = 6;
  v3 = 1;
  v4 = 0;
  v25 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v6 = 0;
  Storage = 0;
  v28 = 0;
  v29 = 0;
  v27[0] = 0;
  if ( *(_DWORD *)(v5 + 24) < 2u
    || (DataBuffer = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v5, 2u, &Storage, 1u, 0),
        v9 = DataBuffer[1],
        v10 = 8 * v9 + 8,
        *(_DWORD *)(v5 + 24) < v10) )
  {
    v1 = 5;
    v7 = 4;
    goto LABEL_36;
  }
  v11 = 8 * v9 + 6;
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 2u);
  while ( 1 )
  {
    v12 = v11;
    if ( v11 > 2 )
      v12 = 2;
    v13 = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v5, v12, v27, 1u, 0);
    v14 = *v13;
    if ( !*v13 )
    {
      v15 = 1;
      goto LABEL_29;
    }
    if ( v11 < 2 )
      goto LABEL_33;
    v16 = v13[1];
    if ( v11 < (unsigned __int64)(v16 + 2) )
      goto LABEL_33;
    v15 = v16 + 2;
    if ( v14 > 1u )
      break;
LABEL_29:
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, v15);
    v11 -= v15;
    if ( !v11 )
    {
      *(_DWORD *)(a1 + 48) += v10;
      *(_DWORD *)(a1 + 44) = *DataBuffer;
      return 127LL;
    }
  }
  if ( v14 == 5 )
  {
    if ( *(_DWORD *)(a1 + 44) )
      goto LABEL_34;
    if ( (_DWORD)v16 != 2 )
      goto LABEL_33;
    v22 = *(_BYTE *)(a1 + 177);
    if ( (v22 & 2) != 0 )
      goto LABEL_34;
    *(_BYTE *)(a1 + 177) = v22 | 2;
    goto LABEL_29;
  }
  if ( v14 == 0xC2 )
  {
    if ( *(_DWORD *)(a1 + 44) )
      goto LABEL_34;
    if ( (_DWORD)v16 != 4 )
      goto LABEL_33;
    if ( (*(_BYTE *)(a1 + 177) & 4) != 0 || *(_WORD *)(*(_QWORD *)(a1 + 272) + 4LL) )
      goto LABEL_34;
    v17 = _byteswap_ulong(*(_DWORD *)((char *)NdisGetDataBuffer((PNET_BUFFER)v5, 6u, &v28, 1u, 0) + 2));
    if ( v17 <= 0xFFFF )
      goto LABEL_32;
    *(_BYTE *)(a1 + 177) |= 4u;
    v18 = *(_DWORD *)(v5 + 24);
    v19 = v10 - v11;
    if ( v18 < v17 - (v10 - v11) )
    {
      v1 = 5;
LABEL_32:
      NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 1u);
      --v11;
LABEL_33:
      NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 1u);
      --v11;
LABEL_34:
      v3 = 1;
      goto LABEL_35;
    }
    *(_DWORD *)(v5 + 88) += v19 + v18 - v17;
    *(_DWORD *)(v5 + 24) = v17 - v19;
    goto LABEL_29;
  }
  v20 = (v14 & 0xC0) - 64;
  if ( v20 )
  {
    v21 = v20 - 64;
    if ( !v21 )
    {
      v25 = 1;
LABEL_41:
      v6 = 2;
      goto LABEL_34;
    }
    if ( v21 == 64 )
      goto LABEL_41;
    goto LABEL_29;
  }
  v3 = 0;
  v6 = 2;
LABEL_35:
  v24 = v10 - v11;
  v4 = v25;
  *(_DWORD *)(a1 + 48) += v24;
  v7 = *(_DWORD *)(a1 + 48);
LABEL_36:
  *(_DWORD *)(a1 + 44) = 59;
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
  if ( !(unsigned int)IppDiscardReceivedPackets((__int64)Ipv6Global, v1, a1, 0LL) )
  {
    if ( v3 )
      IppSendErrorList(1, (__int64)Ipv6Global, (_QWORD *)a1, 4u, v6, _byteswap_ulong(v7), v4);
  }
  return v1;
}
