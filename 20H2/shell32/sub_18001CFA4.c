/*
 * XREFs of sub_18001CFA4 @ 0x18001CFA4
 * Callers:
 *     sub_18001CF5C @ 0x18001CF5C (sub_18001CF5C.c)
 *     sub_18005E938 @ 0x18005E938 (sub_18005E938.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     AssocElemCreateForKey @ 0x18022AF60 (AssocElemCreateForKey.c)
 */

__int64 __fastcall sub_18001CFA4(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = a1 + 112;
  result = 0LL;
  if ( !*(_QWORD *)(a1 + 112) )
  {
    sub_18001DEC0(a1 + 112);
    return AssocElemCreateForKey(&xmmword_1805F5290, *(_QWORD *)(a1 + 120), &xmmword_1805F52E0, v1);
  }
  return result;
}
