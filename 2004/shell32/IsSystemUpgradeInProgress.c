/*
 * XREFs of IsSystemUpgradeInProgress @ 0x1800E843C
 * Callers:
 *     SHGetUserDisplayName @ 0x1800E82D0 (SHGetUserDisplayName.c)
 *     SHELL32_IsSystemUpgradeInProgress @ 0x1800E8430 (SHELL32_IsSystemUpgradeInProgress.c)
 * Callees:
 *     QueryUpgradeValue @ 0x1800E8468 (QueryUpgradeValue.c)
 */

__int64 IsSystemUpgradeInProgress()
{
  __int64 result; // rax
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( !(unsigned int)QueryUpgradeValue(&v1) )
    return 0LL;
  result = 1LL;
  if ( v1 != 1 )
    return 0LL;
  return result;
}
