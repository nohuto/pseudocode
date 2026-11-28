/*
 * XREFs of sub_1804FFFA4 @ 0x1804FFFA4
 * Callers:
 *     sub_1804F90B0 @ 0x1804F90B0 (sub_1804F90B0.c)
 *     sub_1804FFBC4 @ 0x1804FFBC4 (sub_1804FFBC4.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804FF910 @ 0x1804FF910 (sub_1804FF910.c)
 */

__int64 __fastcall sub_1804FFFA4(__int64 a1, __int64 a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180040F50(0x18uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *v5 = &off_1805ABA28;
    v5[2] = a1;
    if ( a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805AF438, &stru_180610B68, a3);
    sub_1804FF910(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
