/*
 * XREFs of sub_1801C325C @ 0x1801C325C
 * Callers:
 *     sub_18013B800 @ 0x18013B800 (sub_18013B800.c)
 * Callees:
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 */

int __fastcall sub_1801C325C(__int64 a1)
{
  void *v1; // rax

  v1 = *(void **)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( v1 )
    LODWORD(v1) = sub_1800BB90C(v1);
  return (int)v1;
}
