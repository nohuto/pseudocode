/*
 * XREFs of EfsCleanup @ 0x1C02848B0
 * Callers:
 *     EfsDeleteContextOnError @ 0x1C0284970 (EfsDeleteContextOnError.c)
 *     SetEfsData @ 0x1C028C8F0 (SetEfsData.c)
 * Callees:
 *     EfspDevCryptoSetup @ 0x1C005F8F8 (EfspDevCryptoSetup.c)
 *     FreeContextDataBlock @ 0x1C0283F60 (FreeContextDataBlock.c)
 *     EfspTraceLogAssert @ 0x1C028C5FC (EfspTraceLogAssert.c)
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
