/*
 * XREFs of EfsCleanup @ 0x1C0224840
 * Callers:
 *     EfsPostOffloadingCrypto @ 0x1C00560F0 (EfsPostOffloadingCrypto.c)
 * Callees:
 *     FreeContextDataBlock @ 0x1C0224148 (FreeContextDataBlock.c)
 */

void __fastcall EfsCleanup(PVOID *a1)
{
  if ( *a1 )
    FreeContextDataBlock(a1);
}
