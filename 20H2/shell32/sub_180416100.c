/*
 * XREFs of sub_180416100 @ 0x180416100
 * Callers:
 *     sub_1804166D0 @ 0x1804166D0 (sub_1804166D0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180416B00 @ 0x180416B00 (sub_180416B00.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180416100(__int64 a1, __int64 a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    *v6 = &off_1805C59F0;
    *((_DWORD *)v6 + 2) = 1;
    v6[2] = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AE818, &stru_18060FD40, a3);
    sub_180416B00(v7);
  }
  return v5;
}
