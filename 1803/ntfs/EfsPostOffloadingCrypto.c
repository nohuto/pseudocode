/*
 * XREFs of EfsPostOffloadingCrypto @ 0x1C00560F0
 * Callers:
 *     EfsDeleteContextOnError @ 0x1C02248C0 (EfsDeleteContextOnError.c)
 * Callees:
 *     EfspDevCryptoSetup @ 0x1C0055BB8 (EfspDevCryptoSetup.c)
 *     EfsCleanup @ 0x1C0224840 (EfsCleanup.c)
 */

NTSTATUS __fastcall EfsPostOffloadingCrypto(__int64 a1, _DEVICE_OBJECT *a2)
{
  if ( a1 )
    EfsCleanup();
  return EfspDevCryptoSetup(a2, 1);
}
