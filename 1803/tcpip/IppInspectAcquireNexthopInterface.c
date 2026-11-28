/*
 * XREFs of IppInspectAcquireNexthopInterface @ 0x1C0083178
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C005C2C0 (WfpIsOffloadPossibleEx.c)
 *     WfpAleStreamLayerChanged @ 0x1C0082E74 (WfpAleStreamLayerChanged.c)
 * Callees:
 *     IpNlpDereferenceNextHop @ 0x1C00277D0 (IpNlpDereferenceNextHop.c)
 *     IpNlpGetNextHopFromPath @ 0x1C0076E30 (IpNlpGetNextHopFromPath.c)
 */

__int64 __fastcall IppInspectAcquireNexthopInterface(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rbx
  __int64 NextHopFromPath; // rax
  __int64 v5; // rdx

  v3 = 0LL;
  NextHopFromPath = IpNlpGetNextHopFromPath(a1);
  if ( NextHopFromPath )
  {
    v3 = *(_QWORD *)(NextHopFromPath + 8);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 144));
    if ( a2 )
      *a2 = NextHopFromPath;
    else
      IpNlpDereferenceNextHop((unsigned int *)NextHopFromPath, v5);
  }
  return v3;
}
