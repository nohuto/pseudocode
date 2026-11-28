/*
 * XREFs of Ipv6pHandleMldQuery @ 0x1C018B0A4
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0035420 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0031388 (IppProcessMulticastDiscoveryQuery.c)
 *     Ipv6AddressScope @ 0x1C003A360 (Ipv6AddressScope.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 */

void __fastcall Ipv6pHandleMldQuery(__int64 a1)
{
  __int64 v1; // rsi
  void *v2; // r14
  __int64 v4; // rax
  __int64 v5; // rdi
  struct _NET_BUFFER *v6; // rbp
  unsigned int DataLength; // r8d
  __int64 v8; // rcx
  __int64 v9; // r13
  _WORD *v10; // rax
  int v11; // r12d
  int v12; // edi
  unsigned __int64 v13; // r13
  int v14; // r15d
  _WORD *DataBuffer; // rax
  _WORD *v16; // rdx
  ULONG v17; // edi
  unsigned __int16 v18; // ax
  int v19; // eax
  PVOID v20; // rsi
  PVOID PoolWithTag; // rax
  int v22; // eax
  __int64 v23; // [rsp+30h] [rbp-58h]
  _BYTE Storage[24]; // [rsp+38h] [rbp-50h] BYREF
  int v25; // [rsp+50h] [rbp-38h]

  v1 = 0LL;
  v2 = 0LL;
  memset(Storage, 0, sizeof(Storage));
  v25 = 0;
  if ( (*(_BYTE *)(a1 + 177) & 2) == 0 || *(_BYTE *)(*(_QWORD *)(a1 + 272) + 7LL) != 1 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    goto LABEL_3;
  }
  v5 = *(_QWORD *)(a1 + 8);
  if ( (unsigned int)Ipv6AddressScope(*(__m128i **)(a1 + 24)) != 2 )
  {
    *(_DWORD *)(v5 + 140) = -1073741285;
    return;
  }
  v6 = *(struct _NET_BUFFER **)(v5 + 8);
  DataLength = v6->DataLength;
  if ( DataLength != 24 && DataLength < 0x1C )
  {
    v8 = v5;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_561634dc2a9a3df550c76d3b16df3b40_Traceguids,
        DataLength);
      v8 = *(_QWORD *)(a1 + 8);
    }
    *(_DWORD *)(v8 + 140) = -1073741285;
    return;
  }
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL);
  v23 = v9;
  if ( DataLength != 24 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_561634dc2a9a3df550c76d3b16df3b40_Traceguids);
    }
    DataBuffer = NdisGetDataBuffer(v6, 0x1Cu, Storage, 2u, 0);
    v16 = DataBuffer;
    v11 = (unsigned __int16)__ROR2__(DataBuffer[13], 8);
    v17 = 16 * v11 + 28;
    if ( v6->DataLength >= v17 )
    {
      v18 = DataBuffer[2];
      if ( (v18 & 0x80u) != 0 )
        v14 = ((((v18 & 0xF) << 8) + HIBYTE(v18)) | 0x1000) << (((v18 >> 4) & 7) + 3);
      else
        v14 = (unsigned __int16)__ROR2__(v18, 8);
      v19 = v16[12] & 7;
      if ( (v16[12] & 7) == 0 )
        v19 = 2;
      *(_DWORD *)(v9 + 768) = v19;
      v13 = (unsigned __int64)(v16 + 4);
      if ( v11 )
      {
        v20 = NdisGetDataBuffer(v6, v17, 0LL, 1u, 0);
        if ( !v20 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v17, 0x66623649u);
          v2 = PoolWithTag;
          if ( !PoolWithTag )
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741670;
            return;
          }
          v20 = NdisGetDataBuffer(v6, v17, PoolWithTag, 1u, 0);
        }
        v1 = (__int64)v20 + 28;
      }
      v12 = 3;
      goto LABEL_38;
    }
    v4 = *(_QWORD *)(a1 + 8);
LABEL_3:
    *(_DWORD *)(v4 + 140) = -1073741285;
    return;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_561634dc2a9a3df550c76d3b16df3b40_Traceguids);
  }
  v10 = NdisGetDataBuffer(v6, 0x18u, Storage, 2u, 0);
  v11 = 0;
  v12 = 2;
  v13 = (unsigned __int64)(v10 + 4);
  v14 = (unsigned __int16)__ROR2__(v10[2], 8);
LABEL_38:
  v22 = memcmp((const void *)v13, &in6addr_any, 0x10uLL);
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = IppProcessMulticastDiscoveryQuery(
                                               v23,
                                               v12,
                                               v13 & -(__int64)(v22 != 0),
                                               v11,
                                               v1,
                                               v14);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
}
