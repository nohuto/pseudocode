/*
 * XREFs of RtlInitializeScalableMrswLock @ 0x1C0101744
 * Callers:
 *     TcpInitializeFastopenKeyGeneration @ 0x1C01035B4 (TcpInitializeFastopenKeyGeneration.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C0135520 (WfpAleInitializeEndpointHandleTable.c)
 *     IppInitializePathSet @ 0x1C01582B0 (IppInitializePathSet.c)
 *     IppInitializeIprLockedSet @ 0x1C0168B98 (IppInitializeIprLockedSet.c)
 *     Ipv6pInitializeRouterContext @ 0x1C0193C10 (Ipv6pInitializeRouterContext.c)
 *     InetCreateCompartmentSet @ 0x1C01B9708 (InetCreateCompartmentSet.c)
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
