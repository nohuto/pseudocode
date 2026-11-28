/*
 * XREFs of sub_180317A58 @ 0x180317A58
 * Callers:
 *     sub_18030A814 @ 0x18030A814 (sub_18030A814.c)
 * Callees:
 *     sub_180317820 @ 0x180317820 (sub_180317820.c)
 *     sub_180318C10 @ 0x180318C10 (sub_180318C10.c)
 *     sub_180319FE0 @ 0x180319FE0 (sub_180319FE0.c)
 */

__int64 __fastcall sub_180317A58(__int64 a1, int a2, int a3, double a4)
{
  int v5; // edi
  unsigned int v6; // esi

  v5 = 1;
  v6 = (int)((double)a2 * 100.0 / (double)a3);
  if ( v6 != *(_DWORD *)(a1 + 40) || a4 != *(double *)(a1 + 48) )
  {
    if ( (unsigned __int8)sub_180319FE0(*(unsigned int *)(a1 + 8), 0LL, *(_QWORD *)(a1 + 32), a1 + 32) )
    {
      v5 = sub_180317820(a1, v6, a4);
      if ( v5 >= 0 )
        sub_180318C10(a1, a1 + 56);
    }
    *(double *)(a1 + 48) = a4;
    *(_DWORD *)(a1 + 40) = v6;
  }
  return (unsigned int)v5;
}
