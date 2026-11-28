/*
 * XREFs of sub_18053BF8C @ 0x18053BF8C
 * Callers:
 *     sub_18053A050 @ 0x18053A050 (sub_18053A050.c)
 * Callees:
 *     sub_1800C4700 @ 0x1800C4700 (sub_1800C4700.c)
 */

__int64 __fastcall sub_18053BF8C(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rbx
  __int64 v6; // rsi
  __int64 i; // rdi
  __int64 v8; // rbp
  __int64 v9; // rcx

  v2 = *(int *)(a1 + 16);
  v3 = 0LL;
  if ( v2 >= 1 )
  {
    v6 = 0LL;
    for ( i = 0LL; ; i += 48LL )
    {
      v8 = *(_QWORD *)(a1 + 24);
      v9 = *(_QWORD *)(i + v8);
      if ( v9 )
      {
        if ( !sub_1800C4700(v9 + 120, a2) )
          break;
      }
      if ( ++v6 >= v2 )
        return v3;
    }
    return *(_QWORD *)(i + v8);
  }
  return v3;
}
