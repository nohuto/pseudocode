/*
 * XREFs of sub_1C003E53C @ 0x1C003E53C
 * Callers:
 *     sub_1C0001770 @ 0x1C0001770 (sub_1C0001770.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C003E53C(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // r8

  v1 = *(_QWORD *)(a1 + 144);
  result = *(_QWORD *)(v1 + 152);
  if ( result )
  {
    if ( result == a1 )
    {
      result = *(_QWORD *)(a1 + 152);
      *(_QWORD *)(v1 + 152) = result;
    }
    else
    {
      v3 = 0LL;
      while ( result != a1 )
      {
        v3 = result;
        result = *(_QWORD *)(result + 152);
        if ( !result )
          return result;
      }
      result = *(_QWORD *)(a1 + 152);
      *(_QWORD *)(v3 + 152) = result;
      if ( *(_QWORD *)(v1 + 160) == a1 )
        *(_QWORD *)(v1 + 160) = v3;
    }
  }
  return result;
}
