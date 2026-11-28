/*
 * XREFs of EfsCleanup @ 0x1C0283630
 * Callers:
 *     EfsDeleteContextOnError @ 0x1C02836F0 (EfsDeleteContextOnError.c)
 *     SetEfsData @ 0x1C028B670 (SetEfsData.c)
 * Callees:
 *     EfspDevCryptoSetup @ 0x1C005F768 (EfspDevCryptoSetup.c)
 *     FreeContextDataBlock @ 0x1C0282CE0 (FreeContextDataBlock.c)
 *     EfspTraceLogAssert @ 0x1C028B37C (EfspTraceLogAssert.c)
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
