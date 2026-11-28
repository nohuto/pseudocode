/*
 * XREFs of sub_1800E3F60 @ 0x1800E3F60
 * Callers:
 *     sub_1800E17B4 @ 0x1800E17B4 (sub_1800E17B4.c)
 *     sub_1800E1AF0 @ 0x1800E1AF0 (sub_1800E1AF0.c)
 *     sub_1800E1F50 @ 0x1800E1F50 (sub_1800E1F50.c)
 * Callees:
 *     sub_1800E3FC0 @ 0x1800E3FC0 (sub_1800E3FC0.c)
 */

__int64 __fastcall sub_1800E3F60(__int64 a1, __int64 a2, _WORD *a3)
{
  int v4; // r8d
  _WORD *v5; // rcx
  int v6; // edx

  v4 = sub_1800E3FC0();
  if ( v4 >= 0 && *a3 == 34 )
  {
    v5 = a3;
    v6 = 2;
    do
    {
      if ( v6 > 0 && *v5 == 34 )
        --v6;
      else
        *a3++ = *v5;
      ++v5;
    }
    while ( *v5 );
    *a3 = 0;
  }
  return (unsigned int)v4;
}
