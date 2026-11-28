/*
 * XREFs of IppSendRedirect @ 0x1C018C148
 * Callers:
 *     IppForwardPackets @ 0x1C0075EC8 (IppForwardPackets.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     IppCleanupPathForReuse @ 0x1C017B728 (IppCleanupPathForReuse.c)
 *     IppGetNeighborFromPath @ 0x1C017CF0C (IppGetNeighborFromPath.c)
 *     IppRateLimitIcmp @ 0x1C0188A3C (IppRateLimitIcmp.c)
 *     IppRouteToDestinationInternal @ 0x1C018BFC0 (IppRouteToDestinationInternal.c)
 *     McTemplateK0qqbr1 @ 0x1C018C410 (McTemplateK0qqbr1.c)
 */

__int64 __fastcall IppSendRedirect(__int64 a1, __int64 a2)
{
  __int64 v3; // r15
  __int64 v5; // rbx
  __int64 v6; // r14
  unsigned __int16 v7; // r12
  __int64 result; // rax
  int v9; // edx
  int v10; // r8d
  __int64 NeighborFromPath; // rax
  __int64 v12; // rdi
  unsigned int v13; // ebx
  __int64 v14; // rdx
  bool v15; // zf
  int v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+68h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8LL);
  v6 = *(_QWORD *)(*(_QWORD *)v5 + 40LL);
  v7 = *(_WORD *)(*(_QWORD *)(v6 + 16) + 6LL);
  result = IppRouteToDestinationInternal(*(_QWORD *)v5, *(void **)(a1 + 256), (unsigned int *)v5, 0LL, &v17);
  if ( (int)result >= 0 )
  {
    if ( (char *)v6 == Ipv6Global && IppRateLimitIcmp(v17) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9D & 8) != 0 )
        McTemplateK0qqbr1(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v9,
          v10,
          *(_DWORD *)(v5 + 8),
          v16,
          *(_QWORD *)(a1 + 256));
    }
    else
    {
      NeighborFromPath = IppGetNeighborFromPath(v17);
      v12 = NeighborFromPath;
      if ( NeighborFromPath )
      {
        if ( !memcmp((const void *)(NeighborFromPath + 136), *(const void **)(a1 + 256), v7)
          && *(_QWORD *)(v12 + 16) == *(_QWORD *)(a2 + 16) )
        {
          v13 = *(_DWORD *)(a1 + 48);
          NetioRetreatNetBufferList(v3, v13, 0LL);
          *(_DWORD *)(a1 + 48) = 0;
          (*(void (__fastcall **)(__int64, __int64))(v6 + 280))(a1, a2);
          NetioAdvanceNetBufferList(v3, v13);
          *(_DWORD *)(a1 + 48) = v13;
        }
        IppDereferenceNeighbor(v12);
      }
    }
    v14 = v17;
    v15 = *(_DWORD *)(v17 + 80) == 0;
    *(_DWORD *)(v17 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v15 )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 80), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      IppCleanupPathForReuse(v17);
      return FsbFree(v17);
    }
  }
  return result;
}
