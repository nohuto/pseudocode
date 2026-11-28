/*
 * XREFs of IPSecInitRefSa @ 0x1C021ADA0
 * Callers:
 *     IPSecCreateSa @ 0x1C0173B38 (IPSecCreateSa.c)
 *     IPSecPlumbSa @ 0x1C022B2B8 (IPSecPlumbSa.c)
 * Callees:
 *     ReferenceInit @ 0x1C0178C7C (ReferenceInit.c)
 */

void __fastcall IPSecInitRefSa(_DWORD *a1)
{
  ReferenceInit(a1);
}
