/*
 * XREFs of WfpDestroyNextHopCtxt @ 0x1C01563C4
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0155AE0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0156450 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003E82C (WfpAleDecrementWaitRef.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IpNlpDereferenceNextHop @ 0x1C007CBB0 (IpNlpDereferenceNextHop.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 */

unsigned __int64 __fastcall WfpDestroyNextHopCtxt(unsigned int a1, unsigned int ***a2)
{
  unsigned int **v2; // rbx
  unsigned int *v5; // rax

  v2 = *a2;
  IpNlpDereferenceNextHop(**a2);
  if ( *((_DWORD *)v2 + 21) )
  {
    WfpAleDecrementWaitRef((__int64)(v2[11] + 26));
  }
  else
  {
    IppDereferenceInterface(v2[17]);
    IppDereferenceInterface(v2[19]);
  }
  v5 = v2[9];
  if ( v5 )
  {
    v5[35] = a1;
    NetioDereferenceNetBufferList(v2[9], 0LL);
  }
  return WfpPoolFree((void **)a2);
}
