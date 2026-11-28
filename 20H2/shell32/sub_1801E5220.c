/*
 * XREFs of sub_1801E5220 @ 0x1801E5220
 * Callers:
 *     sub_18005FC84 @ 0x18005FC84 (sub_18005FC84.c)
 *     sub_1801E58F0 @ 0x1801E58F0 (sub_1801E58F0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180102010 @ 0x180102010 (sub_180102010.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801E5220(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v6; // rax
  _DWORD *v7; // rbx
  unsigned int v8; // edi

  v6 = sub_180040F50(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *((_DWORD *)v6 + 3) = 0;
    *v6 = off_1805B2978;
    v6[2] = a1;
    if ( a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = QISearch(v7, &stru_1805AC4C0, a2, a3);
    sub_180102010(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
