/*
 * XREFs of RtlInitializeScalableMrswLock @ 0x1C00AA9D0
 * Callers:
 *     TcpInitializeFastopenKeyGeneration @ 0x1C00A9598 (TcpInitializeFastopenKeyGeneration.c)
 *     IppInitializeIprLockedSet @ 0x1C00A9FD8 (IppInitializeIprLockedSet.c)
 *     InetCreateCompartmentSet @ 0x1C00AA08C (InetCreateCompartmentSet.c)
 *     IppInitializePathSet @ 0x1C00AA5E8 (IppInitializePathSet.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C00AA694 (WfpAleInitializeEndpointHandleTable.c)
 *     Ipv6pInitializeRouterContext @ 0x1C01A7FB0 (Ipv6pInitializeRouterContext.c)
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
