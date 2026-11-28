/*
 * XREFs of sub_180407AAC @ 0x180407AAC
 * Callers:
 *     sub_180408070 @ 0x180408070 (sub_180408070.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180407AAC(__int64 a1, HWND a2, char a3)
{
  void *v5; // rcx
  BOOL result; // eax

  if ( (a3 & 0x22) != 0 )
  {
    v5 = *(void **)(a1 + 216);
    if ( v5 )
    {
      result = DeleteObject(v5);
      *(_QWORD *)(a1 + 216) = 0LL;
    }
    if ( !*(_QWORD *)(a1 + 224) )
      return InvalidateRect(a2, 0LL, 1);
  }
  return result;
}
