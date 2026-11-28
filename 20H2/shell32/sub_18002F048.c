/*
 * XREFs of sub_18002F048 @ 0x18002F048
 * Callers:
 *     sub_18002E480 @ 0x18002E480 (sub_18002E480.c)
 * Callees:
 *     sub_18002F100 @ 0x18002F100 (sub_18002F100.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall sub_18002F048(int a1, __int64 a2, __int64 a3, void **a4)
{
  unsigned int v7; // edi
  _DWORD *v8; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (_DWORD *)sub_180040F50(0x118uLL);
  if ( v8 )
  {
    v8[66] = 1;
    *(_QWORD *)v8 = &off_1805A2150;
    v8[67] = a1;
    *((_QWORD *)v8 + 34) = a2;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v7 = QISearch(v8, &stru_1805A2130, &stru_1805FEBC8, a4);
    sub_18002F100(v8);
  }
  return v7;
}
