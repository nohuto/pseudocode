/*
 * XREFs of sub_180361EC0 @ 0x180361EC0
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_180361EC0(__int64 a1, const ITEMIDLIST *a2, unsigned __int16 *a3)
{
  int v4; // edi
  unsigned int v7; // ebx
  int *v8; // rcx
  __int64 v9; // rax

  v4 = 0;
  v7 = 1;
  do
  {
    v8 = *(int **)(a1 + 48);
    if ( v8 )
      v9 = sub_1800A7B40(v8, v4);
    else
      v9 = 0LL;
    if ( !v9 )
      break;
    if ( a2 )
    {
      if ( ILIsEqual(*(LPCITEMIDLIST *)(v9 + 24), a2) )
        v7 = 0;
    }
    else if ( a3 && sub_180055870(a3, *(unsigned __int16 **)(v9 + 24), 0) )
    {
      v7 = 0;
    }
    ++v4;
  }
  while ( v7 == 1 );
  return v7;
}
