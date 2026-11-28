/*
 * XREFs of WfpAleFreePeerTargetName @ 0x1C0083EB8
 * Callers:
 *     WfpAlepFreePeerInformation @ 0x1C0083DF0 (WfpAlepFreePeerInformation.c)
 *     WfpAlepSetPeerTarget @ 0x1C00A6048 (WfpAlepSetPeerTarget.c)
 *     WfpAleCopyPeerTargetName @ 0x1C00A6244 (WfpAleCopyPeerTargetName.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C0160C20 (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     IPsecDestroyAleDiscardState @ 0x1C0198F08 (IPsecDestroyAleDiscardState.c)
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
