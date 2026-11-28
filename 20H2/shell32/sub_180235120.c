/*
 * XREFs of sub_180235120 @ 0x180235120
 * Callers:
 *     unknown_libname_178 @ 0x180239F49 (unknown_libname_178.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180235120(OLECHAR **a1)
{
  OLECHAR *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    SysFreeString(v1);
}
