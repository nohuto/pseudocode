/*
 * XREFs of IpIpsProviderQueryNextHopInformation @ 0x1C0164520
 * Callers:
 *     IpIpsProviderResolveNeighbor @ 0x1C0164650 (IpIpsProviderResolveNeighbor.c)
 * Callees:
 *     IpIpsAcquireServiceChainRundownProtection @ 0x1C0154AFC (IpIpsAcquireServiceChainRundownProtection.c)
 *     IppFindIpsClientInServiceChain @ 0x1C0164F04 (IppFindIpsClientInServiceChain.c)
 */

__int64 __fastcall IpIpsProviderQueryNextHopInformation(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r9d
  __int64 v7; // rsi
  __int64 IpsClientInServiceChain; // rax
  __int64 result; // rax
  int v10; // ecx

  v6 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_DWORD *)(a3 + 24) = 0;
  *(_DWORD *)a3 = v6;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 88LL);
  if ( IpIpsAcquireServiceChainRundownProtection(v7) )
  {
    IpsClientInServiceChain = IppFindIpsClientInServiceChain(v7, a1);
    if ( IpsClientInServiceChain )
      *(_QWORD *)(a3 + 8) = *(_QWORD *)(IpsClientInServiceChain + 24);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 16), 1u);
  }
  else
  {
    *(_QWORD *)(a3 + 8) = 0LL;
  }
  result = *(unsigned int *)(**(_QWORD **)(a2 + 8) + 20LL);
  *(_DWORD *)(a3 + 16) = result;
  if ( *(_DWORD *)a2 == 1701736521 )
  {
    result = *(_QWORD *)(a2 + 16);
    v10 = *(_DWORD *)(result + 84);
  }
  else
  {
    *(_DWORD *)(a3 + 24) |= 1u;
    v10 = -1;
  }
  *(_DWORD *)(a3 + 20) = v10;
  return result;
}
