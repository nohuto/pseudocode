/*
 * XREFs of sub_1800BA288 @ 0x1800BA288
 * Callers:
 *     sub_1800091BC @ 0x1800091BC (sub_1800091BC.c)
 *     sub_18000A85C @ 0x18000A85C (sub_18000A85C.c)
 *     sub_1800BA260 @ 0x1800BA260 (sub_1800BA260.c)
 *     sub_180476350 @ 0x180476350 (sub_180476350.c)
 * Callees:
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_1800A8188 @ 0x1800A8188 (sub_1800A8188.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

_BOOL8 __fastcall sub_1800BA288(const ITEMIDLIST *a1, int a2, void **a3)
{
  int v4; // ebx
  __int64 v5; // rax
  const void *v7; // rsi
  SIZE_T v8; // rbp
  __int64 v9; // rcx

  v4 = -2147467259;
  v5 = sub_1800A8188(a1, a2);
  if ( v5 )
  {
    if ( *(_WORD *)(v5 + 8) == 2 )
    {
      v7 = (const void *)(v5 + 10);
      v8 = 2 * SHCORE_213(v5 + 10) + 2;
      v4 = sub_1800A6F0C(v9, 1, v8, a3);
      if ( v4 >= 0 )
        memcpy(*a3, v7, v8);
    }
  }
  return v4 >= 0;
}
