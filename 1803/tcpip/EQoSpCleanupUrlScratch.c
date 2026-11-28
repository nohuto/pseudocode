/*
 * XREFs of EQoSpCleanupUrlScratch @ 0x1C020C344
 * Callers:
 *     EQoSpCleanupScratchTable @ 0x1C020C220 (EQoSpCleanupScratchTable.c)
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x1C020C7CC (EQoSpPolicyAddUrlPolicyToScratchTable.c)
 * Callees:
 *     EQoSPolicyFreeCookedUrl @ 0x1C013AFFC (EQoSPolicyFreeCookedUrl.c)
 *     EQoSDissociateQoSProfile @ 0x1C0141774 (EQoSDissociateQoSProfile.c)
 */

void __fastcall EQoSpCleanupUrlScratch(_QWORD *P)
{
  void *v2; // rcx
  _QWORD *v3; // rcx

  v2 = (void *)P[3];
  if ( v2 )
    ExFreePoolWithTag(v2, 0x73505145u);
  v3 = (_QWORD *)P[13];
  if ( v3 )
    EQoSDissociateQoSProfile(v3);
  EQoSPolicyFreeCookedUrl((__int64)(P + 4));
  ExFreePoolWithTag(P, 0x73505145u);
}
