/*
 * XREFs of sub_1800BA964 @ 0x1800BA964
 * Callers:
 *     sub_1800BA7F0 @ 0x1800BA7F0 (sub_1800BA7F0.c)
 * Callees:
 *     sub_1800BA9D0 @ 0x1800BA9D0 (sub_1800BA9D0.c)
 *     sub_1800BC800 @ 0x1800BC800 (sub_1800BC800.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 *__fastcall sub_1800BA964(__int64 *a1)
{
  void *v2; // rax
  void *v3; // rbx
  __int64 v4; // rbx

  *a1 = 0LL;
  v2 = (void *)sub_1801119B0(560LL, &unk_1806D9678);
  v3 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0x230uLL);
    v4 = sub_1800BA9D0(v3);
    if ( *a1 )
      sub_1800BC800(*a1);
    *a1 = v4;
  }
  return a1;
}
