/*
 * XREFs of ?IsAuditMode@@YA_NXZ @ 0x18008A35C
 * Callers:
 *     ?LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z @ 0x180089E24 (-LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z.c)
 * Callees:
 *     RegExists @ 0x18008A3BC (RegExists.c)
 *     RegGetDword @ 0x180578EAC (RegGetDword.c)
 */

char IsAuditMode(void)
{
  char v0; // bl

  v0 = 1;
  if ( ((unsigned int)RegExists(-2147483646LL, L"System\\Setup\\Status", L"AuditBoot") != 1
     || !(unsigned int)RegGetDword(-2147483646LL, L"System\\Setup\\Status"))
    && (unsigned int)RegExists(-2147483646LL, L"System\\Setup\\Status\\AuditBootVolatile", 0LL) != 1 )
  {
    return 0;
  }
  return v0;
}
