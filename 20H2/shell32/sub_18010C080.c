/*
 * XREFs of sub_18010C080 @ 0x18010C080
 * Callers:
 *     sub_1801304B0 @ 0x1801304B0 (sub_1801304B0.c)
 *     sub_1801304C0 @ 0x1801304C0 (sub_1801304C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010C080(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8
  __int64 result; // rax
  __int64 v4; // rcx

  v2 = *(_QWORD *)(a1 + 264);
  result = 2147500037LL;
  if ( v2 )
  {
    *a2 = v2;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 256);
    if ( !v4 )
      return result;
    *a2 = v4;
  }
  return 0LL;
}
