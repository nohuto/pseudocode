/*
 * XREFs of sub_18054D760 @ 0x18054D760
 * Callers:
 *     sub_18054F120 @ 0x18054F120 (sub_18054F120.c)
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_18048ACE4 @ 0x18048ACE4 (sub_18048ACE4.c)
 *     sub_18053DB7C @ 0x18053DB7C (sub_18053DB7C.c)
 *     sub_18053EF10 @ 0x18053EF10 (sub_18053EF10.c)
 *     sub_180550070 @ 0x180550070 (sub_180550070.c)
 */

__int64 __fastcall sub_18054D760(__int64 a1, void *a2, char a3, int a4)
{
  __int64 v8; // rcx
  unsigned int v9; // edi

  if ( (*(_BYTE *)(a1 + 496) & 8) != 0 && a2 )
  {
    sub_18053DB7C(a1, 0);
    sub_1800A6310(*(_QWORD *)(a1 + 280), 0);
    sub_180550070(a1, 0LL);
    v9 = sub_18053EF10(v8, a2, a3, a4);
    if ( !v9 )
    {
      sub_18048ACE4(*(_QWORD *)(a1 + 280), 0LL, 0);
      sub_180550070(a1, 1LL);
    }
  }
  else
  {
    return (unsigned int)sub_18053EF10(a1, a2, a3, a4);
  }
  return v9;
}
