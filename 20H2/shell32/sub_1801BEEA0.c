/*
 * XREFs of sub_1801BEEA0 @ 0x1801BEEA0
 * Callers:
 *     sub_1801BE8F0 @ 0x1801BE8F0 (sub_1801BE8F0.c)
 *     sub_1801BF4F0 @ 0x1801BF4F0 (sub_1801BF4F0.c)
 * Callees:
 *     sub_18001F728 @ 0x18001F728 (sub_18001F728.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_1801BEEA0(__int64 a1, const PROPVARIANT *a2, int *a3)
{
  int v6; // ebx
  int v7; // edi
  int *v8; // rcx
  int v9; // eax
  const PROPVARIANT *v10; // rax

  v6 = sub_18001F728(a1);
  if ( v6 >= 0 )
  {
    v6 = 1;
    v7 = 0;
    do
    {
      v8 = *(int **)(a1 + 56);
      if ( v8 )
        v9 = *v8;
      else
        v9 = 0;
      if ( v7 >= v9 )
        break;
      v10 = (const PROPVARIANT *)sub_1800A0920((__int64)v8, v7);
      if ( !PropVariantCompareEx(a2, v10, PVCU_DEFAULT, 4) )
      {
        v6 = 0;
        if ( a3 )
          *a3 = v7;
      }
      ++v7;
    }
    while ( v6 == 1 );
  }
  return (unsigned int)v6;
}
