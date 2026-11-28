/*
 * XREFs of sub_18049E2C4 @ 0x18049E2C4
 * Callers:
 *     sub_18049C83C @ 0x18049C83C (sub_18049C83C.c)
 *     sub_18049D360 @ 0x18049D360 (sub_18049D360.c)
 *     sub_18049E348 @ 0x18049E348 (sub_18049E348.c)
 * Callees:
 *     sub_18049E7B0 @ 0x18049E7B0 (sub_18049E7B0.c)
 */

__int64 __fastcall sub_18049E2C4(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18049E7B0(v1);
  }
  return result;
}
