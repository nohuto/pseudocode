/*
 * XREFs of sub_1801C3284 @ 0x1801C3284
 * Callers:
 *     sub_18013C080 @ 0x18013C080 (sub_18013C080.c)
 *     sub_18013C092 @ 0x18013C092 (sub_18013C092.c)
 * Callees:
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 */

int __fastcall sub_1801C3284(__int64 a1)
{
  void *v1; // rax

  v1 = *(void **)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( v1 )
    LODWORD(v1) = sub_1800BB90C(v1);
  return (int)v1;
}
