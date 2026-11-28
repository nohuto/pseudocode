/*
 * XREFs of IsNoOffloadRegistryOverrideSet @ 0x1C006254C
 * Callers:
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C028C410 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 * Callees:
 *     IsRegistryOverrideSet @ 0x1C0062570 (IsRegistryOverrideSet.c)
 */

char __fastcall IsNoOffloadRegistryOverrideSet(__int64 a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  IsRegistryOverrideSet(a1, &v2);
  return v2;
}
