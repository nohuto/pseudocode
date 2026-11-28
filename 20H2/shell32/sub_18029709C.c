/*
 * XREFs of sub_18029709C @ 0x18029709C
 * Callers:
 *     sub_180297638 @ 0x180297638 (sub_180297638.c)
 *     sub_180297B80 @ 0x180297B80 (sub_180297B80.c)
 *     sub_180298074 @ 0x180298074 (sub_180298074.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_18029709C(void **a1, unsigned int a2)
{
  void *v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rsi
  HLOCAL result; // rax

  v3 = *a1;
  if ( v3 )
  {
    if ( a2 )
    {
      v4 = 0LL;
      v5 = a2;
      do
      {
        VariantClear((VARIANTARG *)((char *)*a1 + v4));
        v4 += 24LL;
        --v5;
      }
      while ( v5 );
      v3 = *a1;
    }
    result = LocalFree(v3);
    *a1 = 0LL;
  }
  return result;
}
