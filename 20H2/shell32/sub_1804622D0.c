/*
 * XREFs of sub_1804622D0 @ 0x1804622D0
 * Callers:
 *     sub_18013D71A @ 0x18013D71A (sub_18013D71A.c)
 *     sub_18047F252 @ 0x18047F252 (sub_18047F252.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_1804622D0(HLOCAL *a1)
{
  HLOCAL result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return LocalFree(result);
  return result;
}
