/*
 * XREFs of IPSecRefItomIf @ 0x1C01836B0
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x1C0243A18 (IPSecFindAndRefUpInterface.c)
 *     IPSecPlumbSa @ 0x1C024DEB4 (IPSecPlumbSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecRefItomIf(__int64 a1, __int64 a2)
{
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 24));
}
