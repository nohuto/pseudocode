/*
 * XREFs of sub_18010E9D0 @ 0x18010E9D0
 * Callers:
 *     sub_1800F5294 @ 0x1800F5294 (sub_1800F5294.c)
 * Callees:
 *     sub_18010EB00 @ 0x18010EB00 (sub_18010EB00.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_18010E9D0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  v5 = -2147024882;
  *a3 = 0LL;
  v6 = sub_1801119B0(88LL, &unk_1806D9678);
  v7 = (void *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 8) = &off_1805B16D8;
    *(_DWORD *)(v6 + 16) = 0;
    *(_QWORD *)(v6 + 24) = &off_1805A1DC8;
    *(_QWORD *)(v6 + 32) = &unk_180602220;
    *(_QWORD *)(v6 + 40) = &unk_1805FE480;
    *(_DWORD *)(v6 + 48) = 1;
    *(_QWORD *)(v6 + 56) = 0LL;
    *(_QWORD *)(v6 + 72) = 0LL;
    *(_QWORD *)v6 = &off_1805A1998;
    *(_QWORD *)(v6 + 8) = off_1805A1970;
    *(_QWORD *)(v6 + 24) = off_1805A1960;
    *(_QWORD *)(v6 + 64) = off_1805A1930;
    *(_DWORD *)(v6 + 80) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805A1890, a2, a3);
    sub_18010EB00(v7);
  }
  return v5;
}
