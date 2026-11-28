/*
 * XREFs of EfsCleanup @ 0x1C024E300
 * Callers:
 *     EfsPostOffloadingCrypto @ 0x1C005B1B0 (EfsPostOffloadingCrypto.c)
 * Callees:
 *     FreeContextDataBlock @ 0x1C024D998 (FreeContextDataBlock.c)
 */

void __fastcall EfsCleanup(PVOID *a1)
{
  if ( *a1 )
    FreeContextDataBlock(a1);
}
