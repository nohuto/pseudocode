/*
 * XREFs of Ipv6pProcessOptions @ 0x1C00B9F28
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x1C0039CF0 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pReceiveDestinationOptions @ 0x1C01AB9C0 (Ipv6pReceiveDestinationOptions.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C006AED0 (NetioAdvanceNetBuffer.c)
 *     IppDiscardReceivedPackets @ 0x1C0079F84 (IppDiscardReceivedPackets.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     IppSendErrorList @ 0x1C0188B90 (IppSendErrorList.c)
 */

__int64 __fastcall Ipv6pProcessOptions(__int64 a1)
{
  char v2; // bp
  unsigned int v3; // r14d
  char v4; // si
  __int64 v5; // rbx
  char v6; // r12
  unsigned __int8 *DataBuffer; // rax
  unsigned int v8; // edx
  unsigned __int8 *v9; // r13
  unsigned int v10; // r15d
  unsigned int v11; // esi
  unsigned int v12; // ecx
  ULONG v13; // edx
  unsigned __int8 *v14; // rax
  unsigned __int8 v15; // cl
  __int64 v16; // rdx
  ULONG v17; // ebp
  char v18; // al
  ULONG v19; // ecx
  unsigned int v21; // ebx
  unsigned __int32 v22; // r8d
  unsigned int v23; // ecx
  unsigned int v24; // edx
  int v25; // ecx
  int v26; // ecx
  unsigned int v27; // r15d
  int v28; // ecx
  int v29; // r9d
  char v30; // [rsp+41h] [rbp-47h]
  __int16 v31; // [rsp+44h] [rbp-44h] BYREF
  _WORD Storage[2]; // [rsp+48h] [rbp-40h] BYREF
  int v33; // [rsp+4Ch] [rbp-3Ch] BYREF
  __int16 v34; // [rsp+50h] [rbp-38h]

  v2 = 1;
  v3 = 6;
  v4 = 0;
  v30 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v6 = 0;
  v31 = 0;
  v33 = 0;
  v34 = 0;
  Storage[0] = 0;
  if ( *(_DWORD *)(v5 + 24) < 2u
    || (DataBuffer = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v5, 2u, &v31, 1u, 0),
        v8 = *(_DWORD *)(v5 + 24),
        v9 = DataBuffer,
        v10 = 8 * DataBuffer[1] + 8,
        v8 < v10) )
  {
    v21 = 4;
    v3 = 5;
    goto LABEL_44;
  }
  v11 = 8 * DataBuffer[1] + 6;
  v12 = *(_DWORD *)(v5 + 16) + 2;
  if ( v12 >= *(_DWORD *)(*(_QWORD *)(v5 + 8) + 40LL) )
  {
    NdisAdvanceNetBufferDataStart((PNET_BUFFER)v5, 2u, 0, 0LL);
  }
  else
  {
    *(_DWORD *)(v5 + 16) = v12;
    *(_DWORD *)(v5 + 24) = v8 - 2;
    *(_DWORD *)(v5 + 40) += 2;
  }
  while ( 1 )
  {
    v13 = v11;
    if ( v11 > 2 )
      v13 = 2;
    v14 = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v5, v13, Storage, 1u, 0);
    v15 = *v14;
    if ( !*v14 )
    {
      v17 = 1;
      goto LABEL_16;
    }
    if ( v11 < 2 )
      goto LABEL_39;
    v16 = v14[1];
    if ( v11 < (unsigned __int64)(v16 + 2) )
      goto LABEL_39;
    v17 = v16 + 2;
    if ( v15 > 1u )
      break;
LABEL_16:
    v19 = v17 + *(_DWORD *)(v5 + 16);
    if ( v19 >= *(_DWORD *)(*(_QWORD *)(v5 + 8) + 40LL) )
    {
      NdisAdvanceNetBufferDataStart((PNET_BUFFER)v5, v17, 0, 0LL);
    }
    else
    {
      *(_DWORD *)(v5 + 40) += v17;
      *(_DWORD *)(v5 + 24) -= v17;
      *(_DWORD *)(v5 + 16) = v19;
    }
    v11 -= v17;
    if ( !v11 )
    {
      *(_DWORD *)(a1 + 48) += v10;
      *(_DWORD *)(a1 + 44) = *v9;
      return 127LL;
    }
  }
  if ( v15 == 5 )
  {
    if ( *(_DWORD *)(a1 + 44) )
      goto LABEL_20;
    if ( (_DWORD)v16 != 2 )
      goto LABEL_39;
    v18 = *(_BYTE *)(a1 + 177);
    if ( (v18 & 2) != 0 )
      goto LABEL_20;
    *(_BYTE *)(a1 + 177) = v18 | 2;
    goto LABEL_16;
  }
  if ( v15 == 0xC2 )
  {
    if ( *(_DWORD *)(a1 + 44) )
      goto LABEL_20;
    if ( (_DWORD)v16 != 4 )
      goto LABEL_39;
    if ( (*(_BYTE *)(a1 + 177) & 4) != 0 || *(_WORD *)(*(_QWORD *)(a1 + 272) + 4LL) )
      goto LABEL_20;
    v22 = _byteswap_ulong(*(_DWORD *)((char *)NdisGetDataBuffer((PNET_BUFFER)v5, 6u, &v33, 1u, 0) + 2));
    if ( v22 <= 0xFFFF )
      goto LABEL_38;
    *(_BYTE *)(a1 + 177) |= 4u;
    v23 = *(_DWORD *)(v5 + 24);
    v24 = v10 - v11;
    if ( v23 < v22 - (v10 - v11) )
    {
      v3 = 5;
LABEL_38:
      NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 1u);
      --v11;
LABEL_39:
      NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 1u);
      --v11;
LABEL_20:
      v2 = 1;
      goto LABEL_43;
    }
    *(_DWORD *)(v5 + 24) = v22 - v24;
    *(_DWORD *)(v5 + 88) += v24 + v23 - v22;
    goto LABEL_16;
  }
  v25 = (v15 & 0xC0) - 64;
  if ( v25 )
  {
    v26 = v25 - 64;
    if ( !v26 )
    {
      v30 = 1;
LABEL_41:
      v6 = 2;
      goto LABEL_20;
    }
    if ( v26 == 64 )
      goto LABEL_41;
    goto LABEL_16;
  }
  v2 = 0;
  v6 = 2;
LABEL_43:
  v27 = v10 - v11;
  v4 = v30;
  *(_DWORD *)(a1 + 48) += v27;
  v21 = *(_DWORD *)(a1 + 48);
LABEL_44:
  *(_DWORD *)(a1 + 44) = 59;
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
  if ( !(unsigned int)IppDiscardReceivedPackets((__int64)Ipv6Global, v3, a1, 0LL) && v2 )
  {
    LOBYTE(v29) = 4;
    LOBYTE(v28) = 1;
    IppSendErrorList(v28, (unsigned int)Ipv6Global, a1, v29, v6, _byteswap_ulong(v21), v4);
  }
  return v3;
}
