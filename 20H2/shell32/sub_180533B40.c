/*
 * XREFs of sub_180533B40 @ 0x180533B40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 */

__int64 __fastcall sub_180533B40(__int64 a1, _WORD *a2, unsigned int a3)
{
  __int64 result; // rax
  ITEMIDLIST *v4; // rcx

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = 0;
    result = 2147500037LL;
    v4 = *(ITEMIDLIST **)(a1 + 312);
    if ( v4 )
      return sub_180049148(v4, 0, a2, a3, 0LL);
  }
  return result;
}
