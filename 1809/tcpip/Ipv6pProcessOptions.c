/*
 * XREFs of Ipv6pProcessOptions @ 0x1C00C7FC8
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x1C008C760 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pReceiveDestinationOptions @ 0x1C01A8C60 (Ipv6pReceiveDestinationOptions.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     IppSendError @ 0x1C006F17C (IppSendError.c)
 *     IppDiscardReceivedPackets @ 0x1C007A9C0 (IppDiscardReceivedPackets.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 */

__int64 __fastcall Ipv6pProcessOptions(__int64 a1)
{
  unsigned int v1; // r14d
  char v2; // si
  char v4; // bp
  __int64 v5; // rbx
  unsigned __int8 v6; // r13
  unsigned __int8 *DataBuffer; // rax
  unsigned int v8; // edx
  unsigned __int8 *v9; // r12
  unsigned int v10; // r15d
  unsigned int v11; // ebp
  unsigned int v12; // ecx
  ULONG v13; // edx
  unsigned __int8 *v14; // rax
  unsigned __int8 v15; // cl
  __int64 v16; // rdx
  ULONG v17; // esi
  char v18; // al
  ULONG v19; // ecx
  unsigned int v21; // ebx
  unsigned __int32 v22; // r8d
  unsigned int v23; // ecx
  unsigned int v24; // edx
  int v25; // ecx
  int v26; // ecx
  unsigned int v27; // r15d
  char v28; // [rsp+41h] [rbp-47h]
  __int16 v29; // [rsp+44h] [rbp-44h] BYREF
  _WORD Storage[2]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v31[12]; // [rsp+4Ch] [rbp-3Ch] BYREF

  v1 = 6;
  v28 = 0;
  v2 = 1;
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v6 = 0;
  v29 = 0;
  Storage[0] = 0;
  if ( *(_DWORD *)(v5 + 24) < 2u
    || (DataBuffer = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v5, 2u, &v29, 1u, 0),
        v8 = *(_DWORD *)(v5 + 24),
        v9 = DataBuffer,
        v10 = 8 * DataBuffer[1] + 8,
        v8 < v10) )
  {
    v1 = 5;
    v21 = 4;
    goto LABEL_47;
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
      goto LABEL_55;
    v16 = v14[1];
    if ( v11 < (unsigned __int64)(v16 + 2) )
      goto LABEL_55;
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
      goto LABEL_55;
    v18 = *(_BYTE *)(a1 + 177);
    if ( (v18 & 2) != 0 )
      goto LABEL_20;
    *(_BYTE *)(a1 + 177) = v18 | 2;
    goto LABEL_16;
  }
  if ( v15 != 0xC2 )
  {
    v25 = (v15 & 0xC0) - 64;
    if ( !v25 )
    {
      v2 = 0;
      v6 = 2;
      goto LABEL_46;
    }
    v26 = v25 - 64;
    if ( !v26 )
    {
      v28 = 1;
LABEL_44:
      v6 = 2;
LABEL_20:
      v2 = 1;
      goto LABEL_46;
    }
    if ( v26 == 64 )
      goto LABEL_44;
    goto LABEL_16;
  }
  if ( *(_DWORD *)(a1 + 44) )
    goto LABEL_20;
  if ( (_DWORD)v16 != 4 )
    goto LABEL_55;
  if ( (*(_BYTE *)(a1 + 177) & 4) != 0 )
    goto LABEL_56;
  if ( *(_WORD *)(*(_QWORD *)(a1 + 272) + 4LL) )
    goto LABEL_20;
  v22 = _byteswap_ulong(*(_DWORD *)((char *)NdisGetDataBuffer((PNET_BUFFER)v5, 6u, v31, 1u, 0) + 2));
  if ( v22 <= 0xFFFF )
    goto LABEL_42;
  *(_BYTE *)(a1 + 177) |= 4u;
  v23 = *(_DWORD *)(v5 + 24);
  v24 = v10 - v11;
  if ( v23 >= v22 - (v10 - v11) )
  {
    *(_DWORD *)(v5 + 24) = v22 - v24;
    *(_DWORD *)(v5 + 88) += v24 + v23 - v22;
    goto LABEL_16;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_479aed6240533178c3f78f6bfb7ad955_Traceguids);
  }
  v1 = 5;
LABEL_42:
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 1u);
  --v11;
LABEL_55:
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 1u);
  --v11;
LABEL_56:
  v2 = 1;
LABEL_46:
  v27 = v10 - v11;
  v4 = v28;
  *(_DWORD *)(a1 + 48) += v27;
  v21 = *(_DWORD *)(a1 + 48);
LABEL_47:
  *(_DWORD *)(a1 + 44) = 59;
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_479aed6240533178c3f78f6bfb7ad955_Traceguids);
  }
  if ( !(unsigned int)IppDiscardReceivedPackets((__int64)Ipv6Global, v1, a1, 0LL) && v2 )
    IppSendError(1, (__int64)Ipv6Global, a1, 4u, v6, _byteswap_ulong(v21), v4);
  return v1;
}
