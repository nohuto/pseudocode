/*
 * XREFs of WfpAleFreePeerTargetName @ 0x1C0082EC8
 * Callers:
 *     WfpAlepFreePeerInformation @ 0x1C0082E00 (WfpAlepFreePeerInformation.c)
 *     WfpAlepSetPeerTarget @ 0x1C00A4978 (WfpAlepSetPeerTarget.c)
 *     WfpAleCopyPeerTargetName @ 0x1C00A4B74 (WfpAleCopyPeerTargetName.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C0161228 (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     IPsecDestroyAleDiscardState @ 0x1C0199518 (IPsecDestroyAleDiscardState.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAleFreePeerTargetName(_QWORD *P)
{
  void *v2; // rcx
  void *v3; // rcx

  if ( P )
  {
    v2 = (void *)P[1];
    if ( v2 )
      ExFreePoolWithTag(v2, 0x54506C41u);
    P[1] = 0xBADBADFABADBADFAuLL;
    v3 = (void *)P[3];
    if ( v3 )
      ExFreePoolWithTag(v3, 0x54506C41u);
    P[3] = 0xBADBADFABADBADFAuLL;
    ExFreePoolWithTag(P, 0x54506C41u);
  }
}
