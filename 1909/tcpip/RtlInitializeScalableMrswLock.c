/*
 * XREFs of RtlInitializeScalableMrswLock @ 0x1C00AC070
 * Callers:
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00AAC3C (TcpInitializeFastopenKeyGeneration.c)
 *     IppInitializeIprLockedSet @ 0x1C00AB678 (IppInitializeIprLockedSet.c)
 *     InetCreateCompartmentSet @ 0x1C00AB72C (InetCreateCompartmentSet.c)
 *     IppInitializePathSet @ 0x1C00ABC88 (IppInitializePathSet.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C00ABD34 (WfpAleInitializeEndpointHandleTable.c)
 *     Ipv6pInitializeRouterContext @ 0x1C01A79B0 (Ipv6pInitializeRouterContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlInitializeScalableMrswLock(__int64 a1)
{
  __int64 result; // rax
  _DWORD *v3; // rbx

  KeInitializeSpinLock((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 8) = 3;
  result = 4LL;
  v3 = (_DWORD *)(a1 + 64);
  do
  {
    *v3 = 0;
    v3 += 16;
    --result;
  }
  while ( result );
  return result;
}
