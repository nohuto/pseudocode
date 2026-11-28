/*
 * XREFs of IPSecInitRefSa @ 0x1C024059C
 * Callers:
 *     IPSecCreateSa @ 0x1C019C24C (IPSecCreateSa.c)
 *     IPSecPlumbSa @ 0x1C0250184 (IPSecPlumbSa.c)
 * Callees:
 *     ReferenceInit @ 0x1C01A0E54 (ReferenceInit.c)
 */

void __fastcall IPSecInitRefSa(_DWORD *a1)
{
  ReferenceInit(a1);
}
