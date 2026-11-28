/*
 * XREFs of sub_1800825A8 @ 0x1800825A8
 * Callers:
 *     sub_1800824F0 @ 0x1800824F0 (sub_1800824F0.c)
 * Callees:
 *     sub_180082890 @ 0x180082890 (sub_180082890.c)
 *     sub_1800836C4 @ 0x1800836C4 (sub_1800836C4.c)
 *     sub_1800BCE48 @ 0x1800BCE48 (sub_1800BCE48.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 sub_1800825A8()
{
  unsigned int v0; // ebx
  _QWORD *v2; // rax

  v0 = 0;
  if ( (unsigned int)sub_180082890() )
  {
LABEL_2:
    if ( qword_1806D73D8 )
      return 1;
    return v0;
  }
  sub_1800836C4();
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
  qword_1806D73D8 = v2;
  if ( v2 )
  {
    if ( (int)sub_1800BCE48((_DWORD)v2, 0, 4, 4, 4, 0LL) < 0 )
    {
      sub_1800836C4();
    }
    else
    {
      dword_1806D73D0 = SHCORE_130(5LL);
      dword_1806D73CC = GetTickCount();
    }
    goto LABEL_2;
  }
  return v0;
}
