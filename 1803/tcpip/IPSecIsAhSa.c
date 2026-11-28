/*
 * XREFs of IPSecIsAhSa @ 0x1C021AE30
 * Callers:
 *     IPSecGetCryptoProcessedLength @ 0x1C022ABC8 (IPSecGetCryptoProcessedLength.c)
 *     IPSecCanOffloadV1 @ 0x1C022E878 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C022EFB0 (IPSecCanOffloadV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsAhSa(__int64 a1)
{
  int v1; // edx

  v1 = *(_DWORD *)(a1 + 184);
  if ( !v1 )
    return 0LL;
  while ( *(_DWORD *)(*(_QWORD *)(a1 + 192) + 16LL * (unsigned int)--v1) != 1 )
  {
    if ( !v1 )
      return 0LL;
  }
  return 1LL;
}
