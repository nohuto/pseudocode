/*
 * XREFs of sub_180411FA0 @ 0x180411FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180411B5C @ 0x180411B5C (sub_180411B5C.c)
 */

__int64 __fastcall sub_180411FA0(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
    sub_180411B5C(v2);
  *(_QWORD *)(a1 + 40) = 0LL;
  return 0LL;
}
