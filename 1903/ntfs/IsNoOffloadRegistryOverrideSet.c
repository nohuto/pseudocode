/*
 * XREFs of IsNoOffloadRegistryOverrideSet @ 0x1C005DC5C
 * Callers:
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C0260CE8 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 * Callees:
 *     IsRegistryOverrideSet @ 0x1C005DC80 (IsRegistryOverrideSet.c)
 */

char __fastcall IsNoOffloadRegistryOverrideSet(__int64 a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  IsRegistryOverrideSet(a1, &v2);
  return v2;
}
