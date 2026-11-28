/*
 * XREFs of sub_1800B5EBC @ 0x1800B5EBC
 * Callers:
 *     sub_18006B860 @ 0x18006B860 (sub_18006B860.c)
 * Callees:
 *     sub_1800655E4 @ 0x1800655E4 (sub_1800655E4.c)
 *     sub_18006B820 @ 0x18006B820 (sub_18006B820.c)
 *     sub_1800B5F50 @ 0x1800B5F50 (sub_1800B5F50.c)
 *     sub_180110894 @ 0x180110894 (sub_180110894.c)
 */

void __fastcall sub_1800B5EBC(_DWORD *a1, unsigned int a2, unsigned int a3)
{
  unsigned int v4; // ebx
  unsigned int v6; // r10d
  int v7; // edx

  v4 = a2;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_180110894(a1, &unk_1806210C0, a2, a3);
  v6 = a1[251];
  if ( v6 != v4 || a1[218] != a3 )
  {
    if ( (a1[250] & 0x20) == 0 && v4 != 3 && (unsigned int)sub_18006B820(v4) == 3 )
    {
      if ( v4 == 2 )
      {
        if ( a3 > 0x20 || (v7 & 0x20000) != 0 )
          v4 = 5;
      }
      else if ( a3 <= 0x20 && (v7 & 0x20000) == 0 )
      {
        v4 = 2;
      }
    }
    sub_1800B5F50(a1, v6, v4, a3);
    sub_1800655E4((__int64)a1);
  }
  if ( (qword_1806DA480 & 4) != 0 )
    sub_180110894(a1, &unk_1805FB6C0, v4, a3);
}
