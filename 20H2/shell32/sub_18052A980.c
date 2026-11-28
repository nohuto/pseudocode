/*
 * XREFs of sub_18052A980 @ 0x18052A980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18052A980(__int64 a1, _QWORD *a2)
{
  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 104) )
    return sub_1800F5220(*(_QWORD *)(a1 + 88), a2);
  else
    return 2147549183LL;
}
