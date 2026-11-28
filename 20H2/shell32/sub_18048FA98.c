/*
 * XREFs of sub_18048FA98 @ 0x18048FA98
 * Callers:
 *     sub_1804935E8 @ 0x1804935E8 (sub_1804935E8.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18048F670 @ 0x18048F670 (sub_18048F670.c)
 *     sub_18048F9E8 @ 0x18048F9E8 (sub_18048F9E8.c)
 *     sub_180492AD0 @ 0x180492AD0 (sub_180492AD0.c)
 */

__int64 __fastcall sub_18048FA98(__int64 a1, void *a2, LPVOID **a3)
{
  LPVOID *v6; // rax
  LPVOID *v7; // rbx
  int v8; // edi

  v6 = (LPVOID *)sub_1801119B0(0x38uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    v6[2] = 0LL;
    v6[3] = 0LL;
    v6[5] = 0LL;
    *v6 = &off_1805CBB68;
    v6[4] = a2;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_18048F9E8(a1, (__int64)v7);
    if ( v8 < 0 )
    {
      sub_18048F670(v7, 1);
      v7 = 0LL;
    }
    else
    {
      sub_180492AD0(v7, a1);
    }
  }
  else
  {
    v8 = -2147024882;
  }
  if ( a3 )
    *a3 = v7;
  return (unsigned int)v8;
}
