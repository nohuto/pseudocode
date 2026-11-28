/*
 * XREFs of sub_1800EFBE4 @ 0x1800EFBE4
 * Callers:
 *     sub_1800EF43C @ 0x1800EF43C (sub_1800EF43C.c)
 * Callees:
 *     sub_1800EFDA0 @ 0x1800EFDA0 (sub_1800EFDA0.c)
 *     sub_1800EFE2C @ 0x1800EFE2C (sub_1800EFE2C.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800EFBE4(__int64 a1, __int64 a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(88LL, &unk_1806D9678);
  if ( v6 )
    v7 = (void *)sub_1800EFE2C(v6, a1);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_18059E500, &iid, a3);
    sub_1800EFDA0(v7);
  }
  return v5;
}
