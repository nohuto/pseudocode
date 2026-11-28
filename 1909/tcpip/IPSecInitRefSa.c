/*
 * XREFs of IPSecInitRefSa @ 0x1C024059C
 * Callers:
 *     IPSecCreateSa @ 0x1C019BC3C (IPSecCreateSa.c)
 *     IPSecPlumbSa @ 0x1C0250184 (IPSecPlumbSa.c)
 * Callees:
 *     ReferenceInit @ 0x1C01A0844 (ReferenceInit.c)
 */

void __fastcall IPSecInitRefSa(_DWORD *a1)
{
  ReferenceInit(a1);
}
