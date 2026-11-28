/*
 * XREFs of sub_180020EB4 @ 0x180020EB4
 * Callers:
 *     sub_180020E04 @ 0x180020E04 (sub_180020E04.c)
 * Callees:
 *     sub_180020F24 @ 0x180020F24 (sub_180020F24.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 */

__int64 __fastcall sub_180020EB4(__int64 a1, __int64 a2, void *a3)
{
  unsigned int v5; // ebx
  void *v6; // rcx
  void **v8; // [rsp+20h] [rbp-28h]

  sub_180020F24(a1 + 16);
  v8 = (void **)(a1 + 24);
  v5 = sub_1800D0680(a3);
  v6 = *v8;
  *v8 = 0LL;
  if ( v6 )
    CoTaskMemFree(v6);
  return v5;
}
