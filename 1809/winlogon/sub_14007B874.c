/*
 * XREFs of sub_14007B874 @ 0x14007B874
 * Callers:
 *     sub_14007B9D4 @ 0x14007B9D4 (sub_14007B9D4.c)
 *     sub_14007C4C0 @ 0x14007C4C0 (sub_14007C4C0.c)
 * Callees:
 *     sub_14007B64C @ 0x14007B64C (sub_14007B64C.c)
 */

__int64 __fastcall sub_14007B874(__int64 a1, int a2, void *a3, int *a4)
{
  int v4; // esi
  int v5; // ebx
  int v9; // eax
  int v10; // ecx
  int v11; // eax

  v4 = 0;
  v5 = a2 - 1;
  *a4 = 0;
  if ( a1 && a2 && v5 >= 0 )
  {
    do
    {
      v9 = (v5 + v4) / 2;
      *a4 = v9;
      v10 = sub_14007B64C(a3, *(void **)(a1 + 16LL * v9 + 8));
      if ( !v10 )
        return 1LL;
      v11 = *a4;
      if ( v10 >= 0 )
        v4 = v11 + 1;
      else
        v5 = v11 - 1;
    }
    while ( v4 <= v5 );
    if ( v10 > 0 )
      *a4 = v11 + 1;
  }
  return 0LL;
}
