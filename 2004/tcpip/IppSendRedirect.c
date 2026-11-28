/*
 * XREFs of IppSendRedirect @ 0x1C016D04C
 * Callers:
 *     IppForwardPackets @ 0x1C007FD28 (IppForwardPackets.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     IppRateLimitIcmp @ 0x1C00569EC (IppRateLimitIcmp.c)
 *     IppDereferenceNeighbor @ 0x1C0058340 (IppDereferenceNeighbor.c)
 *     IppRouteToDestinationInternal @ 0x1C00999E4 (IppRouteToDestinationInternal.c)
 *     IppDereferenceRoute @ 0x1C009A2BC (IppDereferenceRoute.c)
 *     memcmp @ 0x1C009FE00 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     IppGetNeighborFromPath @ 0x1C0157EC8 (IppGetNeighborFromPath.c)
 *     McTemplateK0qqbr1_EtwWriteTransfer @ 0x1C016D330 (McTemplateK0qqbr1_EtwWriteTransfer.c)
 */

__int64 __fastcall IppSendRedirect(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // r15
  _DWORD *v6; // rbx
  __int64 v7; // r14
  size_t v8; // r12
  __int64 result; // rax
  int v10; // edx
  int v11; // r8d
  __int64 NeighborFromPath; // rax
  __int64 v13; // rdi
  unsigned int v14; // ebx
  __int64 *v15; // rdx
  bool v16; // zf
  __int64 *v17; // rbx
  _DWORD *v18; // rcx
  unsigned int v19; // edx
  __int64 v20; // rax
  _DWORD *v21; // rcx
  void *v22; // rcx
  int v23; // [rsp+20h] [rbp-38h]
  __int64 *v24; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  v24 = 0LL;
  v6 = *(_DWORD **)(v2 + 8);
  v7 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  result = IppRouteToDestinationInternal(*(_QWORD *)v6, *(_QWORD *)(a1 + 256), (__int64)v6, 0LL, (__int64)&v24);
  if ( (int)result >= 0 )
  {
    if ( (char *)v7 == Ipv6Global && IppRateLimitIcmp((__int64)v24) )
    {
      if ( dword_1C01FECA4 == 1 && (byte_1C0206D4D & 8) != 0 )
        McTemplateK0qqbr1_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          v10,
          v11,
          v6[2],
          v23,
          *(_QWORD *)(a1 + 256));
    }
    else
    {
      NeighborFromPath = IppGetNeighborFromPath(v24);
      v13 = NeighborFromPath;
      if ( NeighborFromPath )
      {
        if ( !memcmp((const void *)(NeighborFromPath + 136), *(const void **)(a1 + 256), v8)
          && *(_QWORD *)(v13 + 16) == *(_QWORD *)(a2 + 16) )
        {
          v14 = *(_DWORD *)(a1 + 48);
          NetioRetreatNetBufferList(v4, v14, 0LL);
          *(_DWORD *)(a1 + 48) = 0;
          (*(void (__fastcall **)(__int64, __int64))(v7 + 280))(a1, a2);
          NetioAdvanceNetBufferList(v4, v14);
          *(_DWORD *)(a1 + 48) = v14;
        }
        IppDereferenceNeighbor(v13);
      }
    }
    v15 = v24;
    v16 = *((_DWORD *)v24 + 20) == 0;
    *((_DWORD *)v24 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v16 )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v15 + 20, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v17 = v24;
      v18 = (_DWORD *)v24[20];
      if ( v18 )
      {
        v19 = *((_DWORD *)v24 + 38);
        if ( v19 )
        {
          v20 = v24[20];
          if ( !*((_BYTE *)v24 + 72) && !v18[29] && v19 > v18[30] )
          {
            --v18[33];
            v20 = v17[20];
          }
          --*(_DWORD *)(v20 + 124);
          v18 = (_DWORD *)v17[20];
        }
        IppDereferenceRoute((__int64)v18);
        v17[20] = 0LL;
      }
      v21 = (_DWORD *)v17[21];
      if ( v21 )
      {
        if ( *v21 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v21);
        }
        else if ( *v21 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v21);
        }
        v17[21] = 0LL;
      }
      if ( *v17 )
        IppDereferenceLocalAddress(*v17);
      v22 = (void *)v17[22];
      if ( v22 )
        ExFreePoolWithTag(v22, 0x676E7049u);
      return FsbFree(v17);
    }
  }
  return result;
}
