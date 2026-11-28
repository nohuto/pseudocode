/*
 * XREFs of IPSecRefItomIf @ 0x1C0175F28
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x1C02214C0 (IPSecFindAndRefUpInterface.c)
 *     IPSecPlumbSa @ 0x1C022B2B8 (IPSecPlumbSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecRefItomIf(__int64 a1, __int64 a2)
{
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 24));
}
