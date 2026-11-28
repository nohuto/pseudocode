/*
 * XREFs of sub_1805653D0 @ 0x1805653D0
 * Callers:
 *     sub_1805655E8 @ 0x1805655E8 (sub_1805655E8.c)
 *     sub_180565A00 @ 0x180565A00 (sub_180565A00.c)
 *     sub_18056606C @ 0x18056606C (sub_18056606C.c)
 * Callees:
 *     LocalFree @ 0x180112CEB (LocalFree.c)
 */

HLOCAL __fastcall sub_1805653D0(_DWORD **a1)
{
  _DWORD *v1; // rbx
  unsigned int i; // edi
  HLOCAL result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    for ( i = 0; i < v1[261]; ++i )
      LocalFree(*(HLOCAL *)&v1[16 * (unsigned __int64)i + 266]);
    result = LocalFree(v1);
    *a1 = 0LL;
  }
  return result;
}
