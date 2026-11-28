/*
 * XREFs of WfpDestroyNextHopCtxt @ 0x1C0154A58
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C01541A0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0154AE4 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003FCE4 (WfpAleDecrementWaitRef.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IpNlpDereferenceNextHop @ 0x1C008A800 (IpNlpDereferenceNextHop.c)
 */

unsigned __int64 __fastcall WfpDestroyNextHopCtxt(int a1, __int64 **a2)
{
  __int64 *v2; // rbx
  __int64 v5; // rax

  v2 = *a2;
  IpNlpDereferenceNextHop(**a2);
  if ( *((_DWORD *)v2 + 21) )
  {
    WfpAleDecrementWaitRef(v2[11] + 104);
  }
  else
  {
    IppDereferenceInterface((PVOID)v2[17]);
    IppDereferenceInterface((PVOID)v2[19]);
  }
  v5 = v2[9];
  if ( v5 )
  {
    *(_DWORD *)(v5 + 140) = a1;
    NetioDereferenceNetBufferList(v2[9], 0LL);
  }
  return WfpPoolFree((void **)a2);
}
