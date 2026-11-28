/*
 * XREFs of sub_1C006DDB0 @ 0x1C006DDB0
 * Callers:
 *     sub_1C005D6D0 @ 0x1C005D6D0 (sub_1C005D6D0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1C006DDB0(unsigned __int64 a1, unsigned __int64 a2)
{
  char v2; // r8
  char *i; // rcx
  unsigned __int64 v6; // rax
  bool v7; // cf

  v2 = 0;
  if ( !qword_1C0035AA8 )
    return 0;
  for ( i = (char *)qword_1C0035AA8 + 8;
        i < (char *)qword_1C0035AA8 + 32 * *((unsigned int *)qword_1C0035AA8 + 1) + 8;
        i += 32 )
  {
    if ( ((i[1] - 3) & 0xFB) != 0 )
      continue;
    v6 = *((_QWORD *)i + 2);
    v7 = a1 < v6;
    if ( a1 > v6 )
    {
      if ( *((_QWORD *)i + 3) < a1 )
        continue;
      v7 = a1 < v6;
    }
    if ( !v7 || a2 >= v6 )
      return 1;
  }
  return v2;
}
