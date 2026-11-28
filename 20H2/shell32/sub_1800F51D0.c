/*
 * XREFs of sub_1800F51D0 @ 0x1800F51D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F5220 @ 0x1800F5220 (sub_1800F5220.c)
 *     sub_1800F5304 @ 0x1800F5304 (sub_1800F5304.c)
 */

__int64 __fastcall sub_1800F51D0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 32) )
    return 2147942405LL;
  if ( !a2 )
    return 2147942487LL;
  result = sub_1800F5304();
  if ( (int)result >= 0 )
    return sub_1800F5220(*(_QWORD *)(a1 + 112), a2);
  return result;
}
