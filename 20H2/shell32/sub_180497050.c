/*
 * XREFs of sub_180497050 @ 0x180497050
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0 @ 0x18043E850 (SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0.c)
 *     sub_18043F710 @ 0x18043F710 (sub_18043F710.c)
 */

__int64 __fastcall sub_180497050(const WCHAR *a1)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( (unsigned int)SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0(a1) )
    return sub_18043F710((__int64)a1);
  return v2;
}
