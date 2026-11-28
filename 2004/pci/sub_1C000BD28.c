/*
 * XREFs of sub_1C000BD28 @ 0x1C000BD28
 * Callers:
 *     sub_1C0046C90 @ 0x1C0046C90 (sub_1C0046C90.c)
 *     sub_1C0047370 @ 0x1C0047370 (sub_1C0047370.c)
 *     sub_1C00695C8 @ 0x1C00695C8 (sub_1C00695C8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C000BD28(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // rcx

  v1 = *(_QWORD *)(a1 + 200);
  result = 0LL;
  if ( v1 )
    return v1 + 1816;
  v3 = *(_QWORD *)(a1 + 192);
  if ( v3 )
    return v3 + 48;
  return result;
}
