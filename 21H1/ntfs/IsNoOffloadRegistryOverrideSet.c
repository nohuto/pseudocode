/*
 * XREFs of IsNoOffloadRegistryOverrideSet @ 0x1C0062B1C
 * Callers:
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C028C970 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 * Callees:
 *     IsRegistryOverrideSet @ 0x1C0062B40 (IsRegistryOverrideSet.c)
 */

char __fastcall IsNoOffloadRegistryOverrideSet(__int64 a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  IsRegistryOverrideSet(a1, &v2);
  return v2;
}
