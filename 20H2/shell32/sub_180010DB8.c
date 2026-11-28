/*
 * XREFs of sub_180010DB8 @ 0x180010DB8
 * Callers:
 *     sub_180010220 @ 0x180010220 (sub_180010220.c)
 *     sub_18056B8E0 @ 0x18056B8E0 (sub_18056B8E0.c)
 * Callees:
 *     sub_180023E98 @ 0x180023E98 (sub_180023E98.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

void **__fastcall sub_180010DB8(void **lpMem)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi

  v2 = *lpMem;
  if ( v2 )
  {
    v3 = 0LL;
    if ( lpMem[1] )
    {
      do
        sub_180023E98((char *)*lpMem + 8 * v3++);
      while ( v3 < (unsigned __int64)lpMem[1] );
      v2 = *lpMem;
    }
    CoTaskMemFree(v2);
    *lpMem = 0LL;
  }
  lpMem[1] = 0LL;
  lpMem[3] = 0LL;
  sub_1800687A0(lpMem);
  return lpMem;
}
