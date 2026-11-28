/*
 * XREFs of ReferenceRemove @ 0x1C01873A0
 * Callers:
 *     IPSecDeRefSa @ 0x1C023E448 (IPSecDeRefSa.c)
 *     IPSecDerefNsConnEntry @ 0x1C0246018 (IPSecDerefNsConnEntry.c)
 *     IPSecDerefNsConnEntryAleOwnership @ 0x1C0246054 (IPSecDerefNsConnEntryAleOwnership.c)
 *     IPSecDeRefOffloadParams @ 0x1C024F5DC (IPSecDeRefOffloadParams.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReferenceRemove(__int64 a1, volatile signed __int32 *a2)
{
  return (unsigned int)_InterlockedDecrement(a2);
}
