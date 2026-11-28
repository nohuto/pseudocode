/*
 * XREFs of EfsCleanup @ 0x1C0259140
 * Callers:
 *     EfsDeleteContextOnError @ 0x1C0259200 (EfsDeleteContextOnError.c)
 *     SetEfsData @ 0x1C02611D4 (SetEfsData.c)
 * Callees:
 *     EfspDevCryptoSetup @ 0x1C005AFFC (EfspDevCryptoSetup.c)
 *     FreeContextDataBlock @ 0x1C02587E4 (FreeContextDataBlock.c)
 *     EfspTraceLogAssert @ 0x1C0260EEC (EfspTraceLogAssert.c)
 */

void __fastcall EfsCleanup(PVOID *a1, char a2, _DEVICE_OBJECT *a3)
{
  if ( *a1 )
    FreeContextDataBlock(a1);
  if ( a2 )
  {
    if ( !a3 )
      EfspTraceLogAssert(a1, 5LL, 2579LL, 3221225473LL);
    EfspDevCryptoSetup(a3, 1);
  }
}
