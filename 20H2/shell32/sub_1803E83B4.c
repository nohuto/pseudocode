/*
 * XREFs of sub_1803E83B4 @ 0x1803E83B4
 * Callers:
 *     sub_1803E9AB0 @ 0x1803E9AB0 (sub_1803E9AB0.c)
 * Callees:
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_1800A7110 @ 0x1800A7110 (sub_1800A7110.c)
 */

__int64 __fastcall sub_1803E83B4(__int64 a1, unsigned int a2, void **a3)
{
  void *v5; // r8
  unsigned __int64 v6; // rdi
  __int64 v7; // rcx
  unsigned __int128 v8; // rax

  if ( (unsigned int)a1 < a2 )
    return 2147942487LL;
  v5 = *a3;
  v6 = a2;
  if ( a2 )
  {
    *a3 = 0LL;
    v8 = a2 * (unsigned __int128)8uLL;
    if ( !is_mul_ok(v6, 8uLL) )
      return 2147942934LL;
    return sub_1800A7110(a1, *((__int64 *)&v8 + 1), v5, 8 * v6, a3);
  }
  else
  {
    CoTaskMemFree(v5);
    *a3 = 0LL;
    if ( !is_mul_ok(v6, 8uLL) )
      return 2147942934LL;
    return sub_1800A6F0C(v7, 1, 8 * v6, a3);
  }
}
