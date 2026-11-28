/*
 * XREFs of sub_180290F28 @ 0x180290F28
 * Callers:
 *     sub_1802912AC @ 0x1802912AC (sub_1802912AC.c)
 *     sub_180291804 @ 0x180291804 (sub_180291804.c)
 *     sub_180291B2C @ 0x180291B2C (sub_180291B2C.c)
 * Callees:
 *     sub_180290F78 @ 0x180290F78 (sub_180290F78.c)
 */

__int64 __fastcall sub_180290F28(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( (unsigned int)(a2 - 1) > 1 )
    return sub_180290F78(HKEY_LOCAL_MACHINE);
  result = sub_180290F78(HKEY_CURRENT_USER);
  if ( (int)result < 0 )
    return sub_180290F78(HKEY_LOCAL_MACHINE);
  return result;
}
