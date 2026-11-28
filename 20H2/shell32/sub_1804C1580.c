/*
 * XREFs of sub_1804C1580 @ 0x1804C1580
 * Callers:
 *     sub_1804C1244 @ 0x1804C1244 (sub_1804C1244.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1804C02F0 @ 0x1804C02F0 (sub_1804C02F0.c)
 */

__int64 __fastcall sub_1804C1580(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0x40uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    v6[6] = 0LL;
    v6[7] = 0LL;
    *v6 = off_1805CCE88;
    v6[1] = off_1805CCEB8;
    v6[2] = off_1805CCED8;
    v6[4] = off_1805CCF08;
    *((_DWORD *)v6 + 10) = 1;
    *((_DWORD *)v6 + 11) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AF0B0, a2, a3);
    sub_1804C02F0((volatile signed __int32 *)v7);
  }
  return v5;
}
