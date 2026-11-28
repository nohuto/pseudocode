/*
 * XREFs of Ipv6pProcessOptions @ 0x1C0093260
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x1C0036380 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pReceiveDestinationOptions @ 0x1C0188F60 (Ipv6pReceiveDestinationOptions.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     IppDiscardReceivedPackets @ 0x1C0056630 (IppDiscardReceivedPackets.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     IppSendErrorList @ 0x1C015E210 (IppSendErrorList.c)
 */

__int64 __fastcall Ipv6pProcessOptions(__int64 a1)
{
  unsigned int v1; // ebp
  char v2; // r14
  char v4; // si
  __int64 v5; // rdi
  char v6; // r13
  unsigned __int8 *DataBuffer; // r12
  int v8; // eax
  unsigned int v9; // r15d
  unsigned int v10; // esi
  ULONG v11; // edx
  unsigned __int8 *v12; // rax
  unsigned __int8 v13; // cl
  __int64 v14; // rdx
  ULONG v15; // r14d
  char v16; // al
  unsigned int v18; // edi
  unsigned __int32 v19; // r8d
  unsigned int v20; // ecx
  unsigned int v21; // edx
  int v22; // ecx
  int v23; // ecx
  unsigned int v24; // r15d
  int v25; // ecx
  int v26; // r9d
  char v27; // [rsp+41h] [rbp-47h]
  __int16 v28; // [rsp+44h] [rbp-44h] BYREF
  _WORD Storage[2]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v30[12]; // [rsp+4Ch] [rbp-3Ch] BYREF

  v1 = 6;
  v27 = 0;
  v2 = 1;
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v6 = 0;
  v28 = 0;
  Storage[0] = 0;
  if ( *(_DWORD *)(v5 + 24) < 2u
    || (DataBuffer = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v5, 2u, &v28, 1u, 0),
        v8 = DataBuffer[1],
        v9 = 8 * v8 + 8,
        *(_DWORD *)(v5 + 24) < v9) )
  {
    v18 = 4;
    v1 = 5;
    goto LABEL_42;
  }
  v10 = 8 * v8 + 6;
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 2u);
  while ( 1 )
  {
    v11 = v10;
    if ( v10 > 2 )
      v11 = 2;
    v12 = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v5, v11, Storage, 1u, 0);
    v13 = *v12;
    if ( !*v12 )
    {
      v15 = 1;
      goto LABEL_15;
    }
    if ( v10 < 2 )
      goto LABEL_50;
    v14 = v12[1];
    if ( v10 < (unsigned __int64)(v14 + 2) )
      goto LABEL_50;
    v15 = v14 + 2;
    if ( v13 > 1u )
      break;
LABEL_15:
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, v15);
    v10 -= v15;
    if ( !v10 )
    {
      *(_DWORD *)(a1 + 48) += v9;
      *(_DWORD *)(a1 + 44) = *DataBuffer;
      return 127LL;
    }
  }
  if ( v13 == 5 )
  {
    if ( *(_DWORD *)(a1 + 44) )
      goto LABEL_17;
    if ( (_DWORD)v14 != 2 )
      goto LABEL_50;
    v16 = *(_BYTE *)(a1 + 177);
    if ( (v16 & 2) != 0 )
      goto LABEL_17;
    *(_BYTE *)(a1 + 177) = v16 | 2;
    goto LABEL_15;
  }
  if ( v13 != 0xC2 )
  {
    v22 = (v13 & 0xC0) - 64;
    if ( !v22 )
    {
      v2 = 0;
      v6 = 2;
      goto LABEL_41;
    }
    v23 = v22 - 64;
    if ( !v23 )
    {
      v27 = 1;
LABEL_39:
      v6 = 2;
LABEL_17:
      v2 = 1;
      goto LABEL_41;
    }
    if ( v23 == 64 )
      goto LABEL_39;
    goto LABEL_15;
  }
  if ( *(_DWORD *)(a1 + 44) )
    goto LABEL_17;
  if ( (_DWORD)v14 != 4 )
    goto LABEL_50;
  if ( (*(_BYTE *)(a1 + 177) & 4) != 0 )
    goto LABEL_51;
  if ( *(_WORD *)(*(_QWORD *)(a1 + 272) + 4LL) )
    goto LABEL_17;
  v19 = _byteswap_ulong(*(_DWORD *)((char *)NdisGetDataBuffer((PNET_BUFFER)v5, 6u, v30, 1u, 0) + 2));
  if ( v19 <= 0xFFFF )
    goto LABEL_37;
  *(_BYTE *)(a1 + 177) |= 4u;
  v20 = *(_DWORD *)(v5 + 24);
  v21 = v9 - v10;
  if ( v20 >= v19 - (v9 - v10) )
  {
    *(_DWORD *)(v5 + 24) = v19 - v21;
    *(_DWORD *)(v5 + 88) += v21 + v20 - v19;
    goto LABEL_15;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_479aed6240533178c3f78f6bfb7ad955_Traceguids);
  }
  v1 = 5;
LABEL_37:
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 1u);
  --v10;
LABEL_50:
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 1u);
  --v10;
LABEL_51:
  v2 = 1;
LABEL_41:
  v24 = v9 - v10;
  v4 = v27;
  *(_DWORD *)(a1 + 48) += v24;
  v18 = *(_DWORD *)(a1 + 48);
LABEL_42:
  *(_DWORD *)(a1 + 44) = 59;
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_479aed6240533178c3f78f6bfb7ad955_Traceguids);
  }
  if ( !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv6Global, v1, a1, 0LL) )
  {
    if ( v2 )
    {
      LOBYTE(v26) = 4;
      LOBYTE(v25) = 1;
      IppSendErrorList(v25, (unsigned int)&Ipv6Global, a1, v26, v6, _byteswap_ulong(v18), v4);
    }
  }
  return v1;
}
