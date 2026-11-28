/*
 * XREFs of EfsCleanup @ 0x1C0258B00
 * Callers:
 *     EfsDeleteContextOnError @ 0x1C0258BC0 (EfsDeleteContextOnError.c)
 *     SetEfsData @ 0x1C0260B94 (SetEfsData.c)
 * Callees:
 *     EfspDevCryptoSetup @ 0x1C005AA3C (EfspDevCryptoSetup.c)
 *     FreeContextDataBlock @ 0x1C02581A4 (FreeContextDataBlock.c)
 *     EfspTraceLogAssert @ 0x1C02608AC (EfspTraceLogAssert.c)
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
