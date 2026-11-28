/*
 * XREFs of sub_1802024A0 @ 0x1802024A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180202EF8 @ 0x180202EF8 (sub_180202EF8.c)
 *     sub_180203894 @ 0x180203894 (sub_180203894.c)
 */

__int64 __fastcall sub_1802024A0(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v6; // rax

  if ( (*(_BYTE *)(a1 + 28) & 2) != 0 && a2 == 1 )
  {
    v5 = a1 - 8;
    if ( !a4 )
      goto LABEL_7;
    if ( (int)sub_180203894(a1 - 8) != *(_QWORD *)(a4 + 40) )
    {
      if ( a4 )
      {
        v6 = *(_QWORD *)(a4 + 40);
LABEL_8:
        sub_180202EF8(v5, (unsigned int)v6);
        return 0LL;
      }
LABEL_7:
      LODWORD(v6) = -1;
      goto LABEL_8;
    }
  }
  return 0LL;
}
