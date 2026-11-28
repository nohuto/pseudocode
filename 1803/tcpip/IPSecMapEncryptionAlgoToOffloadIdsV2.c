/*
 * XREFs of IPSecMapEncryptionAlgoToOffloadIdsV2 @ 0x1C022F50C
 * Callers:
 *     IPSecCanOffloadV2 @ 0x1C022EFB0 (IPSecCanOffloadV2.c)
 *     IPSecFillConfInfoV2 @ 0x1C022F284 (IPSecFillConfInfoV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecMapEncryptionAlgoToOffloadIdsV2(char a1)
{
  switch ( a1 )
  {
    case 1:
      return 2LL;
    case 2:
      return 4LL;
    case 3:
      return 64LL;
    case 4:
      return 128LL;
    case 5:
      return 256LL;
    case 6:
      return 8LL;
    case 7:
      return 16LL;
  }
  return 32LL;
}
