/*
 * XREFs of IPSecInitRefSa @ 0x1C023C460
 * Callers:
 *     IPSecCreateSa @ 0x1C019AB74 (IPSecCreateSa.c)
 *     IPSecPlumbSa @ 0x1C024BDC4 (IPSecPlumbSa.c)
 * Callees:
 *     ReferenceInit @ 0x1C019F698 (ReferenceInit.c)
 */

void __fastcall IPSecInitRefSa(_DWORD *a1)
{
  ReferenceInit(a1);
}
