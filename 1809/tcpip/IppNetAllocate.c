/*
 * XREFs of IppNetAllocate @ 0x1C00A74E8
 * Callers:
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C00A73B8 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00C9A88 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01A1604 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A1A70 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C01A2AC0 (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader @ 0x1C01A2B74 (Ipv4pAllocateAndPrepareRouterAdvertisementHeader.c)
 *     Ipv4pReassemblyTimeout @ 0x1C01A3ED0 (Ipv4pReassemblyTimeout.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A6CA0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pReassemblyTimeout @ 0x1C01A9890 (Ipv6pReassemblyTimeout.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01AB6C8 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppNetAllocate(__int64 *a1, PVOID *a2, unsigned int a3, ULONG a4)
{
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rcx
  char v12; // [rsp+28h] [rbp-10h]

  *a2 = 0LL;
  v12 = 0;
  v8 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
         NetioCompleteNetBufferAndNetBufferListChain,
         0LL,
         0LL,
         0LL,
         0,
         v12);
  *a1 = v8;
  if ( v8 )
  {
    v9 = NetioRetreatNetBufferList(v8, a4, a3);
    v10 = *a1;
    if ( v9 >= 0 )
    {
      *a2 = NdisGetDataBuffer(*(PNET_BUFFER *)(v10 + 8), a4, 0LL, 1u, 0);
      return 0LL;
    }
    NetioDereferenceNetBufferList(v10, 0LL);
    *a1 = 0LL;
  }
  return 3221225626LL;
}
