/*
 * XREFs of sub_1801202B8 @ 0x1801202B8
 * Callers:
 *     sub_18051FE84 @ 0x18051FE84 (sub_18051FE84.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1801202B8(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DeleteObject(v1);
  return (int)v1;
}
