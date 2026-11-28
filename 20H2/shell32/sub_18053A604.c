/*
 * XREFs of sub_18053A604 @ 0x18053A604
 * Callers:
 *     sub_1800AB8C0 @ 0x1800AB8C0 (sub_1800AB8C0.c)
 *     sub_18053C4EC @ 0x18053C4EC (sub_18053C4EC.c)
 *     sub_18054BB90 @ 0x18054BB90 (sub_18054BB90.c)
 *     sub_18054BC00 @ 0x18054BC00 (sub_18054BC00.c)
 *     sub_18054DA40 @ 0x18054DA40 (sub_18054DA40.c)
 *     sub_18054EC10 @ 0x18054EC10 (sub_18054EC10.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18053A604(__int64 a1)
{
  HWND v2; // rcx
  __int64 result; // rax
  HWND Ancestor; // rax

  v2 = *(HWND *)(a1 + 32);
  if ( !v2 )
    return 0LL;
  result = *(_QWORD *)(a1 + 56);
  if ( !result )
  {
    Ancestor = GetAncestor(v2, 2u);
    result = SHCORE_188(sub_18053D970, Ancestor, 128LL, 0x80000000LL, 0LL, Ancestor);
    *(_QWORD *)(a1 + 56) = result;
  }
  return result;
}
