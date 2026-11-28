/*
 * XREFs of IppInspectAcquireNexthopInterface @ 0x1C008AF88
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C00062D8 (WfpIsOffloadPossibleEx.c)
 *     WfpAleStreamLayerChanged @ 0x1C008AB20 (WfpAleStreamLayerChanged.c)
 * Callees:
 *     IpNlpGetNextHopFromPath @ 0x1C0061A80 (IpNlpGetNextHopFromPath.c)
 *     IpNlpDereferenceNextHop @ 0x1C007DA40 (IpNlpDereferenceNextHop.c)
 */

__int64 __fastcall IppInspectAcquireNexthopInterface(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rbx
  __int64 NextHopFromPath; // rax

  v3 = 0LL;
  NextHopFromPath = IpNlpGetNextHopFromPath(a1);
  if ( NextHopFromPath )
  {
    v3 = *(_QWORD *)(NextHopFromPath + 8);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 144));
    if ( a2 )
      *a2 = NextHopFromPath;
    else
      IpNlpDereferenceNextHop((unsigned int *)NextHopFromPath);
  }
  return v3;
}
