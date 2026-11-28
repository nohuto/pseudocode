/*
 * XREFs of Ipv4FlcReceiveNeighborSolicitation @ 0x1C007A320
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     IppHandleNeighborSolicitation @ 0x1C007A3D0 (IppHandleNeighborSolicitation.c)
 *     Ipv4pSendNeighborAdvertisement @ 0x1C007ADE0 (Ipv4pSendNeighborAdvertisement.c)
 *     IppIndicateArpPacketsToIpsServiceChain @ 0x1C0170D48 (IppIndicateArpPacketsToIpsServiceChain.c)
 */

void __fastcall Ipv4FlcReceiveNeighborSolicitation(__int64 a1, __int64 a2, const IN_ADDR *a3, int *a4, _QWORD *a5)
{
  __int64 v5; // r13
  __int64 v7; // rdi
  __int64 v11; // rcx
  IN_ADDR S_addr; // r12d
  int v13; // r13d
  __int64 v14; // rax
  __int64 v15; // rbx
  const IN_ADDR *v16; // r8
  __int64 v17; // rdx
  char v18; // [rsp+28h] [rbp-40h]

  v5 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v11 = *(_QWORD *)(v5 + 96);
  if ( !v11
    || *(_BYTE *)(v11 + 40)
    || !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v11 + 16), 1u)
    || (v18 = 0,
        LOBYTE(v17) = 1,
        IppIndicateArpPacketsToIpsServiceChain(a1, v17, a2, a3, a4, v18, a5),
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v5 + 96) + 16LL), 1u),
        *a5) )
  {
    S_addr = (IN_ADDR)a3->S_un.S_addr;
    v13 = *a4;
    v14 = IppHandleNeighborSolicitation(a1, a2, a3, a4);
    v15 = v14;
    if ( v14 )
    {
      v16 = &in4addr_any;
      if ( S_addr != v13 )
      {
        v7 = a2;
        v16 = a3;
      }
      Ipv4pSendNeighborAdvertisement(a1, v7, v16, v14);
      IppDereferenceLocalAddress(v15);
    }
  }
}
