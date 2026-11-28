/*
 * XREFs of sub_18052AAA0 @ 0x18052AAA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18052A950 @ 0x18052A950 (sub_18052A950.c)
 *     sub_18052F34C @ 0x18052F34C (sub_18052F34C.c)
 *     sub_180530644 @ 0x180530644 (sub_180530644.c)
 */

__int64 __fastcall sub_18052AAA0(__int64 a1, _QWORD *a2)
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
    result = sub_180530644(
               *(_QWORD *)(*(_QWORD *)(a1 + 88) + 144LL),
               *(_QWORD *)(*(_QWORD *)(a1 + 88) + 104LL),
               *(_QWORD *)(a1 + 96),
               a2);
    if ( (int)result >= 0 )
    {
      if ( *(_DWORD *)(a1 + 24) )
        return sub_18052F34C(a2);
    }
  }
  return result;
}
