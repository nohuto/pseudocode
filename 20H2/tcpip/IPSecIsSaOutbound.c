/*
 * XREFs of IPSecIsSaOutbound @ 0x1C023F224
 * Callers:
 *     IPSecInitializePacketBatchQueue @ 0x1C01821F8 (IPSecInitializePacketBatchQueue.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaOutbound(__int64 a1)
{
  return (*(_DWORD *)(a1 + 504) & 2) == 0;
}
