/*
 * XREFs of sub_140009B68 @ 0x140009B68
 * Callers:
 *     sub_140001880 @ 0x140001880 (sub_140001880.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_140009B68(void **a1, void *a2)
{
  void *v4; // rcx
  HLOCAL result; // rax

  v4 = *a1;
  if ( v4 )
  {
    result = LocalFree(v4);
    *a1 = 0LL;
  }
  *a1 = a2;
  return result;
}
