/*
 * XREFs of sub_18052AA20 @ 0x18052AA20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18052A950 @ 0x18052A950 (sub_18052A950.c)
 *     sub_18052DA2C @ 0x18052DA2C (sub_18052DA2C.c)
 *     sub_18052F34C @ 0x18052F34C (sub_18052F34C.c)
 */

__int64 __fastcall sub_18052AA20(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( !*(_DWORD *)(a1 + 104) )
    return 2147549183LL;
  result = sub_18052A950(a1);
  if ( (int)result >= 0 )
  {
    result = sub_18052DA2C(0LL, *(_QWORD *)(a1 + 96), *(_QWORD *)(*(_QWORD *)(a1 + 88) + 104LL), &stru_1805F6200, a2);
    if ( (int)result >= 0 )
    {
      if ( *(_DWORD *)(a1 + 24) )
        return sub_18052F34C(a2);
    }
  }
  return result;
}
