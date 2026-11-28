/*
 * XREFs of sub_1801E95D0 @ 0x1801E95D0
 * Callers:
 *     sub_180108440 @ 0x180108440 (sub_180108440.c)
 *     sub_180205020 @ 0x180205020 (sub_180205020.c)
 *     sub_1804EBA4C @ 0x1804EBA4C (sub_1804EBA4C.c)
 *     sub_1804EBCAC @ 0x1804EBCAC (sub_1804EBCAC.c)
 *     sub_180516C68 @ 0x180516C68 (sub_180516C68.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801E95D0(unsigned int a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rsi
  int v3; // ebp
  unsigned int v4; // r14d
  unsigned int *v5; // rdi
  unsigned int *v6; // r15
  unsigned int v7; // eax

  v1 = 0;
  v2 = a1;
  if ( a1 < 6 )
  {
    v3 = SHCORE_130(1LL);
    if ( v3 != dword_1806D5ADC )
    {
      v4 = 0;
      v5 = (unsigned int *)&unk_1805D35E8;
      v6 = dword_1806DA820;
      do
      {
        v7 = *v5;
        if ( !v5[1] )
          v7 = SHCORE_123(*((_QWORD *)v5 - 2), *((_QWORD *)v5 - 1), v7);
        *v6 = v7;
        ++v4;
        ++v6;
        v5 += 8;
      }
      while ( v4 < 6 );
      dword_1806D5ADC = v3;
    }
    return (unsigned int)dword_1806DA820[v2];
  }
  return v1;
}
