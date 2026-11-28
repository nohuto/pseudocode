/*
 * XREFs of sub_1804DF37C @ 0x1804DF37C
 * Callers:
 *     sub_1804DA850 @ 0x1804DA850 (sub_1804DA850.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_1804DF37C(__int64 a1, int a2, _DWORD *a3)
{
  int **v3; // rcx
  char v4; // bl
  unsigned int v6; // edi
  __int64 v7; // rax

  v3 = *(int ***)(a1 + 16);
  v4 = 0;
  v6 = -2147467259;
  if ( v3 )
  {
    v7 = sub_1800A7B40(*v3, a2);
    if ( v7 )
    {
      v4 = 1;
      *a3 = *(_DWORD *)(v7 + 1496);
    }
    return v4 == 0 ? 0x80004005 : 0;
  }
  return v6;
}
