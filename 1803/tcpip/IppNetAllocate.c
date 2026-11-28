/*
 * XREFs of IppNetAllocate @ 0x1C008DAEC
 * Callers:
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C007FED0 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv4pHandleEchoRequest @ 0x1C009021C (Ipv4pHandleEchoRequest.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C017CEA4 (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader @ 0x1C017CF58 (Ipv4pAllocateAndPrepareRouterAdvertisementHeader.c)
 *     Ipv4pReassemblyTimeout @ 0x1C01809D0 (Ipv4pReassemblyTimeout.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C0181C80 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01820F8 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0184880 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pReassemblyTimeout @ 0x1C0189DC0 (Ipv6pReassemblyTimeout.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C018BFA0 (Icmpv6pHandleEchoRequest.c)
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
