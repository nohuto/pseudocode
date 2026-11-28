/*
 * XREFs of RtlInitializeScalableMrswLock @ 0x1C00BB67C
 * Callers:
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00BA24C (TcpInitializeFastopenKeyGeneration.c)
 *     IppInitializeIprLockedSet @ 0x1C00BAC4C (IppInitializeIprLockedSet.c)
 *     InetCreateCompartmentSet @ 0x1C00BAD00 (InetCreateCompartmentSet.c)
 *     IppInitializePathSet @ 0x1C00BB25C (IppInitializePathSet.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C00BB318 (WfpAleInitializeEndpointHandleTable.c)
 *     Ipv6pInitializeRouterContext @ 0x1C01A6320 (Ipv6pInitializeRouterContext.c)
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
