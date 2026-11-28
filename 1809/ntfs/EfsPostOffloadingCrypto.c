/*
 * XREFs of EfsPostOffloadingCrypto @ 0x1C005B1B0
 * Callers:
 *     EfsDeleteContextOnError @ 0x1C024E380 (EfsDeleteContextOnError.c)
 * Callees:
 *     EfspDevCryptoSetup @ 0x1C005AB84 (EfspDevCryptoSetup.c)
 *     EfsCleanup @ 0x1C024E300 (EfsCleanup.c)
 */

__int64 __fastcall EfsPostOffloadingCrypto(__int64 a1, _DEVICE_OBJECT *a2)
{
  if ( a1 )
    EfsCleanup();
  return EfspDevCryptoSetup(a2, 1);
}
