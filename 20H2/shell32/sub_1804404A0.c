/*
 * XREFs of sub_1804404A0 @ 0x1804404A0
 * Callers:
 *     sub_180446297 @ 0x180446297 (sub_180446297.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_1804404A0(__int64 a1)
{
  void *v2; // rcx
  HLOCAL result; // rax
  void *v4; // rcx

  v2 = *(void **)(a1 + 552);
  if ( v2 )
    result = LocalFree(v2);
  v4 = *(void **)(a1 + 544);
  if ( v4 )
    return LocalFree(v4);
  return result;
}
