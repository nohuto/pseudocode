/*
 * XREFs of WfpAleFreePeerTargetName @ 0x1C0003944
 * Callers:
 *     WfpAlepFreePeerInformation @ 0x1C000387C (WfpAlepFreePeerInformation.c)
 *     WfpAlepSetPeerTarget @ 0x1C004E848 (WfpAlepSetPeerTarget.c)
 *     WfpAleCopyPeerTargetName @ 0x1C004EA44 (WfpAleCopyPeerTargetName.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C0134300 (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     IPsecDestroyAleDiscardState @ 0x1C017F07C (IPsecDestroyAleDiscardState.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0003990 (WfpNamedPoolFree.c)
 */

__int64 __fastcall WfpAleFreePeerTargetName(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    WfpNamedPoolFree(0x54506C41u);
    WfpNamedPoolFree(0x54506C41u);
    return WfpNamedPoolFree(0x54506C41u);
  }
  return result;
}
