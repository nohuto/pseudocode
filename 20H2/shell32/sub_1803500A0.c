/*
 * XREFs of sub_1803500A0 @ 0x1803500A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 */

__int64 __fastcall sub_1803500A0(__int64 a1, _WORD *a2, unsigned int a3)
{
  __int64 result; // rax
  ITEMIDLIST *v4; // rcx

  result = 2147549183LL;
  if ( !a2 )
    return 2147500035LL;
  if ( *(_QWORD *)(a1 + 72) )
  {
    v4 = *(ITEMIDLIST **)(a1 + 72);
  }
  else
  {
    v4 = *(ITEMIDLIST **)(a1 + 64);
    if ( !v4 )
      return result;
  }
  return sub_180049148(v4, 0x8000u, a2, a3, 0LL);
}
