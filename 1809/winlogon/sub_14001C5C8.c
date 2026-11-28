/*
 * XREFs of sub_14001C5C8 @ 0x14001C5C8
 * Callers:
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_140068FD0 @ 0x140068FD0 (sub_140068FD0.c)
 * Callees:
 *     sub_14001E6D0 @ 0x14001E6D0 (sub_14001E6D0.c)
 */

__int64 __fastcall sub_14001C5C8(__int64 a1, int a2)
{
  int v2; // edx
  void *v3; // rcx

  v2 = a2 - 1;
  if ( !v2 )
  {
    v3 = *(void **)(a1 + 136);
    return sub_14001E6D0(v3);
  }
  if ( v2 == 1 )
  {
    v3 = *(void **)(a1 + 120);
    return sub_14001E6D0(v3);
  }
  return 87LL;
}
