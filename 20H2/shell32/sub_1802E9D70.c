/*
 * XREFs of sub_1802E9D70 @ 0x1802E9D70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802E9F94 @ 0x1802E9F94 (sub_1802E9F94.c)
 */

__int64 __fastcall sub_1802E9D70(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // r9

  result = 2147500037LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v4 = (unsigned int)a2;
    if ( (_DWORD)a2 )
    {
      if ( (_DWORD)a2 == 1 )
        return sub_1802EA230(a1 - 16, a3);
      v4 = (unsigned int)(a2 - 2);
      if ( (_DWORD)a2 == 2 )
      {
        if ( !*(_QWORD *)(a1 + 88) )
          return sub_1802EA160(a1 - 16, a3);
        a2 = 2LL;
      }
      else if ( (_DWORD)a2 != 3 )
      {
        return 2147500033LL;
      }
    }
    return sub_1802E9F94(a1 - 16, a2, a3, v4);
  }
  return result;
}
