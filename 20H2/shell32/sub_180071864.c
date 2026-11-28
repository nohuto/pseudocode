/*
 * XREFs of sub_180071864 @ 0x180071864
 * Callers:
 *     sub_180071130 @ 0x180071130 (sub_180071130.c)
 * Callees:
 *     sub_1800BCE48 @ 0x1800BCE48 (sub_1800BCE48.c)
 *     sub_1800CEC10 @ 0x1800CEC10 (sub_1800CEC10.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 sub_180071864()
{
  unsigned int v0; // ebx
  _QWORD *v2; // rax
  __int64 v3; // rax

  v0 = 0;
  if ( !*(_QWORD *)&qword_1806D68D8 )
  {
    v2 = (_QWORD *)sub_1801119B0(40LL, &unk_1806D9678);
    if ( v2 )
    {
      *v2 = 0LL;
      v2[1] = 0LL;
      v2[2] = 0LL;
      v2[3] = 0LL;
      v2[4] = 0LL;
    }
    else
    {
      v2 = 0LL;
    }
    *(_QWORD *)&qword_1806D68D8 = v2;
    if ( !v2 )
      return (unsigned int)-2147024882;
    if ( (int)sub_1800BCE48((_DWORD)v2, 53, 8, 4, 8, 0LL) < 0 )
    {
      if ( *(_QWORD *)&qword_1806D68D8 )
        sub_1800CEC10(*(_QWORD *)&qword_1806D68D8);
      v3 = 0LL;
      *(_QWORD *)&qword_1806D68D8 = 0LL;
    }
    else
    {
      v3 = *(_QWORD *)&qword_1806D68D8;
    }
    if ( !v3 )
      return (unsigned int)-2147024882;
  }
  return v0;
}
