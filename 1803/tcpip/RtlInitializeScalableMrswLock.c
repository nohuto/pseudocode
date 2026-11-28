/*
 * XREFs of RtlInitializeScalableMrswLock @ 0x1C00F2288
 * Callers:
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00F4F24 (TcpInitializeFastopenKeyGeneration.c)
 *     TcpStartPartitionModule @ 0x1C00FFC50 (TcpStartPartitionModule.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C012DB5C (WfpAleInitializeEndpointHandleTable.c)
 *     IppInitializePathSet @ 0x1C014ECCC (IppInitializePathSet.c)
 *     IppInitializeIprLockedSet @ 0x1C0160740 (IppInitializeIprLockedSet.c)
 *     Ipv6pInitializeRouterContext @ 0x1C0183F00 (Ipv6pInitializeRouterContext.c)
 *     InetCreateCompartmentSet @ 0x1C01A4A6C (InetCreateCompartmentSet.c)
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
