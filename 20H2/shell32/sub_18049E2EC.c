/*
 * XREFs of sub_18049E2EC @ 0x18049E2EC
 * Callers:
 *     sub_18049DCB0 @ 0x18049DCB0 (sub_18049DCB0.c)
 * Callees:
 *     sub_18049E8D0 @ 0x18049E8D0 (sub_18049E8D0.c)
 */

__int64 __fastcall sub_18049E2EC(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18049E8D0(v1);
  }
  return result;
}
