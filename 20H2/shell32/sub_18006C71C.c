/*
 * XREFs of sub_18006C71C @ 0x18006C71C
 * Callers:
 *     sub_18006C630 @ 0x18006C630 (sub_18006C630.c)
 * Callees:
 *     sub_18006C7B4 @ 0x18006C7B4 (sub_18006C7B4.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_18006C71C(__int64 a1)
{
  __int64 result; // rax
  int v3; // ebx
  int v4; // ebx
  __int64 v5; // rsi
  __int64 v6; // rcx

  result = *(_QWORD *)(a1 + 16);
  if ( result )
  {
    v3 = *(_QWORD *)result ? **(_DWORD **)result : 0;
    v4 = v3 - 1;
    if ( v4 >= 0 )
    {
      v5 = v4;
      do
      {
        result = sub_1800A7B40(**(_QWORD **)(a1 + 16), v5);
        if ( result && *(_WORD *)(result + 40) )
          result = sub_18006C7B4(result);
        --v5;
        --v4;
      }
      while ( v4 >= 0 );
    }
  }
  v6 = *(_QWORD *)(a1 + 8);
  if ( v6 )
  {
    if ( *(_WORD *)(v6 + 40) )
      return sub_18006C7B4(v6);
  }
  return result;
}
