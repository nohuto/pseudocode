/*
 * XREFs of IppSendRedirect @ 0x1C018A88C
 * Callers:
 *     IppForwardPackets @ 0x1C009AAA0 (IppForwardPackets.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppRouteToDestinationInternal @ 0x1C00C9CBC (IppRouteToDestinationInternal.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppCleanupPathForReuse @ 0x1C0179BA8 (IppCleanupPathForReuse.c)
 *     IppGetNeighborFromPath @ 0x1C017B130 (IppGetNeighborFromPath.c)
 *     IppRateLimitIcmp @ 0x1C01871D4 (IppRateLimitIcmp.c)
 *     WPP_SF_D_IPV6_ @ 0x1C018AC60 (WPP_SF_D_IPV6_.c)
 */

__int64 __fastcall IppSendRedirect(__int64 a1, __int64 a2)
{
  __int64 v3; // r15
  _DWORD *v5; // rbx
  __int64 v6; // r14
  unsigned __int16 v7; // r12
  __int64 result; // rax
  __int64 NeighborFromPath; // rax
  __int64 v10; // rdi
  unsigned int v11; // ebx
  __int64 v12; // rdx
  bool v13; // zf
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v5 = *(_DWORD **)(*(_QWORD *)(a2 + 16) + 8LL);
  v6 = *(_QWORD *)(*(_QWORD *)v5 + 40LL);
  v7 = *(_WORD *)(*(_QWORD *)(v6 + 16) + 6LL);
  result = IppRouteToDestinationInternal(*(_QWORD *)v5, *(_QWORD *)(a1 + 256), v5, 0LL, (__int64)&v14);
  if ( (int)result >= 0 )
  {
    if ( (char *)v6 == Ipv6Global && IppRateLimitIcmp(v14) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV6_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12,
          (unsigned int)&WPP_2393b3a037723d82c3f131c0b16f7bb6_Traceguids,
          v5[2],
          *(_QWORD *)(a1 + 256));
      }
    }
    else
    {
      NeighborFromPath = IppGetNeighborFromPath(v14);
      v10 = NeighborFromPath;
      if ( NeighborFromPath )
      {
        if ( !memcmp((const void *)(NeighborFromPath + 136), *(const void **)(a1 + 256), v7)
          && *(_QWORD *)(v10 + 16) == *(_QWORD *)(a2 + 16) )
        {
          v11 = *(_DWORD *)(a1 + 48);
          NetioRetreatNetBufferList(v3, v11, 0LL);
          *(_DWORD *)(a1 + 48) = 0;
          (*(void (__fastcall **)(__int64, __int64))(v6 + 288))(a1, a2);
          NetioAdvanceNetBufferList(v3, v11);
          *(_DWORD *)(a1 + 48) = v11;
        }
        IppDereferenceNeighbor(v10);
      }
    }
    v12 = v14;
    v13 = *(_DWORD *)(v14 + 80) == 0;
    *(_DWORD *)(v14 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v13 )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 80), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      IppCleanupPathForReuse(v14);
      return FsbFree(v14);
    }
  }
  return result;
}
