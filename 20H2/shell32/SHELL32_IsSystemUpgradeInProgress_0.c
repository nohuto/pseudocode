/*
 * XREFs of SHELL32_IsSystemUpgradeInProgress_0 @ 0x1800E9BAC
 * Callers:
 *     SHELL32_241 @ 0x1800E9A40 (SHELL32_241.c)
 *     SHELL32_IsSystemUpgradeInProgress @ 0x1800E9BA0 (SHELL32_IsSystemUpgradeInProgress.c)
 * Callees:
 *     sub_1800E9BD8 @ 0x1800E9BD8 (sub_1800E9BD8.c)
 */

__int64 SHELL32_IsSystemUpgradeInProgress_0()
{
  __int64 result; // rax
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( !(unsigned int)sub_1800E9BD8(&v1) )
    return 0LL;
  result = 1LL;
  if ( v1 != 1 )
    return 0LL;
  return result;
}
