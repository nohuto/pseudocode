/*
 * XREFs of sub_1800B9840 @ 0x1800B9840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_1800B9840(__int64 a1)
{
  HLOCAL *v1; // rbx
  HLOCAL *v2; // rdi
  HLOCAL result; // rax

  v1 = (HLOCAL *)(a1 + 48);
  v2 = (HLOCAL *)(a1 + 72);
  while ( v1 != v2 )
  {
    result = LocalFree(*v1);
    *v1++ = 0LL;
  }
  return result;
}
