/*
 * XREFs of IPSecRefItomIf @ 0x1C019CC18
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x1C02428EC (IPSecFindAndRefUpInterface.c)
 *     IPSecPlumbSa @ 0x1C024BDC4 (IPSecPlumbSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecRefItomIf(__int64 a1, __int64 a2)
{
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 24));
}
