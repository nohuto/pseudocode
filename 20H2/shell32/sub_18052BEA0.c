/*
 * XREFs of sub_18052BEA0 @ 0x18052BEA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F5220 @ 0x1800F5220 (sub_1800F5220.c)
 */

__int64 __fastcall sub_18052BEA0(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 88);
  result = 2147500037LL;
  if ( v2 )
    return sub_1800F5220(v2, a2);
  return result;
}
