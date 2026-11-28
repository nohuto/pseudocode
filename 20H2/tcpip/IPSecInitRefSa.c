/*
 * XREFs of IPSecInitRefSa @ 0x1C023F0AC
 * Callers:
 *     IPSecCreateSa @ 0x1C0182044 (IPSecCreateSa.c)
 *     IPSecPlumbSa @ 0x1C024FEB4 (IPSecPlumbSa.c)
 * Callees:
 *     ReferenceInit @ 0x1C0187394 (ReferenceInit.c)
 */

void __fastcall IPSecInitRefSa(_DWORD *a1)
{
  ReferenceInit(a1);
}
