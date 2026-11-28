/*
 * XREFs of Ipv6pHandleNeighborAdvertisement @ 0x1C00123CC
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0015B50 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppHandleNeighborAdvertisement @ 0x1C0012698 (IppHandleNeighborAdvertisement.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall Ipv6pHandleNeighborAdvertisement(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v4; // r9
  PVOID v6; // r12
  __int64 v7; // r13
  struct _NET_BUFFER *v8; // rbx
  _BYTE *v9; // r14
  __int64 v10; // rax
  __int64 result; // rax
  unsigned __int16 v12; // si
  char *DataBuffer; // rax
  ULONG CurrentMdlOffset; // ecx
  ULONG v15; // ecx
  unsigned int DataLength; // edx
  unsigned int v17; // eax
  unsigned int v18; // eax
  __int64 v19; // r9
  _BYTE *v20; // rax
  unsigned __int16 v21; // r14
  ULONG v22; // edi
  unsigned int v23; // ecx
  ULONG v24; // edx
  unsigned __int8 v25; // [rsp+30h] [rbp-98h]
  __int16 Storage; // [rsp+34h] [rbp-94h] BYREF
  _BYTE *v27; // [rsp+38h] [rbp-90h]
  char *v28; // [rsp+40h] [rbp-88h]
  __int64 v29; // [rsp+48h] [rbp-80h]
  _BYTE v30[24]; // [rsp+50h] [rbp-78h] BYREF
  char v31[32]; // [rsp+68h] [rbp-60h] BYREF

  v2 = a2[26];
  v4 = a2[1];
  v29 = a2[27];
  v6 = 0LL;
  v7 = *(_QWORD *)(v29 + 8);
  v8 = *(struct _NET_BUFFER **)(v4 + 8);
  v9 = **(_BYTE ***)(v2 + 16);
  memset(v30, 0, sizeof(v30));
  v10 = *(_QWORD *)(v7 + 40);
  v27 = v9;
  v25 = *(_BYTE *)(v10 + 10);
  result = a2[34];
  if ( *(_BYTE *)(result + 7) != 0xFF || *(_BYTE *)(a1 + 1) || (v12 = 24, v8->DataLength < 0x18) )
  {
    *(_DWORD *)(v4 + 140) = -1073741285;
  }
  else
  {
    DataBuffer = (char *)NdisGetDataBuffer(v8, 0x18u, v30, 1u, 0);
    CurrentMdlOffset = v8->CurrentMdlOffset;
    v28 = DataBuffer;
    v15 = CurrentMdlOffset + 24;
    if ( v15 >= *(_DWORD *)(v8->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v8, 0x18u, 0, 0LL);
    }
    else
    {
      v8->DataOffset += 24;
      v8->DataLength -= 24;
      v8->CurrentMdlOffset = v15;
    }
    while ( 1 )
    {
      DataLength = v8->DataLength;
      Storage = 0;
      if ( DataLength < 2 )
        break;
      v20 = NdisGetDataBuffer(v8, 2u, &Storage, 1u, 0);
      DataLength = v8->DataLength;
      v21 = 8 * (unsigned __int8)v20[1];
      if ( !v21 )
        break;
      v22 = v21;
      if ( v21 > DataLength )
        break;
      if ( *v20 == 2 && (*(_DWORD *)(*(_QWORD *)(v7 + 40) + 36LL) & 0x210) == 0x10 )
      {
        if ( v21 != v25 + 2LL )
          break;
        v23 = v8->CurrentMdlOffset + 2;
        if ( v23 >= *(_DWORD *)(v8->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v8, 2u, 0, 0LL);
        }
        else
        {
          v8->DataOffset += 2;
          v8->DataLength = DataLength - 2;
          v8->CurrentMdlOffset = v23;
        }
        v12 += 2;
        v21 -= 2;
        v22 = v21;
        v6 = NdisGetDataBuffer(v8, v21, v31, 1u, 0);
      }
      if ( v22 )
      {
        v24 = v22 + v8->CurrentMdlOffset;
        if ( v24 < *(_DWORD *)(v8->Link.Region + 40) )
        {
          v8->DataOffset += v22;
          v8->DataLength -= v22;
          v8->CurrentMdlOffset = v24;
        }
        else
        {
          NdisAdvanceNetBufferDataStart(v8, v22, 0, 0LL);
        }
      }
      v12 += v21;
    }
    v17 = v8->CurrentMdlOffset;
    if ( v17 >= v12 )
    {
      v8->DataOffset -= v12;
      v8->CurrentMdlOffset = v17 - v12;
      v18 = DataLength + v12;
      v8->DataLength = v18;
    }
    else
    {
      NdisRetreatNetBufferDataStart(v8, v12, 0, NetioAllocateMdl);
      v18 = v8->DataLength;
    }
    if ( v18 == v12 )
    {
      v19 = *(unsigned int *)(a1 + 4);
      if ( *v27 != 0xFF || (v19 & 0x40) == 0 )
      {
        IppHandleNeighborAdvertisement(v29, v6, v28 + 8, v19);
        result = a2[1];
        *(_DWORD *)(result + 140) = 0;
        return result;
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
    {
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
    result = a2[1];
    *(_DWORD *)(result + 140) = -1073741285;
  }
  return result;
}
