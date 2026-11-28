/*
 * XREFs of sub_18029395C @ 0x18029395C
 * Callers:
 *     sub_180293A78 @ 0x180293A78 (sub_180293A78.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_18029395C(__int64 a1)
{
  __int64 result; // rax
  _DWORD *v3; // rax
  int v4; // ecx
  __int64 v5; // rdi
  __int64 v6; // rsi
  unsigned int *v7; // rcx

  result = *(unsigned int *)(a1 + 100);
  if ( (_DWORD)result == -1 )
  {
    v3 = *(_DWORD **)(a1 + 160);
    v4 = v3 ? *v3 : 0;
    result = 0xFFFFFFFFLL;
    if ( v4 > 0 )
    {
      v5 = 0LL;
      v6 = (unsigned int)v4;
      do
      {
        v7 = *(unsigned int **)(sub_1800A7B40(*(int **)(a1 + 160), v5) + 16);
        if ( v7 )
          result = *v7;
        else
          result = 0LL;
        if ( (int)result <= *(_DWORD *)(a1 + 100) )
          result = *(unsigned int *)(a1 + 100);
        else
          *(_DWORD *)(a1 + 100) = result;
        ++v5;
        --v6;
      }
      while ( v6 );
    }
  }
  return result;
}
