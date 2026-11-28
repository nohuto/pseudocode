/*
 * XREFs of sub_180495DF4 @ 0x180495DF4
 * Callers:
 *     sub_1804935E8 @ 0x1804935E8 (sub_1804935E8.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18048F670 @ 0x18048F670 (sub_18048F670.c)
 */

__int64 __fastcall sub_180495DF4(void *a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  LPVOID *v5; // rax
  LPVOID *v6; // rdi
  _DWORD *v7; // rax

  v2 = 0;
  *a2 = 0LL;
  v5 = (LPVOID *)sub_1801119B0(0x38uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[1] = 0LL;
    v5[2] = 0LL;
    v5[3] = 0LL;
    *v5 = &off_1805CBB68;
    v5[4] = a1;
    v5[5] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = sub_1801119B0(0x20uLL);
    if ( v7 )
    {
      v7[2] = 1;
      *(_QWORD *)v7 = &off_1805CBB88;
      *((_QWORD *)v7 + 3) = 0LL;
      *((_QWORD *)v7 + 2) = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      *((_QWORD *)v7 + 2) = v6;
      *a2 = v7;
    }
    else
    {
      v2 = -2147024882;
      sub_18048F670(v6, 1);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
