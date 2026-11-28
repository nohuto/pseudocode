/*
 * XREFs of IppNetAllocate @ 0x1C009A830
 * Callers:
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C008E7D4 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00A0AE8 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C018B23C (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C018B774 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C018C800 (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader @ 0x1C018C8FC (Ipv4pAllocateAndPrepareRouterAdvertisementHeader.c)
 *     Ipv4pReassemblyTimeout @ 0x1C01918F0 (Ipv4pReassemblyTimeout.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01953F8 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pReassemblyTimeout @ 0x1C019AA20 (Ipv6pReassemblyTimeout.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019CA7C (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppNetAllocate(__int64 *a1, PVOID *a2, unsigned int a3, ULONG a4)
{
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rcx

  *a2 = 0LL;
  v8 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
         NetioCompleteNetBufferAndNetBufferListChain,
         0LL,
         0LL,
         0LL,
         0,
         0);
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
